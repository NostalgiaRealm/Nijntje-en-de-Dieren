
/* ==== FUN_1010_508a @ 1010:508a ==== 
 * signature: undefined __stdcall16far FUN_1010_508a(undefined2 * param_1)
 * body: 1010:508a-1010:5253
 */

void __stdcall16far FUN_1010_508a(undefined2 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  char *unaff_CS;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  *param_1 = 0xb12a;
  puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar4[0x15] != 0 || puVar4[0x14] != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(puVar4[0x15],puVar4[0x14]));
  }
  if (puVar4[0x17] != 0 || puVar4[0x16] != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(puVar4[0x17],puVar4[0x16]));
  }
  if (puVar4[0x29] != 0 || puVar4[0x28] != 0) {
    puVar1 = (undefined4 *)puVar4[0x28];
    iVar2 = puVar4[0x29];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)(unaff_CS,puVar1,iVar2);
    }
  }
  if (puVar4[0x19] != 0 || puVar4[0x18] != 0) {
    puVar1 = (undefined4 *)puVar4[0x18];
    iVar2 = puVar4[0x19];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)(unaff_CS,puVar1,iVar2);
    }
  }
  if (puVar4[0x1b] != 0 || puVar4[0x1a] != 0) {
    puVar1 = (undefined4 *)puVar4[0x1a];
    iVar2 = puVar4[0x1b];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)(unaff_CS,puVar1,iVar2);
    }
  }
  if (puVar4[0x1d] != 0 || puVar4[0x1c] != 0) {
    puVar1 = (undefined4 *)puVar4[0x1c];
    iVar2 = puVar4[0x1d];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)(unaff_CS,puVar1,iVar2);
    }
  }
  if (puVar4[0x1f] != 0 || puVar4[0x1e] != 0) {
    puVar1 = (undefined4 *)puVar4[0x1e];
    iVar2 = puVar4[0x1f];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)(unaff_CS,puVar1,iVar2);
    }
  }
  if (puVar4[0x21] != 0 || puVar4[0x20] != 0) {
    puVar1 = (undefined4 *)puVar4[0x20];
    iVar2 = puVar4[0x21];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)(unaff_CS,puVar1,iVar2);
    }
  }
  if (puVar4[0x23] != 0 || puVar4[0x22] != 0) {
    puVar1 = (undefined4 *)puVar4[0x22];
    iVar2 = puVar4[0x23];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)(unaff_CS,puVar1,iVar2);
    }
  }
  if (puVar4[0x25] != 0 || puVar4[0x24] != 0) {
    puVar1 = (undefined4 *)puVar4[0x24];
    iVar2 = puVar4[0x25];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)(unaff_CS,puVar1,iVar2);
    }
  }
  if (puVar4[0x27] != 0 || puVar4[0x26] != 0) {
    FUN_1040_2858(CONCAT22(puVar4[0x27],puVar4[0x26]));
  }
  *param_1 = 0x9cce;
  puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return;
}


