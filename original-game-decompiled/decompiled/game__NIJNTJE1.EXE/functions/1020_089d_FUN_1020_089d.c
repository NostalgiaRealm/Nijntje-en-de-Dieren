
/* ==== FUN_1020_089d @ 1020:089d ==== 
 * signature: undefined __stdcall16far FUN_1020_089d(undefined4 * param_1, char param_2)
 * body: 1020:089d-1020:08c6
 */

void __stdcall16far FUN_1020_089d(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((int)(undefined4 *)param_1 + 0x92)) {
    *(char *)((int)(undefined4 *)param_1 + 0x92) = param_2;
    FUN_1058_2279(param_1);
  }
  return;
}


