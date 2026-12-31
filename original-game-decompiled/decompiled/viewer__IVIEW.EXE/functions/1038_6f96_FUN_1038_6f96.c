
/* ==== FUN_1038_6f96 @ 1038:6f96 ==== 
 * signature: bool __stdcall16far FUN_1038_6f96(int param_1, undefined2 param_2)
 * body: 1038:6f96-1038:6fce
 */

bool __stdcall16far FUN_1038_6f96(int param_1,undefined2 param_2)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int in_DX;
  
  puVar3 = FUN_1038_6e4a(param_1,param_2,0);
  bVar1 = in_DX != 0 || puVar3 != (undefined4 *)0x0;
  if (bVar1) {
    puVar2 = (undefined2 *)((int)*puVar3 + 0x98);
    (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,puVar3,in_DX);
  }
  return bVar1;
}


