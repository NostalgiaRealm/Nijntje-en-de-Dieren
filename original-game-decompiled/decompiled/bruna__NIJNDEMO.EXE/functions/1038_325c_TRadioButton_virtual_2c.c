
/* ==== TRadioButton_virtual_2c @ 1038:325c ==== 
 * signature: undefined __stdcall16far TRadioButton_virtual_2c(void)
 * body: 1038:325c-1038:32bd
 */

undefined4 __stdcall16far
TRadioButton_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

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
  FUN_1050_17bf(iVar1,uVar2,0x71);
  FUN_1050_17e1(iVar1,uVar2,0x11);
  *(undefined2 *)(iVar1 + 0x26) = 0xa0;
  *(undefined1 *)(iVar1 + 0xda) = 1;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


