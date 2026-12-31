
/* ==== FUN_1030_5a0a @ 1030:5a0a ==== 
 * signature: undefined __stdcall16far FUN_1030_5a0a(char * param_1, int param_2, undefined2 param_3, undefined4 param_4)
 * body: 1030:5a0a-1030:5bad
 */

void __stdcall16far FUN_1030_5a0a(char *param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  char *pcVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined2 uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  char *in_stack_0000ffc4;
  char *in_stack_0000ffc6;
  char *pcVar13;
  undefined2 uVar14;
  undefined4 local_26;
  uint local_22;
  char *local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  char *local_e;
  undefined4 local_c;
  uint local_8;
  undefined4 local_6;
  
  iVar10 = (int)((ulong)param_1 >> 0x10);
  pcVar8 = (char *)param_1;
  FUN_1038_5204(*(int *)(pcVar8 + 0x14));
  if (param_2 == 0) {
    pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    FUN_1028_b97a((undefined2 *)&local_26,unaff_SS);
    uVar12 = param_4;
    local_1e = param_4;
    if (*(int *)((int)param_4 + 4) != DAT_1058_6410) {
      pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      local_6 = FUN_1028_9de2((int)pcVar8,iVar10);
      uVar12 = CONCAT22(local_c._2_2_,(undefined2)local_c);
      if (local_6 != 0) {
        pcVar5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        uVar6 = GETMENU((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                        *(undefined2 *)((int)local_6 + 0x14));
        uVar12 = CONCAT22(local_c._2_2_,(undefined2)local_c);
        if (uVar6 != 0) {
          uVar3 = GETMENUITEMCOUNT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6);
          local_6 = (ulong)uVar3;
          uVar2 = local_6;
          local_6._2_2_ = 0;
          iVar9 = local_6._2_2_;
          local_8 = uVar6;
          local_6 = uVar2;
          while( true ) {
            pcVar5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
            uVar12 = CONCAT22(local_c._2_2_,(undefined2)local_c);
            if ((int)local_6 <= iVar9) break;
            iVar4 = GETSUBMENU((char *)s_Show_Status_Bar_1058_1326 + 2,iVar9);
            if (*(int *)((int)param_4 + 4) == iVar4) {
              pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
              uVar12 = FUN_1028_b550(local_8);
              break;
            }
            iVar9 = iVar9 + 1;
          }
        }
      }
    }
    local_c = uVar12;
    local_e = (char *)GETMENUITEMCOUNT(pcVar5,*(undefined2 *)((int)param_4 + 4));
    pcVar5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    for (local_20 = (char *)0x0; local_20 < local_e; local_20 = local_20 + 1) {
      uVar14 = *(undefined2 *)((int)param_4 + 4);
      pcVar11 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      local_22 = GETMENUITEMID(pcVar5,local_20);
      if (local_22 != 0) {
        if (local_22 == 0xffff) {
          uVar7 = *(undefined2 *)((int)param_4 + 4);
          uVar6 = GETSUBMENU((char *)s_Show_Status_Bar_1058_1326 + 2,local_20);
          pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          in_stack_0000ffc6 = (char *)s__acronym>_1058_5b29 + 2;
          local_1a = FUN_1028_b550(uVar6);
          iVar9 = (int)((ulong)local_1a >> 0x10);
          if (iVar9 != 0 || (int)local_1a != 0) {
            pcVar5 = (char *)*(undefined2 *)((int)local_1a + 4);
            in_stack_0000ffc6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
            pcVar11 = (char *)s_Show_Status_Bar_1058_1326 + 2;
            in_stack_0000ffc4 = (char *)0x5b46;
            local_22 = GETMENUITEMID((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0);
            pcVar13 = (char *)CONCAT22(uVar7,pcVar5);
            if ((local_22 != 0) && (local_22 != 0xffff)) {
              in_stack_0000ffc4 = (char *)0x0;
              pcVar1 = param_1;
              goto LAB_1030_5b58;
            }
          }
        }
        else {
          local_1a = 0;
          if ((*(int *)(pcVar8 + 0x1c) == 0) || (0xefff < local_22)) {
            uVar7 = 0;
          }
          else {
            uVar7 = 1;
          }
          pcVar13 = param_1;
          pcVar1 = (char *)CONCAT22(uVar7,in_stack_0000ffc6);
LAB_1030_5b58:
          FUN_1028_bbe4((undefined4 *)CONCAT22(unaff_SS,&local_26),(int)in_stack_0000ffc4,
                        (undefined4 *)(char *)pcVar1,(int)((ulong)pcVar1 >> 0x10));
          in_stack_0000ffc6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          in_stack_0000ffc4 = (char *)s__small>_1058_5b6c + 2;
          pcVar5 = (char *)GETMENUITEMCOUNT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                            *(undefined2 *)((int)param_4 + 4),pcVar13,uVar14);
          if (pcVar5 < local_e) {
            local_6 = CONCAT22(pcVar5,(int)local_6);
            for (local_20 = local_20 + ((int)pcVar5 - (int)local_e); local_20 < pcVar5;
                local_20 = local_20 + 1) {
              in_stack_0000ffc6 = (char *)*(undefined2 *)((int)param_4 + 4);
              in_stack_0000ffc4 = local_20;
              uVar6 = GETMENUITEMID();
              if (uVar6 != local_22) break;
            }
          }
          pcVar11 = (char *)s_Show_Status_Bar_1058_1326 + 2;
          local_e = pcVar5;
        }
      }
      pcVar5 = pcVar11;
    }
  }
  return;
}


