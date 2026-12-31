
/* ==== FUN_1028_820a @ 1028:820a ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_820a(undefined4 param_1)
 * body: 1028:820a-1028:825e
 */

undefined2 * __stdcall16far FUN_1028_820a(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 uVar3;
  undefined2 uVar4;
  char *pcVar5;
  undefined2 *puVar6;
  
  pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1 = (undefined2 *)FUN_1040_2bb2(8);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar6 = (undefined2 *)0x0;
  }
  else {
    pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    puVar6 = FUN_1028_81a0(puVar1,in_DX,0xffff);
  }
  uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = FUN_1040_3458(pcVar5,*(uint *)((int)param_1 + 4));
  ((undefined2 *)puVar6)[2] = uVar2;
  ((undefined2 *)puVar6)[3] = *(undefined2 *)((int)param_1 + 6);
  return puVar6;
}


