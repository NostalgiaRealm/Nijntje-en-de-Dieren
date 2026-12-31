
/* ==== FUN_1050_1276 @ 1050:1276 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_1276(undefined4 param_1, char param_2)
 * body: 1050:1276-1050:12bd
 */

undefined4 __stdcall16far FUN_1050_1276(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  puVar3 = FUN_1050_0a26(DAT_1078_168c,(byte *)0x107806b0);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0xc) = (undefined2 *)puVar3;
  *(undefined2 *)(iVar1 + 0xe) = (int)((ulong)puVar3 >> 0x10);
  *(undefined1 *)(iVar1 + 0x10) = 4;
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


