
/* ==== FUN_1040_0012 @ 1040:0012 ==== 
 * signature: undefined __stdcall16near FUN_1040_0012(void)
 * body: 1040:0012-1040:0019
 */

/* WARNING: Removing unreachable block (ram,0x10400066) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1040_0012(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  do {
    do {
      uVar2 = 0xff;
      uVar6 = 0x1a;
      FUN_1040_01f5();
      uVar5 = INITTASK(uVar6,0,uVar2);
    } while ((int)uVar5 == 0);
    bVar4 = 0xfeff < in_CX;
    in_CX = in_CX + 0x100;
    DAT_1058_684e = unaff_ES;
  } while (bVar4);
  DAT_1058_6818 = in_CX;
  DAT_1058_681a = unaff_SI;
  DAT_1058_681c = unaff_DI;
  DAT_1058_681e = in_BX;
  DAT_1058_6820 = unaff_ES;
  DAT_1058_6822 = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT((char *)s_Show_Status_Bar_1058_1326 + 2,0xffff);
  uVar6 = 0x56;
  uVar2 = GETVERSION((char *)s_Show_Status_Bar_1058_1326 + 2);
  DAT_1058_6850 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1058_6854 = (*pcVar1)();
  _DAT_1058_6852 = CONCAT11((char)DAT_1058_6854,(char)((uint)DAT_1058_6854 >> 8));
  DAT_1058_6857 = 0;
  WAITEVENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,0,uVar6);
  iVar3 = INITAPP((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_681c);
  if (iVar3 != 0) {
    FUN_1040_0104();
    FUN_1040_0346(0x1040);
    FUN_1040_04f0();
    FUN_1040_95c0();
    FUN_1040_00d8();
    FUN_1040_01e7();
    FUN_1040_05b4();
    return;
  }
  FUN_1040_0012();
  return;
}


