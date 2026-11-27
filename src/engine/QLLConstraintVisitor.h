/*! \file QLLConstraintVisitor.h
 ** \verbatim
 ** Top contributors (to current version):
 **   Guy Katz, Aleksandar Zeljic, Derek Huang, Haoze (Andrew) Wu
 ** This file is part of the Marabou project.
 ** Copyright (c) 2017-2024 by the authors listed in the file AUTHORS
 ** in the top-level source directory) and their institutional affiliations.
 ** All rights reserved. See the file COPYING in the top-level source
 ** directory for licensing information.\endverbatim
 */

#ifndef __QLLContraintVisitor_h__
#define __QLLContraintVisitor_h__

#include "ConstraintVisitor.h"

class QLLConstraintVisitor : public ConstraintVisitor<double>
{
public:
    explicit QLLConstraintVisitor( const InputQuery &inputQuery )
        : inputQuery( inputQuery )
    {
    }
    std::optional<double> visitEquation( const Equation &c ) const override;

    std::optional<double> visitInputQuery( const InputQuery &c ) const override;

private:
    const InputQuery &inputQuery;
};

#endif // __QLLContraintVisitor_h__
