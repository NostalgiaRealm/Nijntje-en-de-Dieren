
/* ==== FUN_1030_a3ae @ 1030:a3ae ==== 
 * signature: undefined __stdcall16far FUN_1030_a3ae(int * param_1, undefined2 param_2, int * param_3)
 * body: 1030:a3ae-1030:a3ff
 */

void __stdcall16far FUN_1030_a3ae(int *param_1,undefined2 param_2,int *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_1030_a1c2((int)param_3,param_2);
  if (*param_3 == 0) {
    FUN_1038_5158(*param_1,((int *)param_1)[1],uVar1);
  }
  else {
    iVar2 = GETWINDOWTEXTLENGTH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,uVar1);
    uVar3 = FUN_1028_8b54((int *)param_1,param_1._2_2_,iVar2);
    GETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,iVar2 + 1,uVar3,uVar1);
  }
  return;
}


