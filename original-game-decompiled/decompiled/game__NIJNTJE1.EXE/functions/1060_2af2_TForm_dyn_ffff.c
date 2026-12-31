
/* ==== TForm_dyn_ffff @ 1060:2af2 ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffff(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1060:2af2-1060:2b97
 */

void __stdcall16far TForm_dyn_ffff(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1060_234b(param_1,param_2,param_3);
  FUN_1058_5cfd(param_1);
  iVar1 = FUN_1060_2bfb(param_1);
  if ((char)iVar1 != '\0') {
    FUN_1058_18f4(param_1);
    FUN_1058_18a9(param_1);
    uVar2 = MULDIV(0x1058,param_2,param_3);
    FUN_1060_2e20(param_1,uVar2);
    uVar2 = MULDIV(0x1060,param_2,param_3);
    FUN_1060_2e48(param_1,uVar2);
  }
  FUN_1050_119e(((undefined4 *)param_1)[0xd]);
  MULDIV(0x1050,param_2,param_3);
  FUN_1050_11c7(((undefined4 *)param_1)[0xd]);
  return;
}


