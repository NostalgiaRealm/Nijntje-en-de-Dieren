
/* ==== FUN_1050_23a9 @ 1050:23a9 ==== 
 * signature: undefined __stdcall16far FUN_1050_23a9(undefined4 param_1)
 * body: 1050:23a9-1050:23cb
 */

void __stdcall16far FUN_1050_23a9(undefined4 param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_1 + 6) & 4) != 0) {
    pbVar1 = (byte *)((int)param_1 + 6);
    *pbVar1 = *pbVar1 & 0xfb;
    SELECTOBJECT(unaff_CS,DAT_1078_1680);
  }
  return;
}


