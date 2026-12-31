
/* ==== FUN_1010_5a24 @ 1010:5a24 ==== 
 * signature: undefined __stdcall16far FUN_1010_5a24(undefined2 * param_1)
 * body: 1010:5a24-1010:5aa5
 */

void __stdcall16far FUN_1010_5a24(undefined2 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  char *unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  *param_1 = 0xb27a;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar3[0x35] != 0 || puVar3[0x34] != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(puVar3[0x35],puVar3[0x34]));
  }
  if (puVar3[0x37] != 0 || puVar3[0x36] != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(puVar3[0x37],puVar3[0x36]));
  }
  if (puVar3[0x39] != 0 || puVar3[0x38] != 0) {
    puVar1 = (undefined4 *)puVar3[0x38];
    iVar2 = puVar3[0x39];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      (*(code *)*(undefined2 *)(undefined2 *)*puVar1)(unaff_CS,puVar1,iVar2);
    }
  }
  FUN_1010_508a(param_1);
  return;
}


