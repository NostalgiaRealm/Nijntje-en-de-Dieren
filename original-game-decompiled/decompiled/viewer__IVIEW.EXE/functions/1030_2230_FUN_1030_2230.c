
/* ==== FUN_1030_2230 @ 1030:2230 ==== 
 * signature: undefined __stdcall16far FUN_1030_2230(undefined2 * param_1, int param_2)
 * body: 1030:2230-1030:226e
 */

void __stdcall16far FUN_1030_2230(undefined2 *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = 0xdba6;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  for (iVar1 = 0; iVar1 < (int)param_1[0x15]; iVar1 = iVar1 + 1) {
    FUN_1030_888a((undefined2 *)CONCAT22(param_2,param_1),0,(char *)0x0,iVar1);
  }
  FUN_1030_8070(param_1,param_2);
  return;
}


