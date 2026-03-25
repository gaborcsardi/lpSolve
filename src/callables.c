#include "lp_lib.h"

lprec *lpSolve_make_lp(int rows, int columns)
{
    return make_lp(rows, columns);
}

void lpSolve_delete_lp(lprec *lp)
{
    if (lp != NULL) {
        delete_lp(lp);
    }
}

int lpSolve_set_direction(lprec *lp, int direction)
{
    if (lp == NULL) {
        return 0;
    }

    if (direction == 1) {
        set_maxim(lp);
    } else {
        set_minim(lp);
    }

    return 1;
}

int lpSolve_set_obj_fn(lprec *lp, const double *row)
{
    return lp == NULL ? 0 : set_obj_fn(lp, (REAL *) row);
}

int lpSolve_set_add_rowmode(lprec *lp, int turnon)
{
    return lp == NULL ? 0 : set_add_rowmode(lp, turnon ? TRUE : FALSE);
}

int lpSolve_add_constraint(lprec *lp, const double *row, int constr_type, double rhs)
{
    return lp == NULL ? 0 : add_constraint(lp, (REAL *) row, constr_type, rhs);
}

int lpSolve_add_constraintex(lprec *lp, int count, const double *row, const int *colno,
                             int constr_type, double rhs)
{
    return lp == NULL ? 0 : add_constraintex(lp, count, (REAL *) row, (int *) colno,
                                             constr_type, rhs);
}

int lpSolve_set_int(lprec *lp, int colnr, int must_be_int)
{
    return lp == NULL ? 0 : set_int(lp, colnr, must_be_int ? TRUE : FALSE);
}

int lpSolve_set_binary(lprec *lp, int colnr, int must_be_bin)
{
    return lp == NULL ? 0 : set_binary(lp, colnr, must_be_bin ? TRUE : FALSE);
}

int lpSolve_set_timeout(lprec *lp, int timeout)
{
    if (lp == NULL) {
        return 0;
    }

    set_timeout(lp, timeout);
    return 1;
}

int lpSolve_set_scaling(lprec *lp, int scalemode)
{
    if (lp == NULL) {
        return 0;
    }

    set_scaling(lp, scalemode);
    return 1;
}

int lpSolve_set_presolve(lprec *lp, int presolvemode, int maxloops)
{
    if (lp == NULL) {
        return 0;
    }

    set_presolve(lp, presolvemode, maxloops);
    return 1;
}

int lpSolve_solve(lprec *lp)
{
    return lp == NULL ? -1 : solve(lp);
}

int lpSolve_get_status(lprec *lp)
{
    return lp == NULL ? -1 : get_status(lp);
}

double lpSolve_get_objective(lprec *lp)
{
    return lp == NULL ? 0.0 : get_objective(lp);
}

int lpSolve_get_variables(lprec *lp, double *var)
{
    return lp == NULL ? 0 : get_variables(lp, var);
}
