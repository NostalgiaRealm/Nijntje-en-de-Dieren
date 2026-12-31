
/* ==== FUN_1068_08b9 @ 1068:08b9 ==== 
 * signature: undefined __stdcall16far FUN_1068_08b9(void)
 * body: 1068:08b9-1068:090b
 */

void __stdcall16far FUN_1068_08b9(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 local_104 [256];
  uint local_4;
  
  for (local_4 = (uint)*param_1;
      ((uVar2 = (undefined2)((ulong)param_1 >> 0x10), 0 < (int)local_4 &&
       (bVar1 = ((byte *)param_1)[local_4], bVar1 != 0x3a)) && (bVar1 != 0x5c));
      local_4 = local_4 - 1) {
  }
  puVar3 = local_104;
  FUN_1068_3397(local_4,1,(byte *)param_1,uVar2);
  FUN_1068_3373(0xff,(int)param_2,(int)((ulong)param_2 >> 0x10),puVar3,unaff_SS);
  return;
}


