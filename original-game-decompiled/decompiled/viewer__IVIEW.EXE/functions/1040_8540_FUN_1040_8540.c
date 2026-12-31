
/* ==== FUN_1040_8540 @ 1040:8540 ==== 
 * signature: undefined __stdcall16far FUN_1040_8540(undefined4 * param_1)
 * body: 1040:8540-1040:8560;1040:8562-1040:8579
 */

void __stdcall16far FUN_1040_8540(undefined4 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)param_1 = 0xe976;
  *(undefined2 *)((int)(undefined4 *)param_1 + 2) =
       (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (*(int *)((undefined4 *)param_1 + 0xb) == 0) {
    FUN_1040_8822(param_1);
  }
  else {
    FUN_1040_857a(param_1);
  }
  FUN_1040_6aba((undefined2 *)param_1);
  return;
}


