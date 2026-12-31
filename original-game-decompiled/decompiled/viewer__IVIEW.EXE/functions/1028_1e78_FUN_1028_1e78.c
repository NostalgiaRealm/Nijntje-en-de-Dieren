
/* ==== FUN_1028_1e78 @ 1028:1e78 ==== 
 * signature: undefined __stdcall16far FUN_1028_1e78(undefined2 * param_1)
 * body: 1028:1e78-1028:1f42
 */

void __stdcall16far FUN_1028_1e78(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  *param_1 = 0xd208;
  puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar2[3] != 0 || puVar2[2] != 0) {
    if (puVar2[3] != 0 || (undefined4 *)puVar2[2] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2[2] + 4);
      (*(code *)*puVar1)();
    }
  }
  if (puVar2[5] != 0 || puVar2[4] != 0) {
    if (puVar2[5] != 0 || (undefined4 *)puVar2[4] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2[4] + 4);
      (*(code *)*puVar1)();
    }
  }
  if (puVar2[9] != 0 || puVar2[8] != 0) {
    if (puVar2[9] != 0 || (undefined4 *)puVar2[8] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2[8] + 4);
      (*(code *)*puVar1)();
    }
  }
  if (puVar2[7] != 0 || puVar2[6] != 0) {
    if (puVar2[7] != 0 || (undefined4 *)puVar2[6] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2[6] + 4);
      (*(code *)*puVar1)();
    }
  }
  *param_1 = 0x9cce;
  puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return;
}


