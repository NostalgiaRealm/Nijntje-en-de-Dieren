
/* ==== FUN_1020_1e17 @ 1020:1e17 ==== 
 * signature: undefined __stdcall16far FUN_1020_1e17(undefined4 * param_1)
 * body: 1020:1e17-1020:1e3a
 */

void __stdcall16far FUN_1020_1e17(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)(undefined4 *)param_1 + 0x1a) != 0 || *(int *)((undefined4 *)param_1 + 7) != 0)
  {
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)(0x1070,param_1);
  }
  return;
}


