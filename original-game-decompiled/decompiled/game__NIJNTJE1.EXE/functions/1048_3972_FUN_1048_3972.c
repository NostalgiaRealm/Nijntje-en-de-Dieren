
/* ==== FUN_1048_3972 @ 1048:3972 ==== 
 * signature: undefined __stdcall16far FUN_1048_3972(undefined4 * param_1, int param_2)
 * body: 1048:3972-1048:39c7
 */

void __stdcall16far FUN_1048_3972(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0xe1) != param_2) {
    if ((*(int *)((int)puVar2 + 0xe1) == 0) || (param_2 == 0)) {
      *(int *)((int)puVar2 + 0xe1) = param_2;
      FUN_1058_400d(param_1);
    }
    else {
      *(int *)((int)puVar2 + 0xe1) = param_2;
      uVar1 = FUN_1058_64ad(param_1);
      if ((char)uVar1 != '\0') {
        FUN_1048_3936(param_1);
      }
    }
  }
  return;
}


