
/* ==== FUN_1018_29fe @ 1018:29fe ==== 
 * signature: undefined __stdcall16far FUN_1018_29fe(undefined4 param_1)
 * body: 1018:29fe-1018:2b20
 */

void __stdcall16far FUN_1018_29fe(undefined4 param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined2 extraout_DX;
  int iVar7;
  undefined2 uVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  char *local_a;
  undefined2 local_8;
  int local_6;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  if (*(int *)(iVar7 + 0x60) == 0 && *(int *)(iVar7 + 0x5e) == 0) goto LAB_1018_2b13;
  pcVar9 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  FUN_1028_86b0(&local_a,unaff_SS);
  uVar1 = *(uint *)(iVar7 + 0x78);
  if (uVar1 == 0xe) {
LAB_1018_2a46:
    iVar4 = GETWINDOWTEXTLENGTH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
    uVar6 = *(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x5e) + 0x14);
    uVar10 = FUN_1028_8b54((int *)&local_a,unaff_SS,iVar4);
    GETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,iVar4 + 1,uVar10,uVar6);
    uVar6 = extraout_DX;
    if (*(int *)(iVar7 + 0x84) == 0 && *(int *)(iVar7 + 0x82) == 0) {
      puVar5 = FUN_1040_2879(local_6 + 1);
    }
    else {
      puVar5 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar7 + 0x82),*(int *)(iVar7 + 0x84),
                             local_6 + 1);
    }
    *(undefined2 *)(iVar7 + 0x82) = puVar5;
    *(undefined2 *)(iVar7 + 0x84) = uVar6;
    pcVar9 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar7 + 0x84),
                                   (char *)*(undefined2 *)(iVar7 + 0x82)),
                  (char *)CONCAT22(local_8,local_a));
  }
  else if ((uVar1 < 0xf) && (cVar3 = (char)uVar1, -1 < cVar3)) {
    if (cVar3 < '\x05') goto LAB_1018_2a46;
    if (('\0' < (char)(cVar3 + -4)) && ((char)(cVar3 + -5) < '\x02')) {
      pcVar9 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      uVar6 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x400);
      *(undefined2 *)(iVar7 + 0x88) = uVar6;
    }
  }
  puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x5e) + 0x34);
  (*(code *)*puVar2)(pcVar9,*(undefined2 *)(iVar7 + 0x5e),*(undefined2 *)(iVar7 + 0x60));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_a));
LAB_1018_2b13:
  FUN_1018_1cf2(param_1);
  return;
}


