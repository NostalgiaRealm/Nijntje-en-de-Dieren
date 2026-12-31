
/* ==== FUN_1010_9fe4 @ 1010:9fe4 ==== 
 * signature: undefined __stdcall16far FUN_1010_9fe4(undefined2 * param_1)
 * body: 1010:9fe4-1010:a049
 */

void __stdcall16far FUN_1010_9fe4(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  *param_1 = 0xad16;
  puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar2[0x2d] != 0 || puVar2[0x2c] != 0) {
    if (puVar2[0x2d] != 0 || (undefined4 *)puVar2[0x2c] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2[0x2c] + 4);
      (*(code *)*puVar1)();
    }
  }
  if (puVar2[0x2b] != 0 || puVar2[0x2a] != 0) {
    FUN_1040_2858(CONCAT22(puVar2[0x2b],puVar2[0x2a]));
  }
  FUN_1010_508a(param_1);
  return;
}


