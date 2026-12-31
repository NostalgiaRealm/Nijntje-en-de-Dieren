
/* ==== FUN_1000_7426 @ 1000:7426 ==== 
 * signature: undefined __stdcall16far FUN_1000_7426(undefined2 * param_1)
 * body: 1000:7426-1000:7503
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_7426(undefined2 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xa434;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
  }
  FUN_1000_4f9e(uVar3,(int)puVar1,iVar2);
  FUN_1038_4d42(puVar1 + 0x2d,iVar2);
  FUN_1038_4d42(puVar1 + 0x2a,iVar2);
  FUN_1038_4d42(puVar1 + 0x27,iVar2);
  FUN_1038_4d42(puVar1 + 0x24,iVar2);
  FUN_1038_4d42(puVar1 + 0x21,iVar2);
  FUN_1038_4d42(puVar1 + 0x1e,iVar2);
  FUN_1038_4d42(puVar1 + 0x1b,iVar2);
  FUN_1038_4d42(puVar1 + 0x18,iVar2);
  FUN_1038_6adc(puVar1,iVar2);
  return;
}


