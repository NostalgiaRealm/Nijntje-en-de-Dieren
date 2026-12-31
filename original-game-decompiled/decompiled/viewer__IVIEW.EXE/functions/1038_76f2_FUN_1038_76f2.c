
/* ==== FUN_1038_76f2 @ 1038:76f2 ==== 
 * signature: undefined __stdcall16far FUN_1038_76f2(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1038:76f2-1038:7747
 */

void __stdcall16far FUN_1038_76f2(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1028_9fac(param_1,param_2,1,param_3,0);
  iVar2 = FUN_1028_9fac(param_1,param_2,1,param_4,1);
  SCROLLWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0,iVar2 - param_4,
               iVar1 - param_3);
  return;
}


