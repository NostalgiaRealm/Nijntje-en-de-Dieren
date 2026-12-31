
/* ==== FUN_1028_b9cc @ 1028:b9cc ==== 
 * signature: undefined __stdcall16far FUN_1028_b9cc(undefined4 param_1, int param_2)
 * body: 1028:b9cc-1028:baa2
 */

void __stdcall16far FUN_1028_b9cc(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  char *unaff_CS;
  undefined4 uVar5;
  undefined2 uVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 10) == 0 && *(int *)(iVar3 + 8) == 0) {
    if (param_2 == 0) {
      unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
      iVar1 = GETFOCUS();
      if (*(int *)((int)*(undefined4 *)(iVar3 + 0x10) + 0x14) == iVar1) {
        uVar2 = GETPARENT((char *)s_Show_Status_Bar_1058_1326 + 2,
                          *(undefined2 *)((int)*(undefined4 *)(iVar3 + 0x10) + 0x14));
        uVar5 = FUN_1028_8f48(uVar2);
        uVar6 = *(undefined2 *)((int)uVar5 + 0x14);
        uVar2 = GETNEXTDLGTABITEM((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,
                                  *(undefined2 *)(*(int *)(iVar3 + 0x10) + 0x14));
        uVar5 = FUN_1028_8f48(uVar2);
        uVar2 = SETFOCUS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                         *(undefined2 *)((int)uVar5 + 0x14),uVar6);
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        FUN_1028_8f48(uVar2);
      }
    }
    ENABLEWINDOW(unaff_CS,param_2);
  }
  else {
    if (*(int *)(iVar3 + 0xe) != 0 || *(int *)(iVar3 + 0xc) != 0) {
      return;
    }
    ENABLEMENUITEM(unaff_CS,CONCAT11(4,-(param_2 == 0) & 3),*(undefined2 *)(iVar3 + 6));
  }
  *(undefined2 *)(iVar3 + 0x14) = 1;
  return;
}


