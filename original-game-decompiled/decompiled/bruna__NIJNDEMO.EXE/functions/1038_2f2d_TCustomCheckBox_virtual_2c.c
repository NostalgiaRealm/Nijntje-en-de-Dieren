
/* ==== TCustomCheckBox_virtual_2c @ 1038:2f2d ==== 
 * signature: undefined __stdcall16far TCustomCheckBox_virtual_2c(void)
 * body: 1038:2f2d-1038:2fa0
 */

undefined4 __stdcall16far
TCustomCheckBox_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TWinControl_virtual_2c(iVar1,uVar2,0,param_3,param_4);
  FUN_1050_17bf(iVar1,uVar2,0x61);
  FUN_1050_17e1(iVar1,uVar2,0x11);
  FUN_1050_637b(iVar1,uVar2,1);
  *(undefined2 *)(iVar1 + 0x26) = 0xa0;
  *(undefined1 *)(iVar1 + 0xda) = 1;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


