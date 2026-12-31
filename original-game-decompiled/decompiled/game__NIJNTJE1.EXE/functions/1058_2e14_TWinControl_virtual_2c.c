
/* ==== TWinControl_virtual_2c @ 1058:2e14 ==== 
 * signature: undefined4 __stdcall16far TWinControl_virtual_2c(undefined4 param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1058:2e14-1058:2eae
 */

undefined4 __stdcall16far
TWinControl_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TControl_virtual_2c(param_1,'\0',param_3,param_4);
  puVar3 = FUN_1060_13f0();
  *(undefined2 *)(iVar1 + 0x8a) = (undefined2 *)puVar3;
  *(undefined2 *)(iVar1 + 0x8c) = (int)((ulong)puVar3 >> 0x10);
  uVar4 = FUN_1050_14f9(&UNK_1050_04d4,'\x01');
  *(undefined2 *)(iVar1 + 0x9e) = (int)uVar4;
  *(undefined2 *)(iVar1 + 0xa0) = (int)((ulong)uVar4 >> 0x10);
  FUN_1050_1656(*(undefined4 *)(iVar1 + 0x9e),*(undefined2 *)(iVar1 + 0x38),
                *(undefined2 *)(iVar1 + 0x3a));
  *(undefined1 *)(iVar1 + 0xa6) = 1;
  *(undefined2 *)(iVar1 + 0xa8) = 0xffff;
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


