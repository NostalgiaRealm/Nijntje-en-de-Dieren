
/* ==== TStrings_virtual_08 @ 1068:1348 ==== 
 * signature: undefined __stdcall16far TStrings_virtual_08(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1068:1348-1068:13a3;1068:13b1-1068:13c4
 */

void __stdcall16far TStrings_virtual_08(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_1070_3c29(0x32a,0x1068,(undefined4 *)CONCAT22(param_3,param_2));
  if ((char)iVar2 != '\0') {
    FUN_1068_13c5(param_1);
    DAT_1078_0c6c = (undefined4 *)&stack0xfff6;
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    (*(code *)*puVar1)(0x1068,param_1);
    puVar1 = (undefined2 *)((int)*param_1 + 0x2c);
    puVar3 = param_1;
    (*(code *)*puVar1)(0x1068,param_1,param_2,param_3);
    DAT_1078_0c6c = (undefined4 *)puVar3;
    FUN_1068_1435(param_1);
    return;
  }
  TPersistent_virtual_08(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  return;
}


