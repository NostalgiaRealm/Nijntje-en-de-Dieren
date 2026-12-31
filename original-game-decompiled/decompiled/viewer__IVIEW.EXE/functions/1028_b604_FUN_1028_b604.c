
/* ==== FUN_1028_b604 @ 1028:b604 ==== 
 * signature: undefined2 __stdcall16far FUN_1028_b604(int param_1, undefined2 param_2)
 * body: 1028:b604-1028:b62a
 */

undefined2 __stdcall16far FUN_1028_b604(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_1028_b5a4(param_1,param_2);
    uVar1 = DESTROYMENU((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,uVar2);
  }
  return uVar1;
}


