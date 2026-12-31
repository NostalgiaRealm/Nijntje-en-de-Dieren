
/* ==== FUN_1050_56b1 @ 1050:56b1 ==== 
 * signature: undefined2 __stdcall16near FUN_1050_56b1(int param_1)
 * body: 1050:56b1-1050:5735
 */

undefined2 FUN_1050_56b1(int param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 local_6;
  
  if (param_1 == 0) {
    uVar1 = FUN_1050_5745();
    return uVar1;
  }
  GETOBJECT();
  puVar3 = (undefined2 *)FUN_1070_25cc();
  uVar1 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar2 = (undefined2 *)puVar3;
  DAT_1078_0c6c = &stack0xffe6;
  *puVar3 = 0x300;
  puVar2[1] = local_6;
  GETPALETTEENTRIES(0x1070,puVar2 + 2,uVar1,local_6,0);
  CREATEPALETTE(0x13a0,puVar2);
  DAT_1078_0c6c = (undefined1 *)uVar1;
  uVar1 = FUN_1070_25e6();
  return uVar1;
}


