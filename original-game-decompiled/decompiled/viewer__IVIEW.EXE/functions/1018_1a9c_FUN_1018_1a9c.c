
/* ==== FUN_1018_1a9c @ 1018:1a9c ==== 
 * signature: undefined __stdcall16far FUN_1018_1a9c(undefined2 * param_1)
 * body: 1018:1a9c-1018:1b3b
 */

void __stdcall16far FUN_1018_1a9c(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  *param_1 = 0xba56;
  puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar2[0x30] != 0 || puVar2[0x2f] != 0) {
    if (puVar2[0x30] != 0 || (undefined4 *)puVar2[0x2f] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2[0x2f] + 4);
      (*(code *)*puVar1)();
    }
  }
  if (puVar2[0x32] != 0 || puVar2[0x31] != 0) {
    FUN_1040_2858(CONCAT22(puVar2[0x32],puVar2[0x31]));
  }
  if (puVar2[0x34] != 0 || puVar2[0x33] != 0) {
    FUN_1040_2858(CONCAT22(puVar2[0x34],puVar2[0x33]));
  }
  if (puVar2[0x36] != 0 || puVar2[0x35] != 0) {
    FUN_1040_2858(CONCAT22(puVar2[0x36],puVar2[0x35]));
  }
  FUN_1018_015a(param_1);
  return;
}


