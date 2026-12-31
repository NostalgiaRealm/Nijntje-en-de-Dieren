
/* ==== FUN_1058_1364 @ 1058:1364 ==== 
 * signature: undefined __stdcall16far FUN_1058_1364(undefined4 param_1, int param_2, int param_3)
 * body: 1058:1364-1058:139a
 */

void __stdcall16far FUN_1058_1364(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x2d) != param_3) || (*(int *)(iVar1 + 0x2b) != param_2)) {
    FUN_1058_1320(param_1);
    *(int *)(iVar1 + 0x2b) = param_2;
    *(int *)(iVar1 + 0x2d) = param_3;
  }
  return;
}


