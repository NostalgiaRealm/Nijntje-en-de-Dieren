
/* ==== FUN_1050_36e9 @ 1050:36e9 ==== 
 * signature: undefined __cdecl16far FUN_1050_36e9(undefined4 param_1, undefined2 * param_2, int param_3, undefined2 param_4)
 * body: 1050:36e9-1050:3774
 */

void __cdecl16far
FUN_1050_36e9(undefined4 param_1,undefined2 *param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int in_stack_00000002;
  undefined2 uVar2;
  undefined2 uStack_16;
  undefined1 *puStack_14;
  int local_6;
  
  puStack_14 = (undefined1 *)0x36fb;
  FUN_1050_356a(in_stack_00000002,param_2);
  local_6 = 0;
  GETFOCUS();
  uVar1 = GETDC();
  uStack_16 = DAT_1078_0c6c;
  DAT_1078_0c6c = &uStack_16;
  puStack_14 = &stack0xfffe;
  if (param_3 != 0) {
    DAT_1078_0c6c = &uStack_16;
    uVar2 = uVar1;
    puStack_14 = &stack0xfffe;
    local_6 = SELECTPALETTE(0x13a0,0,param_3);
    REALIZEPALETTE(0x13a0,uVar1,uVar2);
  }
  uVar2 = uVar1;
  GETDIBITS(0x13a0,0,param_2,param_1,((undefined2 *)param_2)[4],0,param_4);
  DAT_1078_0c6c = (undefined2 *)uVar2;
  uStack_16 = 0x13a0;
  if (local_6 != 0) {
    SELECTPALETTE(0x13a0,0,local_6);
  }
  RELEASEDC(0x13a0,uVar1);
  return;
}


