
/* ==== FUN_1028_007a @ 1028:007a ==== 
 * signature: undefined2 __cdecl16far FUN_1028_007a(double * param_1, double * param_2)
 * body: 1028:007a-1028:00ed
 */

undefined2 __cdecl16far FUN_1028_007a(double *param_1,double *param_2)

{
  double *pdVar1;
  undefined2 uVar2;
  
  if ((((*param_2 <= *param_1) &&
       (uVar2 = (undefined2)((ulong)param_2 >> 0x10), pdVar1 = (double *)param_2,
       *param_1 <= pdVar1[2])) && (pdVar1[1] <= ((double *)param_1)[1])) &&
     (((double *)param_1)[1] <= pdVar1[3])) {
    return 1;
  }
  return 0;
}


