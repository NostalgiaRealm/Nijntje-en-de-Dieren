
/* ==== FUN_1058_6273 @ 1058:6273 ==== 
 * signature: undefined __stdcall16far FUN_1058_6273(void)
 * body: 1058:6273-1058:632e
 */

void __stdcall16far FUN_1058_6273(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x22) == param_3) && (*(int *)(iVar1 + 0x20) == param_2)) {
    *(undefined2 *)(iVar1 + 0x20) = 0;
    *(undefined2 *)(iVar1 + 0x22) = 0;
  }
  if ((*(int *)(iVar1 + 0x26) == param_3) && (*(int *)(iVar1 + 0x24) == param_2)) {
    *(undefined2 *)(iVar1 + 0x24) = 0;
    *(undefined2 *)(iVar1 + 0x26) = 0;
  }
  uVar2 = (undefined2)((ulong)DAT_1070_1584 >> 0x10);
  iVar1 = (int)DAT_1070_1584;
  if ((*(int *)(iVar1 + 0x2e) == param_3) && (*(int *)(iVar1 + 0x2c) == param_2)) {
    *(undefined2 *)(iVar1 + 0x2c) = 0;
    *(undefined2 *)(iVar1 + 0x2e) = 0;
  }
  uVar2 = (undefined2)((ulong)DAT_1070_1584 >> 0x10);
  iVar1 = (int)DAT_1070_1584;
  if ((*(int *)(iVar1 + 0x32) == param_3) && (*(int *)(iVar1 + 0x30) == param_2)) {
    *(undefined2 *)(iVar1 + 0x30) = 0;
    *(undefined2 *)(iVar1 + 0x32) = 0;
  }
  uVar2 = (undefined2)((ulong)DAT_1070_1584 >> 0x10);
  iVar1 = (int)DAT_1070_1584;
  if ((*(int *)(iVar1 + 0x3e) == param_3) && (*(int *)(iVar1 + 0x3c) == param_2)) {
    *(undefined2 *)(iVar1 + 0x3c) = 0;
    *(undefined2 *)(iVar1 + 0x3e) = 0;
  }
  FUN_1058_5b22((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  return;
}


