
/* ==== FUN_1010_0686 @ 1010:0686 ==== 
 * signature: undefined2 __cdecl16near FUN_1010_0686(void)
 * body: 1010:0686-1010:07a6
 */

undefined2 __cdecl16near FUN_1010_0686(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int local_6;
  
  for (local_6 = 0; local_6 < 6; local_6 = local_6 + 1) {
    if ((*(int *)(local_6 * 0x18 + 0x378) != 0) || (*(int *)(local_6 * 0x18 + 0x37a) != 0)) {
      FREEPROCINSTANCE(unaff_CS,*(undefined2 *)(local_6 * 0x18 + 0x378));
      *(undefined2 *)(local_6 * 0x18 + 0x378) = 0;
      *(undefined2 *)(local_6 * 0x18 + 0x37a) = 0;
      unaff_CS = 0x1030;
    }
  }
  FUN_1010_002e();
  if (DAT_1018_0174 != 0) {
    GLOBALDELETEATOM(unaff_CS,DAT_1018_0174);
    unaff_CS = 0x1030;
  }
  if (DAT_1018_017a != 0) {
    GLOBALDELETEATOM(unaff_CS,DAT_1018_017a);
    unaff_CS = 0x1030;
  }
  if (DAT_1018_0178 != 0) {
    GLOBALDELETEATOM(unaff_CS,DAT_1018_0178);
    unaff_CS = 0x1030;
  }
  if (DAT_1018_0176 != 0) {
    GLOBALDELETEATOM(unaff_CS,DAT_1018_0176);
    unaff_CS = 0x1030;
  }
  if (DAT_1018_017e != 0) {
    GLOBALDELETEATOM(unaff_CS,DAT_1018_017e);
    unaff_CS = 0x1030;
  }
  if (DAT_1018_017c != 0) {
    GLOBALDELETEATOM(unaff_CS,DAT_1018_017c);
    unaff_CS = 0x1030;
  }
  if (DAT_1018_0180 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = GLOBALDELETEATOM(unaff_CS,DAT_1018_0180);
  }
  DAT_1018_0170 = 0;
  return uVar1;
}


