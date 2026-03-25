#ifndef LPSOLVE_API_H
#define LPSOLVE_API_H

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _lprec lprec;

/* Constraint types accepted by lpSolve_add_constraint*(). */
#define LPSOLVE_CONSTRAINT_LE 1
#define LPSOLVE_CONSTRAINT_GE 2
#define LPSOLVE_CONSTRAINT_EQ 3

/* Optimization direction accepted by lpSolve_set_direction(). */
#define LPSOLVE_DIRECTION_MIN 0
#define LPSOLVE_DIRECTION_MAX 1

lprec *lpSolve_make_lp(int rows, int columns);
void lpSolve_delete_lp(lprec *lp);

int lpSolve_set_direction(lprec *lp, int direction);
int lpSolve_set_obj_fn(lprec *lp, const double *row);
int lpSolve_set_add_rowmode(lprec *lp, int turnon);
int lpSolve_add_constraint(lprec *lp, const double *row, int constr_type, double rhs);
int lpSolve_add_constraintex(lprec *lp, int count, const double *row, const int *colno,
                             int constr_type, double rhs);

int lpSolve_set_int(lprec *lp, int colnr, int must_be_int);
int lpSolve_set_binary(lprec *lp, int colnr, int must_be_bin);
int lpSolve_set_timeout(lprec *lp, int timeout);
int lpSolve_set_scaling(lprec *lp, int scalemode);
int lpSolve_set_presolve(lprec *lp, int presolvemode, int maxloops);

int lpSolve_solve(lprec *lp);
int lpSolve_get_status(lprec *lp);
double lpSolve_get_objective(lprec *lp);
int lpSolve_get_variables(lprec *lp, double *var);

#ifdef __cplusplus
}
#endif

#endif
