
/* ==== FUN_1018_2c56 @ 1018:2c56 ==== 
 * signature: undefined __stdcall16far FUN_1018_2c56(undefined4 param_1, int * param_2)
 * body: 1018:2c56-1018:2f36
 */

void __stdcall16far FUN_1018_2c56(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int in_DX;
  undefined2 extraout_DX;
  undefined2 uVar4;
  int extraout_DX_00;
  int iVar5;
  undefined2 uVar6;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  char *local_e;
  undefined2 local_c;
  int local_a;
  uint *local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = (uint *)0x0;
  if (((int *)param_2)[1] != 0 || *param_2 != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    FUN_1028_0a72(param_2,(char *)0x35a0,0x1058);
  }
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (((((*(int *)(iVar5 + 0x78) == 0) || (*(int *)(iVar5 + 0x78) == 1)) ||
       (*(int *)(iVar5 + 0x78) == 2)) ||
      ((*(int *)(iVar5 + 0x78) == 4 || (*(int *)(iVar5 + 0x78) == 3)))) ||
     (*(int *)(iVar5 + 0x78) == 0xe)) {
    if (*(int *)(iVar5 + 0x60) != 0 || *(int *)(iVar5 + 0x5e) != 0) {
      FUN_1028_86b0(&local_e,unaff_SS);
      iVar1 = GETWINDOWTEXTLENGTH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                  *(undefined2 *)((int)*(undefined4 *)(iVar5 + 0x5e) + 0x14));
      uVar4 = *(undefined2 *)((int)*(undefined4 *)(iVar5 + 0x5e) + 0x14);
      uVar7 = FUN_1028_8b54((int *)&local_e,unaff_SS,iVar1);
      GETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,iVar1 + 1,uVar7,uVar4);
      uVar4 = extraout_DX;
      if (*(int *)(iVar5 + 0x84) == 0 && *(int *)(iVar5 + 0x82) == 0) {
        puVar2 = FUN_1040_2879(local_a + 1);
      }
      else {
        puVar2 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar5 + 0x82),*(int *)(iVar5 + 0x84),
                               local_a + 1);
      }
      *(undefined2 *)(iVar5 + 0x82) = puVar2;
      *(undefined2 *)(iVar5 + 0x84) = uVar4;
      FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar5 + 0x84),
                                     (char *)*(undefined2 *)(iVar5 + 0x82)),
                    (char *)CONCAT22(local_c,local_e));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_e));
      in_DX = extraout_DX_00;
    }
    FUN_1028_0a72(param_2,(char *)*(undefined2 *)(iVar5 + 0x62),*(int *)(iVar5 + 100));
    FUN_1028_0a72(param_2,(char *)0x35a2,0x1058);
    if (*(int *)(iVar5 + 0x84) == 0 && *(int *)(iVar5 + 0x82) == 0) {
      return;
    }
  }
  else {
    if ((*(int *)(iVar5 + 0x78) != 6) && (*(int *)(iVar5 + 0x78) != 5)) {
      if (*(int *)(iVar5 + 0x78) != 0xd) {
        return;
      }
      if (*(int *)(iVar5 + 100) == 0 && *(int *)(iVar5 + 0x62) == 0) {
        return;
      }
      if (*(int *)(iVar5 + 0x80) == 0 && *(int *)(iVar5 + 0x7e) == 0) {
        return;
      }
      FUN_1028_0a72(param_2,(char *)*(undefined2 *)(iVar5 + 0x62),*(int *)(iVar5 + 100));
      FUN_1028_0a72(param_2,(char *)0x35a9,0x1058);
      uVar3 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar5 + 0x80),
                                             (char *)*(undefined2 *)(iVar5 + 0x7e)));
      local_6 = FUN_1040_2879(uVar3 * 3 + 10);
      local_4 = in_DX;
      FUN_1010_0ed4((undefined1 *)CONCAT22(in_DX,local_6),
                    (char *)CONCAT22(*(undefined2 *)(iVar5 + 0x80),
                                     (char *)*(undefined2 *)(iVar5 + 0x7e)));
      FUN_1028_0a72(param_2,(char *)local_6,local_4);
      FUN_1040_2858((uint *)CONCAT22(local_4,local_6));
      return;
    }
    if (*(int *)(iVar5 + 0x60) != 0 || *(int *)(iVar5 + 0x5e) != 0) {
      uVar7 = SENDMESSAGE(unaff_CS,0,0,0,0x400);
      in_DX = (int)((ulong)uVar7 >> 0x10);
      *(undefined2 *)(iVar5 + 0x88) = (int)uVar7;
    }
    if (*(int *)(iVar5 + 0x88) == 0) {
      return;
    }
    FUN_1028_0a72(param_2,(char *)*(undefined2 *)(iVar5 + 0x62),*(int *)(iVar5 + 100));
    FUN_1028_0a72(param_2,(char *)0x35a4,0x1058);
    if (*(int *)(iVar5 + 0x84) == 0 && *(int *)(iVar5 + 0x82) == 0) {
      FUN_1028_0a72(param_2,(char *)0x35a6,0x1058);
      return;
    }
  }
  uVar3 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar5 + 0x84),
                                         (char *)*(undefined2 *)(iVar5 + 0x82)));
  local_6 = FUN_1040_2879(uVar3 * 3 + 10);
  local_4 = in_DX;
  FUN_1010_0ed4((undefined1 *)CONCAT22(in_DX,local_6),
                (char *)CONCAT22(*(undefined2 *)(iVar5 + 0x84),(char *)*(undefined2 *)(iVar5 + 0x82)
                                ));
  FUN_1028_0a72(param_2,(char *)local_6,local_4);
  FUN_1040_2858((uint *)CONCAT22(local_4,local_6));
  return;
}


