#include <stdlib.h> // for NULL
#include <R_ext/Rdynload.h>

#ifdef BUILDING_FOR_R
#define LONG_OR_INT int
#else
#define LONG_OR_INT long
#endif

/* FIXME: 
   Check these declarations against the C/Fortran source code.
*/

/* .C calls */
extern void lp_transbig(LONG_OR_INT *direction, LONG_OR_INT *r_count, LONG_OR_INT *c_count, double *costs, LONG_OR_INT *r_signs, double *r_rhs, LONG_OR_INT *c_signs, double *c_rhs, double *obj_val, LONG_OR_INT *int_count, LONG_OR_INT *integers, double *solution, LONG_OR_INT *presolve, LONG_OR_INT *compute_sens, double *sens_coef_from, double *sens_coef_to, double *duals, double *duals_from, double *duals_to, LONG_OR_INT *status);
extern void lpslink(LONG_OR_INT *direction, LONG_OR_INT *x_count, double *objective, LONG_OR_INT *const_count, double *constraints, LONG_OR_INT *int_count, LONG_OR_INT *int_vec, LONG_OR_INT *bin_count, LONG_OR_INT *bin_vec, LONG_OR_INT *num_bin_solns, double *obj_val, double *solution, LONG_OR_INT *presolve, LONG_OR_INT *compute_sens, double *sens_coef_from, double *sens_coef_to, double *duals, double *duals_from, double *duals_to, LONG_OR_INT *scale, LONG_OR_INT *use_dense, LONG_OR_INT *dense_col, double *dense_val, LONG_OR_INT *dense_mat_nrow, double *dense_ctr, LONG_OR_INT *use_rw_file, char **rw_file, LONG_OR_INT *status, LONG_OR_INT *timeout);

static const R_CMethodDef CEntries[] = {
    {"lp_transbig", (DL_FUNC) &lp_transbig, 20},
    {"lpslink",     (DL_FUNC) &lpslink,     29},
    {NULL, NULL, 0}
};

void R_init_lpSolve(DllInfo *dll)
{
    R_registerRoutines(dll, CEntries, NULL, NULL, NULL);
    R_useDynamicSymbols(dll, FALSE);
}
