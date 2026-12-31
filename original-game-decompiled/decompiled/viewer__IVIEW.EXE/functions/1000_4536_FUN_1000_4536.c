
/* ==== FUN_1000_4536 @ 1000:4536 ==== 
 * signature: undefined __stdcall16far FUN_1000_4536(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:4536-1000:45c3
 */

void __stdcall16far
FUN_1000_4536(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined1 local_a [8];
  
  uVar9 = *(undefined2 *)((int)param_1 + 0x5a);
  uVar7 = 5;
  while( true ) {
    uVar4 = GETWINDOW(unaff_CS,uVar7);
    if (uVar4 == 0) break;
    uVar8 = uVar4;
    GETWINDOWRECT((char *)s_Show_Status_Bar_1058_1326 + 2,local_a,unaff_SS);
    iVar1 = ISWINDOWVISIBLE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar4,uVar8,uVar9);
    iVar2 = ISICONIC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar4);
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    iVar3 = ISWINDOWENABLED((char *)s_Show_Status_Bar_1058_1326 + 2,uVar4);
    if (((iVar1 != 0) && (iVar2 == 0)) && (iVar3 != 0)) {
      uVar5 = FUN_1028_8f48(uVar4);
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
      lVar6 = FUN_1030_5906(uVar5);
      if (lVar6 != 0) {
        unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
        SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_2,param_3,
                    param_4,param_5);
      }
    }
    uVar7 = 2;
  }
  return;
}


