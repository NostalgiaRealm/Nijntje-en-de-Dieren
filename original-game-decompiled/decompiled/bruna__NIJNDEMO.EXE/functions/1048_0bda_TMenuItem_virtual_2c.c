
/* ==== TMenuItem_virtual_2c @ 1048:0bda ==== 
 * signature: undefined __stdcall16far TMenuItem_virtual_2c(void)
 * body: 1048:0bda-1048:0c4c
 */

undefined4 __stdcall16far
TMenuItem_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  TComponent_virtual_2c(iVar2,uVar3,0,param_3,param_4);
  uVar4 = FUN_1068_04fb(0xbd9,0x1060);
  *(undefined2 *)(iVar2 + 0x1b) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x1d) = (int)((ulong)uVar4 >> 0x10);
  *(undefined1 *)(iVar2 + 0x31) = 1;
  *(undefined1 *)(iVar2 + 0x20) = 1;
  uVar1 = DAT_1070_0ab6;
  *(undefined2 *)(iVar2 + 0x27) = DAT_1070_0ab4;
  *(undefined2 *)(iVar2 + 0x29) = uVar1;
  uVar1 = FUN_1048_0a09();
  *(undefined2 *)(iVar2 + 0x43) = uVar1;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


