
/* ==== FUN_1028_a150 @ 1028:a150 ==== 
 * signature: undefined __stdcall16far FUN_1028_a150(undefined4 param_1, int * param_2, int param_3, int * param_4, int param_5, uint param_6, uint param_7, uint param_8)
 * body: 1028:a150-1028:a295
 */

void __stdcall16far
FUN_1028_a150(undefined4 param_1,int *param_2,int param_3,int *param_4,int param_5,uint param_6,
             uint param_7,uint param_8)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  char *unaff_CS;
  char *pcVar5;
  char *pcVar6;
  int unaff_SS;
  long lVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  uint local_4;
  
  local_8 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 == 0 && param_2 == (int *)0x0) {
    pcVar6 = (char *)*(undefined2 *)((int)param_1 + 0x14);
    pcVar5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    GETCLIENTRECT(unaff_CS,&local_10,unaff_SS);
  }
  else {
    pcVar6 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_10 = *param_2;
    local_e = param_2[1];
    local_c = param_2[2];
    local_a = param_2[3];
    pcVar5 = unaff_CS;
  }
  if (param_5 == 1) {
    local_12 = 0;
  }
  else {
    local_12 = BEGINDEFERWINDOWPOS(pcVar5,8,pcVar6);
    pcVar5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  }
  uVar2 = GETTOPWINDOW(pcVar5,*(undefined2 *)((int)param_1 + 0x14));
  local_4 = uVar2;
  do {
    uVar3 = local_8;
    pcVar6 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    if (uVar2 == 0) {
      if (param_5 == 1) {
        COPYRECT((char *)s_Show_Status_Bar_1058_1326 + 2,&local_10,unaff_SS,(int *)param_4);
      }
      else {
        if ((param_6 != 0) && (local_8 != 0)) {
          puVar9 = (undefined4 *)FUN_1028_8f48(local_8);
          local_4 = (uint)((ulong)puVar9 >> 0x10);
          if (param_5 == 2) {
            uVar4 = (undefined2)((ulong)param_4 >> 0x10);
            local_10 = local_10 + *param_4;
            local_e = local_e + ((int *)param_4)[1];
            local_c = local_c - ((int *)param_4)[2];
            local_a = local_a - ((int *)param_4)[3];
          }
          puVar1 = (undefined2 *)((int)*puVar9 + 0x3c);
          (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar9,0,
                             &local_10);
          pcVar6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          FUN_1028_a296(&local_12,unaff_SS,uVar3,&local_10,unaff_SS);
        }
        ENDDEFERWINDOWPOS(pcVar6,local_12);
      }
      return;
    }
    pcVar6 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    uVar3 = GETDLGCTRLID((char *)s_Show_Status_Bar_1058_1326 + 2,uVar2);
    if (uVar3 != param_6) {
      if ((param_8 <= uVar3) && (uVar3 <= param_7)) {
        pcVar6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        lVar7 = FUN_1028_8f5a(uVar2);
        if (lVar7 != 0) {
          SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,&local_12,unaff_SS,0,
                      0x361);
          uVar2 = local_8;
          goto LAB_1028_a1fd;
        }
      }
      uVar8 = GETWINDOWLONG(pcVar6,0xfff0);
      SETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,(int)uVar8,
                    (uint)((ulong)uVar8 >> 0x10) | 0x400,uVar2);
      uVar2 = local_8;
    }
LAB_1028_a1fd:
    local_8 = uVar2;
    uVar2 = GETNEXTWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,2);
  } while( true );
}


