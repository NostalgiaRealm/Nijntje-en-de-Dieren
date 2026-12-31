
/* ==== FUN_1000_0cd0 @ 1000:0cd0 ==== 
 * signature: undefined __cdecl16far FUN_1000_0cd0(int param_1, float * param_2, byte * param_3, undefined2 param_4)
 * body: 1000:0cd0-1000:0cfe;1000:0d00-1000:0d27
 */

void __cdecl16far FUN_1000_0cd0(int param_1,float *param_2,byte *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  double *pdVar2;
  undefined2 in_DX;
  float *pfVar3;
  undefined2 uVar4;
  
  if (param_1 == 0) {
    pdVar2 = (double *)FUN_1000_1536((byte *)CONCAT22(param_4,param_3));
    *param_2 = (float)*pdVar2;
  }
  else {
    puVar1 = FUN_1000_1536((byte *)CONCAT22(param_4,param_3));
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    pfVar3 = (float *)param_2;
    *(undefined2 *)param_2 = *puVar1;
    *(undefined2 *)((int)pfVar3 + 2) = puVar1[1];
    *(undefined2 *)(pfVar3 + 1) = puVar1[2];
    *(undefined2 *)((int)pfVar3 + 6) = puVar1[3];
  }
  return;
}


