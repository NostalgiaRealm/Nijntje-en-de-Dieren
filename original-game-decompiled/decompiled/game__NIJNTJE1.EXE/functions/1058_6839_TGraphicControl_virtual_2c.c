
/* ==== TGraphicControl_virtual_2c @ 1058:6839 ==== 
 * signature: undefined4 __stdcall16far TGraphicControl_virtual_2c(undefined4 param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1058:6839-1058:68a2
 */

undefined4 __stdcall16far
TGraphicControl_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  iVar2 = (int)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TControl_virtual_2c(param_1,'\0',param_3,param_4);
  uVar3 = FUN_1050_178a(&UNK_1058_0096,'\x01');
  *(undefined2 *)(iVar1 + 0x8a) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x8c) = (int)((ulong)uVar3 >> 0x10);
  FUN_1058_1364(*(undefined4 *)(iVar1 + 0x8a),iVar1,iVar2);
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


