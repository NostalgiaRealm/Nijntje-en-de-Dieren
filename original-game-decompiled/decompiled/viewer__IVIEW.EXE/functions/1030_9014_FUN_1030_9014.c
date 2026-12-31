
/* ==== FUN_1030_9014 @ 1030:9014 ==== 
 * signature: undefined2 __cdecl16far FUN_1030_9014(void)
 * body: 1030:9014-1030:90f6
 */

undefined2 __cdecl16far FUN_1030_9014(void)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined2 local_26 [16];
  undefined4 local_6;
  
  FUN_1040_4b62((undefined2 *)CONCAT22(unaff_SS,&local_8e),0,0x68);
  local_8e = 0x28;
  local_8c = 0;
  local_8a = 8;
  local_88 = 0;
  local_86 = 8;
  local_84 = 0;
  local_82 = 1;
  local_80 = 1;
  local_7c = 0;
  local_7e = 0;
  local_6 = GETSYSCOLOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,0xf);
  local_66 = (undefined1)((ulong)local_6 >> 0x10);
  local_65 = (undefined1)((ulong)local_6 >> 8);
  local_64 = (undefined1)local_6;
  if (DAT_1058_82ea == 0) {
    uVar6 = 0xffffff;
  }
  else {
    uVar6 = GETSYSCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,0x14);
  }
  local_62 = (undefined1)((ulong)uVar6 >> 0x10);
  local_61 = (undefined1)((ulong)uVar6 >> 8);
  local_6._0_1_ = (undefined1)uVar6;
  local_60 = (undefined1)local_6;
  uVar5 = 0;
  local_6 = uVar6;
  do {
    if ((uVar5 & 1) == 0) {
      pcVar1 = (char *)0xaaaa;
      pcVar4 = (char *)s_list_style_1058_5551 + 4;
    }
    else {
      pcVar1 = (char *)s_list_style_1058_5551 + 4;
      pcVar4 = (char *)0xaaaa;
    }
    local_26[uVar5 * 2] = pcVar1;
    local_26[uVar5 * 2 + 1] = pcVar4;
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 8);
  uVar2 = GETDC((char *)s_Show_Status_Bar_1058_1326 + 2,0);
  uVar3 = CREATEDIBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0,&local_8e,unaff_SS,local_26,
                         unaff_SS,4,0,&local_8e,unaff_SS);
  RELEASEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar2);
  return uVar3;
}


