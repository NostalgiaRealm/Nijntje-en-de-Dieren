
/* ==== FUN_1030_a4fc @ 1030:a4fc ==== 
 * signature: undefined __stdcall16far FUN_1030_a4fc(int * param_1, undefined2 param_2, int * param_3)
 * body: 1030:a4fc-1030:a576
 */

void __stdcall16far FUN_1030_a4fc(int *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  int iVar6;
  
  pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
  iVar1 = FUN_1030_a1dc((int)param_3,param_2);
  if (*param_3 == 0) {
    iVar6 = 0x40d;
    uVar5 = 0xffff;
    iVar2 = ((int *)param_1)[1];
    iVar1 = *param_1;
  }
  else {
    iVar2 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,0,0,0x409);
    if (iVar2 == -1) {
      FUN_1028_8744((int *)param_1,param_1._2_2_);
      return;
    }
    uVar5 = 0x40a;
    iVar6 = iVar1;
    iVar3 = SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,iVar2,0x40b);
    pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    FUN_1028_8b54((int *)param_1,param_1._2_2_,iVar3);
  }
  SENDMESSAGE(pcVar4,iVar1,iVar2,uVar5,iVar6);
  return;
}


