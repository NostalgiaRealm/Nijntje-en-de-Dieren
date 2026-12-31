
/* ==== TPaintBox_virtual_2c @ 1030:3350 ==== 
 * signature: undefined __stdcall16far TPaintBox_virtual_2c(void)
 * body: 1030:3350-1030:33a2
 */

undefined4 __stdcall16far
TPaintBox_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = (undefined2)param_1;
  TGraphicControl_virtual_2c(uVar1,uVar2,0,param_3,param_4);
  FUN_1050_17bf(uVar1,uVar2,0x69);
  FUN_1050_17e1(uVar1,uVar2,0x69);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


