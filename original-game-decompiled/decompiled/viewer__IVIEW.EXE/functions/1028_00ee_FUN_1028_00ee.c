
/* ==== FUN_1028_00ee @ 1028:00ee ==== 
 * signature: undefined2 __cdecl16far FUN_1028_00ee(double * param_1, double * param_2)
 * body: 1028:00ee-1028:016f
 */

undefined2 __cdecl16far FUN_1028_00ee(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  pdVar3 = (double *)param_2;
  dVar1 = pdVar3[1] - pdVar3[3];
  dVar2 = pdVar3[1] - ((double *)param_1)[1];
  if ((*param_2 - *param_1) * (*param_2 - *param_1) + dVar2 * dVar2 <=
      (*param_2 - pdVar3[2]) * (*param_2 - pdVar3[2]) + dVar1 * dVar1) {
    return 1;
  }
  return 0;
}


