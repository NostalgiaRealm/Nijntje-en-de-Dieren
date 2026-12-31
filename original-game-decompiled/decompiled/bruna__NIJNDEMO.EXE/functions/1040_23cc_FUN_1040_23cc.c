
/* ==== FUN_1040_23cc @ 1040:23cc ==== 
 * signature: undefined __stdcall16far FUN_1040_23cc(void)
 * body: 1040:23cc-1040:23ee
 */

void __stdcall16far FUN_1040_23cc(undefined4 param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_1 + 6) & 8) != 0) {
    pbVar1 = (byte *)((int)param_1 + 6);
    *pbVar1 = *pbVar1 & 0xf7;
    SELECTOBJECT(unaff_CS,DAT_1070_1470);
  }
  return;
}


