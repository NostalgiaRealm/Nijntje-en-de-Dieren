
/* ==== FUN_1040_4652 @ 1040:4652 ==== 
 * signature: undefined __stdcall16near FUN_1040_4652(uint * param_1, int * param_2, undefined4 param_3)
 * body: 1040:4652-1040:46f9
 */

void FUN_1040_4652(uint *param_1,int *param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (*param_1 < 9) {
    *param_1 = 0;
  }
  else {
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    iVar2 = (int)param_3;
    FUN_1040_453d(param_1,param_2,2,*(int *)(iVar2 + 8) + 1);
    puVar1 = (undefined1 *)*param_2;
    *param_2 = *param_2 + 1;
    *puVar1 = 0x2f;
    FUN_1040_453d(param_1,param_2,2,*(int *)(iVar2 + 6));
    puVar1 = (undefined1 *)*param_2;
    *param_2 = *param_2 + 1;
    *puVar1 = 0x2f;
    FUN_1040_453d(param_1,param_2,2,*(int *)(iVar2 + 10) % 100);
    *param_1 = *param_1 - 2;
  }
  return;
}


