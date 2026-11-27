#include "QLLConstraintVisitor.h"

#include "Equation.h"
#include "InputQuery.h"

std::optional<double> QLLConstraintVisitor::visitEquation( const Equation &c ) const
{
    double lhs = 0.0;
    bool flag = false;
    Set<unsigned> variables = c.getParticipatingVariables();
    for ( const auto &outvar : inputQuery.getOutputVariables() )
    {
        if ( variables.exists( outvar ) )
        {
            flag = true;
            break;
        }
    }
    if ( !flag )
    {
        return std::nullopt;
    }
    for ( const auto &variable : c.getListParticipatingVariables() )
    {
        const double coefficient = c.getCoefficient( variable );
        lhs += coefficient * inputQuery.getSolutionValue( variable );
    }
    switch ( c._type )
    {
    case Equation::EQ:
        return std::fabs( c._scalar - lhs );
    case Equation::GE:
        return c._scalar - lhs;
        break;
    case Equation::LE:
        return lhs - c._scalar;
    }
}

std::optional<double> QLLConstraintVisitor::visitInputQuery( const InputQuery &c ) const
{
    double result = 0.0;
    List<Equation> equations = {};
    c.getEquations( equations );
    for ( const auto &equation : equations )
    {
        result = std::fmin( result, equation.accept( this ).value_or( 0.0 ) );
    }
    return result;
}
