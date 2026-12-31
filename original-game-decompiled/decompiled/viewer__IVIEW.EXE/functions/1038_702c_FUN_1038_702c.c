
/* ==== FUN_1038_702c @ 1038:702c ==== 
 * signature: bool __stdcall16far FUN_1038_702c(int param_1, undefined2 param_2, int param_3)
 * body: 1038:702c-1038:7073
 */

bool __stdcall16far FUN_1038_702c(int param_1,undefined2 param_2,int param_3)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int in_DX;
  
  puVar3 = FUN_1038_6e4a(param_1,param_2,0);
  bVar1 = in_DX != 0 || puVar3 != (undefined4 *)0x0;
  if (bVar1) {
    puVar2 = (undefined2 *)((int)*puVar3 + 0x94);
    (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,puVar3,in_DX,
                       param_3 == -0x1eaf);
  }
  return bVar1;
}


