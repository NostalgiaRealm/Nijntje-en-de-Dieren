
/* ==== FUN_1038_4d1a @ 1038:4d1a ==== 
 * signature: undefined2 __stdcall16far FUN_1038_4d1a(int param_1, undefined2 param_2)
 * body: 1038:4d1a-1038:4d40
 */

undefined2 __stdcall16far FUN_1038_4d1a(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_1038_4cea(param_1,param_2);
    uVar1 = DELETEOBJECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,uVar2);
  }
  return uVar1;
}


