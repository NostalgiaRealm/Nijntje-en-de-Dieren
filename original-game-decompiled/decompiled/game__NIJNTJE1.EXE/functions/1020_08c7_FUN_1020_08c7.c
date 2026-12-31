
/* ==== FUN_1020_08c7 @ 1020:08c7 ==== 
 * signature: undefined __stdcall16far FUN_1020_08c7(undefined4 * param_1, int param_2)
 * body: 1020:08c7-1020:08f0
 */

void __stdcall16far FUN_1020_08c7(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(int *)((int)(undefined4 *)param_1 + 0x99)) {
    *(int *)((int)(undefined4 *)param_1 + 0x99) = param_2;
    FUN_1058_2279(param_1);
  }
  return;
}


