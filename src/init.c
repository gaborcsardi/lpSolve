#include <stdlib.h> // for NULL
#include <R_ext/Rdynload.h>

/* FIXME: 
   Check these declarations against the C/Fortran source code.
*/

/* .C calls */
extern void lp_transbig(void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *);
extern void lpslink(void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, void *);

/* Registered C callables */
extern struct _lprec *lpSolve_make_lp(int, int);
extern void lpSolve_delete_lp(struct _lprec *);
extern int lpSolve_set_direction(struct _lprec *, int);
extern int lpSolve_set_obj_fn(struct _lprec *, const double *);
extern int lpSolve_set_add_rowmode(struct _lprec *, int);
extern int lpSolve_add_constraint(struct _lprec *, const double *, int, double);
extern int lpSolve_add_constraintex(struct _lprec *, int, const double *, const int *, int, double);
extern int lpSolve_set_int(struct _lprec *, int, int);
extern int lpSolve_set_binary(struct _lprec *, int, int);
extern int lpSolve_set_timeout(struct _lprec *, int);
extern int lpSolve_set_scaling(struct _lprec *, int);
extern int lpSolve_set_presolve(struct _lprec *, int, int);
extern int lpSolve_solve(struct _lprec *);
extern int lpSolve_get_status(struct _lprec *);
extern double lpSolve_get_objective(struct _lprec *);
extern int lpSolve_get_variables(struct _lprec *, double *);

static const R_CMethodDef CEntries[] = {
    {"lp_transbig", (DL_FUNC) &lp_transbig, 20},
    {"lpslink",     (DL_FUNC) &lpslink,     29},
    {NULL, NULL, 0}
};

void R_init_lpSolve(DllInfo *dll)
{
    R_registerRoutines(dll, CEntries, NULL, NULL, NULL);
    R_useDynamicSymbols(dll, FALSE);

    R_RegisterCCallable("lpSolve", "lpSolve_make_lp", (DL_FUNC) &lpSolve_make_lp);
    R_RegisterCCallable("lpSolve", "lpSolve_delete_lp", (DL_FUNC) &lpSolve_delete_lp);
    R_RegisterCCallable("lpSolve", "lpSolve_set_direction", (DL_FUNC) &lpSolve_set_direction);
    R_RegisterCCallable("lpSolve", "lpSolve_set_obj_fn", (DL_FUNC) &lpSolve_set_obj_fn);
    R_RegisterCCallable("lpSolve", "lpSolve_set_add_rowmode", (DL_FUNC) &lpSolve_set_add_rowmode);
    R_RegisterCCallable("lpSolve", "lpSolve_add_constraint", (DL_FUNC) &lpSolve_add_constraint);
    R_RegisterCCallable("lpSolve", "lpSolve_add_constraintex", (DL_FUNC) &lpSolve_add_constraintex);
    R_RegisterCCallable("lpSolve", "lpSolve_set_int", (DL_FUNC) &lpSolve_set_int);
    R_RegisterCCallable("lpSolve", "lpSolve_set_binary", (DL_FUNC) &lpSolve_set_binary);
    R_RegisterCCallable("lpSolve", "lpSolve_set_timeout", (DL_FUNC) &lpSolve_set_timeout);
    R_RegisterCCallable("lpSolve", "lpSolve_set_scaling", (DL_FUNC) &lpSolve_set_scaling);
    R_RegisterCCallable("lpSolve", "lpSolve_set_presolve", (DL_FUNC) &lpSolve_set_presolve);
    R_RegisterCCallable("lpSolve", "lpSolve_solve", (DL_FUNC) &lpSolve_solve);
    R_RegisterCCallable("lpSolve", "lpSolve_get_status", (DL_FUNC) &lpSolve_get_status);
    R_RegisterCCallable("lpSolve", "lpSolve_get_objective", (DL_FUNC) &lpSolve_get_objective);
    R_RegisterCCallable("lpSolve", "lpSolve_get_variables", (DL_FUNC) &lpSolve_get_variables);
}
