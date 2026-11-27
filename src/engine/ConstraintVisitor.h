/*********************                                                        */
/*! \file ConstraintVisitor.h
 ** \verbatim
 ** Top contributors (to current version):
 **   Guy Katz, Aleksandar Zeljic, Derek Huang, Haoze (Andrew) Wu
 ** This file is part of the Marabou project.
 ** Copyright (c) 2017-2024 by the authors listed in the file AUTHORS
 ** in the top-level source directory) and their institutional affiliations.
 ** All rights reserved. See the file COPYING in the top-level source
 ** directory for licensing information.\endverbatim
 */

#ifndef __ContraintVisitor_h__
#define __ContraintVisitor_h__

#include <cstddef>
#include <optional>
class Equation;
class DisjunctionConstraint;
class PiecewiseLinearCaseSplit;
class AbsoluteValueConstraint;
class SignConstraint;
class LeakyReluConstraint;
class MaxConstraint;
class SoftmaxConstraint;
class SigmoidConstraint;
class RoundConstraint;
class BilinearConstraint;
class InputQuery;


template <class T> class ConstraintVisitor
{
public:
    virtual std::optional<T> visitEquation( const Equation &c ) const
    {
        return std::nullopt;
    }

    virtual std::optional<T> visitDisjunctionConstraint( const DisjunctionConstraint &c ) const
    {
        return std::nullopt;
    }

    virtual std::optional<T>
    visitPiecewiseLinearCaseSplit( const PiecewiseLinearCaseSplit &c ) const
    {
        return std::nullopt;
    }

    virtual std::optional<T> visitAbsoluteValueConstraint( const AbsoluteValueConstraint &c ) const
    {
        return std::nullopt;
    }

    virtual std::optional<T> visitSignConstraint( const SignConstraint &c ) const
    {
        return std::nullopt;
    }

    virtual std::optional<T> visitLeakyReluConstraint( const LeakyReluConstraint &c ) const
    {
        return std::nullopt;
    }

    virtual std::optional<T> visitMaxConstraint( const MaxConstraint &c ) const
    {
        return std::nullopt;
    }

    virtual std::optional<T> visitSoftmaxConstraint( const SoftmaxConstraint &c ) const
    {
        return std::nullopt;
    }

    virtual std::optional<T> visitSigmoidConstraint( const SigmoidConstraint &c ) const
    {
        return std::nullopt;
    }

    virtual std::optional<T> visitRoundConstraint( const RoundConstraint &c ) const
    {
        return std::nullopt;
    }

    virtual std::optional<T> visitBilinearConstraint( const BilinearConstraint &c ) const
    {
        return std::nullopt;
    }

    virtual std::optional<T> visitInputQuery( const InputQuery &c ) const
    {
        return std::nullopt;
    }
};


#endif // __ContraintVisitor_h__
