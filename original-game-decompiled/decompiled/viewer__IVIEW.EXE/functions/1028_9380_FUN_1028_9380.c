
/* ==== FUN_1028_9380 @ 1028:9380 ==== 
 * signature: undefined __stdcall16far FUN_1028_9380(undefined4 * param_1, int param_2)
 * body: 1028:9380-1028:9412
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1028_9380(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)_DAT_1058_6802 >> 0x10);
  iVar2 = (int)_DAT_1058_6802;
  if (((undefined4 *)*(int *)(iVar2 + 0x1e) == param_1) && (*(int *)(iVar2 + 0x20) == param_2)) {
    *(undefined2 *)(iVar2 + 0x20) = 0;
    *(undefined2 *)(iVar2 + 0x1e) = 0;
  }
  uVar3 = (undefined2)((ulong)_DAT_1058_6802 >> 0x10);
  iVar2 = (int)_DAT_1058_6802;
  if (((undefined4 *)*(int *)(iVar2 + 0x22) == param_1) && (*(int *)(iVar2 + 0x24) == param_2)) {
    *(undefined2 *)(iVar2 + 0x24) = 0;
    *(undefined2 *)(iVar2 + 0x22) = 0;
  }
  if (*(int *)((int)param_1 + 0x1a) != 0 || *(int *)(param_1 + 6) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)param_1[6] + 0x30);
    (*(code *)*puVar1)();
    *(undefined2 *)((int)param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 6) = 0;
  }
  FUN_1028_8f02(param_1,param_2);
  FUN_1028_8fba((int)param_1,param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0x60);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2);
  return;
}


