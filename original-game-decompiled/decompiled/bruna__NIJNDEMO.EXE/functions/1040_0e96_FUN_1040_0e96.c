
/* ==== FUN_1040_0e96 @ 1040:0e96 ==== 
 * signature: undefined __stdcall16far FUN_1040_0e96(void)
 * body: 1040:0e96-1040:0eeb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far FUN_1040_0e96(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar3 = FUN_1040_0a26((int)_DAT_1070_1476,(int)((ulong)_DAT_1070_1476 >> 0x10),0x5dc,0x1070);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0xc) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0xe) = (int)((ulong)uVar3 >> 0x10);
  *(undefined2 *)(iVar1 + 0x10) = 0xfff7;
  *(undefined2 *)(iVar1 + 0x12) = 0xffff;
  *(undefined2 *)(iVar1 + 0x14) = DAT_1070_146c;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


