
/* ==== FUN_1010_5aa6 @ 1010:5aa6 ==== 
 * signature: undefined __stdcall16far FUN_1010_5aa6(undefined4 param_1)
 * body: 1010:5aa6-1010:5b42
 */

void __stdcall16far FUN_1010_5aa6(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  char *unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  *(undefined2 *)(iVar3 + 0x56) = 0;
  *(undefined2 *)(iVar3 + 0x54) = 0;
  *(undefined2 *)(iVar3 + 0x58) = 0;
  *(undefined2 *)(iVar3 + 0x5a) = 0xff;
  *(undefined2 *)(iVar3 + 0x5c) = 0xff;
  *(undefined2 *)(iVar3 + 0x5e) = 0;
  *(undefined2 *)(iVar3 + 0x60) = 0xff;
  *(undefined2 *)(iVar3 + 0x62) = 0xff;
  *(undefined2 *)(iVar3 + 100) = 0xc0c0;
  *(undefined2 *)(iVar3 + 0x66) = 0xc0;
  if (*(int *)(iVar3 + 0x6e) != 0 || *(int *)(iVar3 + 0x6c) != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(*(undefined2 *)(iVar3 + 0x6e),*(undefined2 *)(iVar3 + 0x6c)));
  }
  *(undefined2 *)(iVar3 + 0x6e) = 0;
  *(undefined2 *)(iVar3 + 0x6c) = 0;
  if (*(int *)(iVar3 + 0x72) != 0 || *(int *)(iVar3 + 0x70) != 0) {
    puVar1 = (undefined4 *)*(int *)(iVar3 + 0x70);
    iVar2 = *(int *)(iVar3 + 0x72);
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      (*(code *)*(undefined2 *)(undefined2 *)*puVar1)(unaff_CS,puVar1,iVar2,1);
    }
  }
  *(undefined2 *)(iVar3 + 0x72) = 0;
  *(undefined2 *)(iVar3 + 0x70) = 0;
  return;
}


