
/* ==== TCustomGroupBox_virtual_2c @ 1038:2371 ==== 
 * signature: undefined __stdcall16far TCustomGroupBox_virtual_2c(void)
 * body: 1038:2371-1038:23ca
 */

undefined4 __stdcall16far
TCustomGroupBox_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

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
  *(undefined2 *)(iVar1 + 0x26) = 0xab;
  FUN_1050_17bf(iVar1,uVar2,0xb9);
  FUN_1050_17e1(iVar1,uVar2,0x69);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


