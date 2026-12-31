
/* ==== FUN_1028_17a0 @ 1028:17a0 ==== 
 * signature: undefined __stdcall16far FUN_1028_17a0(undefined2 * param_1)
 * body: 1028:17a0-1028:1825
 */

void __stdcall16far FUN_1028_17a0(undefined2 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  char *unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  *param_1 = 0xd1cc;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar3[8] != 0 || puVar3[7] != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(puVar3[8],puVar3[7]));
  }
  if (puVar3[10] != 0 || puVar3[9] != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(puVar3[10],puVar3[9]));
  }
  if (puVar3[0xc] != 0 || puVar3[0xb] != 0) {
    puVar1 = (undefined4 *)puVar3[0xb];
    iVar2 = puVar3[0xc];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      (*(code *)*(undefined2 *)(undefined2 *)*puVar1)(unaff_CS,puVar1,iVar2,1);
    }
  }
  *param_1 = 0x9cce;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return;
}


