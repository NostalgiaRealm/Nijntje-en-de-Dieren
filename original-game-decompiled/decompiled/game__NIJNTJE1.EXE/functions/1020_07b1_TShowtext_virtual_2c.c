
/* ==== TShowtext_virtual_2c @ 1020:07b1 ==== 
 * signature: undefined4 __stdcall16far TShowtext_virtual_2c(undefined4 param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1020:07b1-1020:0836
 */

undefined4 __stdcall16far
TShowtext_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  FUN_1070_288e();
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TGraphicControl_virtual_2c(param_1,'\0',param_3,param_4);
  *(uint *)(iVar1 + 0x26) = *(uint *)(iVar1 + 0x26) | 0x40;
  uVar3 = FUN_1068_1be2(&UNK_1068_03c9,'\x01');
  *(undefined2 *)(iVar1 + 0x8e) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x90) = (int)((ulong)uVar3 >> 0x10);
  *(undefined1 *)(iVar1 + 0x93) = 1;
  *(undefined1 *)(iVar1 + 0x94) = 1;
  *(undefined1 *)(iVar1 + 0x9b) = 0;
  *(undefined2 *)(iVar1 + 0x99) = 0;
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


