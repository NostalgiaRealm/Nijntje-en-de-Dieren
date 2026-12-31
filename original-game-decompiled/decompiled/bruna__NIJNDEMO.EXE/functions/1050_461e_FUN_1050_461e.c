
/* ==== FUN_1050_461e @ 1050:461e ==== 
 * signature: undefined __stdcall16near FUN_1050_461e(void)
 * body: 1050:461e-1050:4677
 */

undefined2 FUN_1050_461e(int *param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 uVar5;
  
  lVar4 = FUN_1050_0b4f(param_2);
  iVar1 = 0;
  if (lVar4 != 0) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    piVar2 = (int *)param_1;
    uVar5 = FUN_1050_246e(lVar4,piVar2[2],piVar2[3],piVar2[1],*param_1 + 0x2000);
    iVar1 = (int)uVar5;
    piVar2[4] = iVar1;
    piVar2[5] = (int)((ulong)uVar5 >> 0x10);
  }
  return CONCAT11((char)((uint)iVar1 >> 8),lVar4 != 0);
}


