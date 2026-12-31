
/* ==== FUN_1038_38d0 @ 1038:38d0 ==== 
 * signature: bool __stdcall16far FUN_1038_38d0(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1038:38d0-1038:3938
 */

bool __stdcall16far FUN_1038_38d0(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  bool bVar1;
  
  FUN_1038_393a(param_1,param_2,(uint)(*(int *)(param_1 + 0x4c) == 0));
  bVar1 = *(int *)(param_1 + 0x4c) != 0;
  if (bVar1) {
    *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 0x4c);
    *(undefined2 *)(param_3 + 6) = *(undefined2 *)(param_1 + 0x4a);
    GLOBALUNLOCK((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                 *(undefined2 *)(param_1 + 0x4c));
    GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x4a));
  }
  return bVar1;
}


