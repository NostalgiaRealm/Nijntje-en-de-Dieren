
/* ==== TWinControl_dyn_ffff @ 1050:5d51 ==== 
 * signature: undefined __cdecl16far TWinControl_dyn_ffff(void)
 * body: 1050:5d51-1050:5d97
 */

void __cdecl16far TWinControl_dyn_ffff(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = (undefined2)param_1;
  uStack_a = 0x5d5e;
  FUN_1050_3678();
  uStack_a = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_a;
  FUN_1050_5cfd(uVar1,uVar2,param_2,param_3);
  TControl_dyn_ffff(uVar1,uVar2,param_2,param_3);
  DAT_1070_0bbe = (undefined2 *)uStack_a;
  uStack_a = uVar1;
  FUN_1050_3687();
  return;
}


