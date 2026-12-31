
/* ==== TCustomPanel_virtual_2c @ 1030:3a21 ==== 
 * signature: undefined __stdcall16far TCustomPanel_virtual_2c(void)
 * body: 1030:3a21-1030:3aac
 */

undefined4 __stdcall16far
TCustomPanel_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TCustomControl_virtual_2c(iVar1,uVar2,0,param_3,param_4);
  *(undefined2 *)(iVar1 + 0x26) = 0xeb;
  FUN_1050_17bf(iVar1,uVar2,0xb9);
  FUN_1050_17e1(iVar1,uVar2,0x29);
  *(undefined1 *)(iVar1 + 0xec) = 2;
  FUN_1030_3e8a(iVar1,uVar2,2);
  FUN_1030_3eaf(iVar1,uVar2,1);
  *(undefined1 *)(iVar1 + 0xe2) = 0;
  FUN_1050_1ed5(iVar1,uVar2,0xfff0,0xffff);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


