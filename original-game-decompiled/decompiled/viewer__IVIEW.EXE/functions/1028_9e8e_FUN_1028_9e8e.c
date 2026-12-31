
/* ==== FUN_1028_9e8e @ 1028:9e8e ==== 
 * signature: long __stdcall16far FUN_1028_9e8e(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1028:9e8e-1028:9f14
 */

long __stdcall16far FUN_1028_9e8e(int param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  char *pcVar3;
  long lVar4;
  undefined2 uVar5;
  
  pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  uVar5 = param_3;
  uVar1 = GETDLGITEM(unaff_CS,param_2);
  if (uVar1 != 0) {
    iVar2 = GETTOPWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1,uVar5);
    if ((iVar2 != 0) && (lVar4 = FUN_1028_9e8e(param_1,param_2,uVar1), lVar4 != 0)) {
      return lVar4;
    }
    if (param_1 == 0) {
      lVar4 = FUN_1028_8f48(uVar1);
      return lVar4;
    }
    pcVar3 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    lVar4 = FUN_1028_8f5a(uVar1);
    if (lVar4 != 0) {
      return lVar4;
    }
  }
  iVar2 = GETTOPWINDOW(pcVar3,param_3);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    lVar4 = FUN_1028_9e8e(param_1,param_2,iVar2);
    if (lVar4 != 0) break;
    iVar2 = GETNEXTWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,2);
  }
  return lVar4;
}


