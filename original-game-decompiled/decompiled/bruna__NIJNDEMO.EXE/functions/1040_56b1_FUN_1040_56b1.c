
/* ==== FUN_1040_56b1 @ 1040:56b1 ==== 
 * signature: undefined __stdcall16near FUN_1040_56b1(void)
 * body: 1040:56b1-1040:5735
 */

void FUN_1040_56b1(int local_res2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int local_6;
  
  if (local_res2 == 0) {
    FUN_1040_5745();
    return;
  }
  GETOBJECT();
  puVar3 = (undefined2 *)FUN_1068_2521();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  DAT_1070_0bbe = &stack0xffe6;
  *puVar3 = 0x300;
  puVar1[1] = local_6;
  GETPALETTEENTRIES(0x1068,puVar1 + 2,uVar2,local_6,0);
  CREATEPALETTE(0x1340,puVar1);
  DAT_1070_0bbe = (undefined1 *)uVar2;
  FUN_1068_253b((local_6 + -1) * 4 + 8,puVar3);
  return;
}


