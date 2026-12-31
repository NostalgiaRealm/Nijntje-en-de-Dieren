
/* ==== FUN_1030_29f8 @ 1030:29f8 ==== 
 * signature: undefined __cdecl16far FUN_1030_29f8(void)
 * body: 1030:29f8-1030:2adf
 */

void __cdecl16far FUN_1030_29f8(void)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined2 local_96 [64];
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  byte *local_e;
  undefined2 local_a;
  uint local_8;
  undefined2 *local_6;
  
  lVar5 = GETMENUCHECKMARKDIMENSIONS();
  local_14 = (int)((ulong)lVar5 >> 0x10);
  local_16 = (int)lVar5;
  if (0x20 < local_16) {
    local_16 = 0x20;
  }
  iVar3 = local_16 + 0xf >> 4;
  local_10 = (local_16 + -4) / 2;
  if (0xc < local_10) {
    local_10 = 0xc;
  }
  if (0x20ffff < lVar5) {
    local_14 = 0x20;
  }
  FUN_1040_4b62((undefined2 *)CONCAT22(unaff_SS,local_96),0xff,0x80);
  puVar2 = local_96 + (local_14 + -6 >> 1) * iVar3;
  local_e = &DAT_1030_2068;
  local_a = 0;
  local_12 = iVar3;
  local_6 = puVar2;
  for (iVar4 = 0; pbVar1 = local_e, iVar4 < 5; iVar4 = iVar4 + 1) {
    local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
    local_8 = ~((uint)*pbVar1 << ((byte)local_10 & 0x1f));
    *(char *)puVar2 = (char)(local_8 >> 8);
    *(undefined1 *)((int)puVar2 + 1) = (undefined1)local_8;
    puVar2 = puVar2 + local_12;
  }
  DAT_1058_82e4 =
       CREATEBITMAP((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_96,unaff_SS,1,1
                    ,local_14);
  if (DAT_1058_82e4 == 0) {
    DAT_1058_82e4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x7fe3,0);
  }
  return;
}


