
/* ==== FUN_1058_16a6 @ 1058:16a6 ==== 
 * signature: undefined __stdcall16far FUN_1058_16a6(void)
 * body: 1058:16a6-1058:170e
 */

uint __stdcall16far FUN_1058_16a6(byte *param_1,undefined1 param_2)

{
  undefined1 extraout_AH;
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_206 [256];
  undefined1 local_106 [256];
  int local_6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  local_6 = FUN_1068_3404((byte *)param_1,uVar2,0x16a4,unaff_CS);
  uVar1 = 0;
  if ((local_6 != 0) && (uVar1 = (uint)*param_1, local_6 < (int)uVar1)) {
    puVar4 = local_106;
    uVar5 = unaff_SS;
    FUN_1068_3475(CONCAT11((char)((uint)(local_6 + 1) >> 8),((byte *)param_1)[local_6 + 1]));
    puVar3 = local_206;
    FUN_1068_3475(CONCAT11(extraout_AH,param_2));
    uVar1 = FUN_1068_0623(puVar3,unaff_SS,puVar4,uVar5);
    if (uVar1 == 0) {
      return 1;
    }
  }
  return uVar1 & 0xff00;
}


