
/* ==== FUN_1050_0e96 @ 1050:0e96 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_0e96(undefined4 param_1, char param_2)
 * body: 1050:0e96-1050:0eeb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far FUN_1050_0e96(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  puVar3 = FUN_1050_0a26(_DAT_1078_1688,(byte *)(s_clBtnHighlight_1078_067b + 0xf));
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0xc) = (undefined2 *)puVar3;
  *(undefined2 *)(iVar1 + 0xe) = (int)((ulong)puVar3 >> 0x10);
  *(undefined2 *)(iVar1 + 0x10) = 0xfff7;
  *(undefined2 *)(iVar1 + 0x12) = 0xffff;
  *(undefined2 *)(iVar1 + 0x14) = DAT_1078_167e;
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


