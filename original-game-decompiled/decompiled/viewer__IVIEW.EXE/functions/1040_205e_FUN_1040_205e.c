
/* ==== FUN_1040_205e @ 1040:205e ==== 
 * signature: uint __cdecl16far FUN_1040_205e(void)
 * body: 1040:205e-1040:2078
 */

uint __cdecl16far FUN_1040_205e(void)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = pbRam10586d98;
  if (DAT_1058_6cb2 == 0) {
    uVar2 = 0xffff;
  }
  else {
    iRam10586d9c = iRam10586d9c + -1;
    if (iRam10586d9c < 0) {
      uVar2 = FUN_1040_0bf4((int *)0x6d98);
    }
    else {
      pbRam10586d98 = (byte *)CONCAT22(pbRam10586d98._2_2_,(byte *)pbRam10586d98 + 1);
      uVar2 = (uint)*pbVar1;
    }
  }
  return uVar2;
}


