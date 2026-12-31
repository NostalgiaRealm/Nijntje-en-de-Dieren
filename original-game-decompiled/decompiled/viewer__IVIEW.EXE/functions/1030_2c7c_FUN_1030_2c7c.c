
/* ==== FUN_1030_2c7c @ 1030:2c7c ==== 
 * signature: undefined2 __stdcall16far FUN_1030_2c7c(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1030:2c7c-1030:2dfd
 */

undefined2 __stdcall16far
FUN_1030_2c7c(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  char *unaff_CS;
  char *pcVar5;
  undefined2 unaff_SS;
  code *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  char *pcVar11;
  undefined2 uVar12;
  undefined2 local_1c;
  undefined2 local_1a;
  char *local_18;
  undefined2 local_12;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_6;
  
  iVar4 = 0x60;
  do {
    iVar1 = SETMESSAGEQUEUE(unaff_CS,iVar4);
    if (iVar1 != 0) break;
    iVar4 = iVar4 + -8;
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
  } while (iVar4 != 0);
  iVar4 = GETSYSTEMMETRICS((char *)s_Show_Status_Bar_1058_1326 + 2,0x29);
  pcVar6 = (code *)CONCAT22(DAT_1058_830e,DAT_1058_830c);
  if (iVar4 != 0) {
    pcVar6 = (code *)GETPROCADDRESS((char *)s_Show_Status_Bar_1058_1326 + 2,
                                    (char *)s_justify_1058_2077 + 1,
                                    (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf);
  }
  iVar4 = DAT_1058_6804;
  pcVar8 = DAT_1058_6802;
  DAT_1058_830e = (int)((ulong)pcVar6 >> 0x10);
  DAT_1058_830c = (code *)pcVar6;
  pcVar5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  local_6 = (char *)CONCAT22(DAT_1058_6804,DAT_1058_6802);
  if (DAT_1058_6804 != 0 || DAT_1058_6802 != (char *)0x0) {
    *(undefined2 *)(DAT_1058_6802 + 0x14) = param_5;
    *(int *)(pcVar8 + 0x16) = param_4;
    *(undefined2 *)(pcVar8 + 0x18) = param_2;
    *(undefined2 *)(pcVar8 + 0x1a) = param_3;
    *(undefined2 *)(pcVar8 + 0x1c) = param_1;
    pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
    FUN_1030_2dfe((int)pcVar8,iVar4);
    pcVar6 = (code *)CONCAT22(DAT_1058_830e,DAT_1058_830c);
  }
  DAT_1058_830e = (int)((ulong)pcVar6 >> 0x10);
  DAT_1058_830c = (code *)pcVar6;
  if (DAT_1058_82ea == 0) {
    uVar12 = 0xffff;
    pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
    uVar10 = 0x2f4c;
    uVar7 = SETWINDOWSHOOK(pcVar5,0x2f4c,(char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf);
  }
  else {
    uVar12 = 0xffff;
    pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
    uVar10 = 0x2f4c;
    uVar9 = 0;
    uVar3 = GETMODULEHANDLE();
    pcVar8 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    uVar2 = GETCURRENTTASK();
    uVar7 = SETWINDOWSHOOKEX((char *)s_Show_Status_Bar_1058_1326 + 2,uVar2,pcVar8,uVar3,uVar9);
  }
  DAT_1058_67ee = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1058_67ec = (undefined2)uVar7;
  if (param_4 == 0) {
    FUN_1040_4b62((undefined2 *)CONCAT22(unaff_SS,&local_1c),0,0x1a);
    local_1a = 0x8fea;
    local_18 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    local_12 = param_5;
    local_e = DAT_1058_82de;
    local_1c = 0xb;
    local_6 = &UNK_1028_7e1e;
    iVar4 = REGISTERCLASS();
    if (iVar4 != 0) {
      local_1c = 0;
      local_6 = "AfxControlBar";
      local_c = 0x10;
      iVar4 = REGISTERCLASS((char *)s_Show_Status_Bar_1058_1326 + 2,&local_1c);
      if (iVar4 != 0) {
        local_1c = 8;
        local_c = 0;
        iVar4 = FUN_1030_2c2c(1,0x7d96,(char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                              (undefined2 *)CONCAT22(unaff_SS,&local_1c));
        if (iVar4 != 0) {
          local_1c = 0xb;
          local_c = 6;
          iVar4 = FUN_1030_2c2c(2,0x7d87,(char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                (undefined2 *)CONCAT22(unaff_SS,&local_1c));
          uVar7 = CONCAT22(DAT_1058_67ee,DAT_1058_67ec);
          if (iVar4 != 0) goto LAB_1030_2ddd;
        }
      }
    }
    uVar3 = 0;
  }
  else {
LAB_1030_2ddd:
    DAT_1058_67ee = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1058_67ec = (undefined2)uVar7;
    if (DAT_1058_830e != 0 || DAT_1058_830c != (code *)0x0) {
      (*DAT_1058_830c)();
      uVar7 = CONCAT22(DAT_1058_67ee,DAT_1058_67ec);
    }
    DAT_1058_67ee = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1058_67ec = (undefined2)uVar7;
    SETERRORMODE((char *)s_Show_Status_Bar_1058_1326 + 2,0x8001,uVar10,pcVar11,uVar12);
    uVar3 = 1;
  }
  return uVar3;
}


