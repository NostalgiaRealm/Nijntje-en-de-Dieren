
/* ==== FUN_1028_3bf0 @ 1028:3bf0 ==== 
 * signature: undefined __cdecl16far FUN_1028_3bf0(void)
 * body: 1028:3bf0-1028:3c73
 */

void __cdecl16far FUN_1028_3bf0(void)

{
  byte bVar1;
  char cVar2;
  undefined2 unaff_SS;
  byte *pbVar3;
  byte local_204 [256];
  byte local_104 [254];
  undefined2 uStack_6;
  
  uStack_6 = 0x3bfb;
  FUN_1070_288e();
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_104);
  FUN_1070_05d2((byte *)0x10781522,pbVar3);
  FUN_1070_341e(0xff,(byte *)0x10781522,pbVar3);
  bVar1 = DAT_1078_1523;
  cVar2 = FUN_1028_3b70(DAT_1078_1523 - 0x61);
  if (cVar2 == '\x05') {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1070_3520(bVar1,pbVar3);
    FUN_1070_3483((byte *)0x10703bd0,pbVar3);
    cVar2 = FUN_1070_08e6(pbVar3);
    if (cVar2 != '\0') {
      return;
    }
  }
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_204);
  FUN_1028_3ad3(0x7d2,pbVar3);
  FUN_1038_088a(pbVar3);
  FUN_1060_7045();
  return;
}


