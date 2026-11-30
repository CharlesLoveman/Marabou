#include "QLLConstraintVisitor.h"

#include "Equation.h"
#include "InputQuery.h"

#include <cmath>

double l2norm( const Equation &c )
{
    double length_squared = 0.0;
    for ( const auto &variable : c.getListParticipatingVariables() )
    {
        length_squared += c.getCoefficient( variable ) * c.getCoefficient( variable );
    }
    return sqrt( length_squared );
}

double linfnorm( const Equation &c )
{
    double result = 0.0;
    for ( const auto &variable : c.getListParticipatingVariables() )
    {
        result = std::max( result, c.getCoefficient( variable ) );
    }
    return result;
}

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
    const double norm = l2norm( c );
    lhs -= c._scalar;
    lhs /= norm;
    switch ( c._type )
    {
    case Equation::EQ:
        return std::fabs( lhs );
    case Equation::GE:
        return -lhs;
        break;
    case Equation::LE:
        return lhs;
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
