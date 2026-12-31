
/* ==== FUN_1030_a578 @ 1030:a578 ==== 
 * signature: undefined __stdcall16far FUN_1030_a578(int * param_1, undefined2 param_2, undefined2 param_3, int * param_4)
 * body: 1030:a578-1030:a61d
 */

void __stdcall16far FUN_1030_a578(int *param_1,undefined2 param_2,undefined2 param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  
  uVar1 = FUN_1030_a1dc((int)param_4,param_3);
  if (*param_4 == 0) {
    lVar4 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,*param_1,
                        param_1[1],0xffff,0x40d);
    if (lVar4 == -1) {
      FUN_1038_5158(*param_1,param_1[1],uVar1);
    }
  }
  else {
    iVar2 = GETWINDOWTEXTLENGTH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,uVar1);
    if (iVar2 == -1) {
      uVar3 = FUN_1028_8aaa(param_1,param_2,0xff);
      GETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x100,uVar3,uVar1);
      FUN_1028_8b20((undefined4 *)CONCAT22(param_2,param_1),0xffff);
    }
    else {
      uVar3 = FUN_1028_8b54(param_1,param_2,iVar2);
      GETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,iVar2 + 1,uVar3,uVar1);
    }
  }
  return;
}


