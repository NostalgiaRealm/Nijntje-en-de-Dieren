
/* ==== TWinControl_virtual_2c @ 1050:2e14 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_2c(void)
 * body: 1050:2e14-1050:2eae
 */

undefined4 __stdcall16far
TWinControl_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TControl_virtual_2c(iVar1,uVar2,0,param_3,param_4);
  uVar3 = FUN_1058_13f0(0x41cf,0x1050,iVar1,uVar2);
  *(undefined2 *)(iVar1 + 0x8a) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x8c) = (int)((ulong)uVar3 >> 0x10);
  uVar3 = FUN_1040_14f9(0x4d4,0x1040,1);
  *(undefined2 *)(iVar1 + 0x9e) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0xa0) = (int)((ulong)uVar3 >> 0x10);
  FUN_1040_1656((int)*(undefined4 *)(iVar1 + 0x9e),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x9e) >> 0x10),*(undefined2 *)(iVar1 + 0x38),
                *(undefined2 *)(iVar1 + 0x3a));
  *(undefined1 *)(iVar1 + 0xa6) = 1;
  *(undefined2 *)(iVar1 + 0xa8) = 0xffff;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


