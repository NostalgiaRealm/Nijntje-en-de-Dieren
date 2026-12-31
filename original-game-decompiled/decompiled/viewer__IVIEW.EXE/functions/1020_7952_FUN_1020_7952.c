
/* ==== FUN_1020_7952 @ 1020:7952 ==== 
 * signature: undefined __stdcall16far FUN_1020_7952(undefined4 param_1, int param_2)
 * body: 1020:7952-1020:7b07
 */

void __stdcall16far FUN_1020_7952(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  char *unaff_CS;
  int local_6;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0x42) != param_2) {
    if (((param_2 < 1) || (SBORROW2(param_2,1))) || (3 < param_2 + -1)) {
      *(int *)(iVar5 + 0x42) = param_2;
      *(undefined2 *)(iVar5 + 0x44) = 0;
      for (local_6 = 0; local_6 < *(int *)(iVar5 + 0x28); local_6 = local_6 + 1) {
        uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x30) >> 0x10);
        iVar6 = (int)*(undefined4 *)(iVar5 + 0x30);
        iVar4 = *(int *)(iVar6 + local_6 * 4);
        uVar9 = *(undefined2 *)(iVar6 + local_6 * 4 + 2);
        uVar3 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar4 + 8),
                                               (char *)*(undefined2 *)(iVar4 + 6)));
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        for (local_4 = 0; local_4 < (int)uVar3; local_4 = local_4 + 1) {
          cVar1 = ANSIUPPER(unaff_CS,(int)*(char *)((int)*(undefined4 *)(iVar4 + 6) + local_4));
          if ((cVar1 == *(char *)(iVar4 + 0xe)) && (local_4 - uVar3 != -1)) {
            puVar2 = (undefined2 *)(*(int *)(iVar4 + 6) + local_4);
            unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
            FUN_1040_4a3a((undefined2 *)
                          CONCAT22(*(undefined2 *)(iVar4 + 8),(undefined2 *)((int)puVar2 + 1)),
                          (undefined2 *)CONCAT22(*(undefined2 *)(iVar4 + 8),puVar2),
                          -(local_4 - uVar3));
            *(undefined1 *)((int)*(undefined4 *)(iVar4 + 6) + local_4) = 0x26;
            break;
          }
          unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
        }
      }
    }
    else {
      *(int *)(iVar5 + 0x42) = param_2;
      if ((param_2 == 1) || (param_2 == 2)) {
        *(undefined2 *)(iVar5 + 0x44) = 900;
      }
      else {
        *(undefined2 *)(iVar5 + 0x44) = 0xfc7c;
      }
      for (local_6 = 0; local_6 < *(int *)(iVar5 + 0x28); local_6 = local_6 + 1) {
        uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x30) >> 0x10);
        iVar6 = (int)*(undefined4 *)(iVar5 + 0x30);
        iVar4 = *(int *)(iVar6 + local_6 * 4);
        uVar9 = *(undefined2 *)(iVar6 + local_6 * 4 + 2);
        uVar3 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar4 + 8),
                                               (char *)*(undefined2 *)(iVar4 + 6)));
        for (local_4 = 0; local_4 < (int)uVar3; local_4 = local_4 + 1) {
          uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 6) >> 0x10);
          iVar6 = (int)*(undefined4 *)(iVar4 + 6);
          if ((*(char *)(iVar6 + local_4) == '&') && (local_4 - uVar3 != -1)) {
            puVar2 = (undefined2 *)(iVar6 + local_4);
            FUN_1040_4a3a((undefined2 *)CONCAT22(uVar8,puVar2),
                          (undefined2 *)CONCAT22(uVar8,(undefined2 *)((int)puVar2 + 1)),
                          -(local_4 - uVar3));
            break;
          }
        }
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      }
    }
    if (*(int *)(iVar5 + 0x28) != 0) {
      FUN_1020_7c7e(param_1);
      FUN_1020_7b1a(param_1);
      iVar4 = ISWINDOWVISIBLE(unaff_CS,*(undefined2 *)(iVar5 + 0x14));
      if (iVar4 != 0) {
        INVALIDATERECT((char *)s_Show_Status_Bar_1058_1326 + 2,1,0,0,*(undefined2 *)(iVar5 + 0x14));
      }
    }
  }
  return;
}


