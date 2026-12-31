
/* ==== FUN_1040_20e5 @ 1040:20e5 ==== 
 * signature: undefined __stdcall16far FUN_1040_20e5(void)
 * body: 1040:20e5-1040:213b
 */

void __stdcall16far FUN_1040_20e5(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 4) != 0) && ((*(byte *)(iVar1 + 6) & 0xf1) != *(byte *)(iVar1 + 6))) {
    SELECTOBJECT(unaff_CS,DAT_1070_146e);
    SELECTOBJECT(0x1340,DAT_1070_1470);
    SELECTOBJECT(0x1340,DAT_1070_1472);
    *(byte *)(iVar1 + 6) = *(byte *)(iVar1 + 6) & 0xf1;
  }
  return;
}


