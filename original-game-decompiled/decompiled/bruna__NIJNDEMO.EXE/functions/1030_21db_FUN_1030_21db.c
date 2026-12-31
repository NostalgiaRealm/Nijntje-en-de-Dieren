
/* ==== FUN_1030_21db @ 1030:21db ==== 
 * signature: undefined __stdcall16far FUN_1030_21db(void)
 * body: 1030:21db-1030:21ff
 */

void __stdcall16far FUN_1030_21db(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0x97) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0x97) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
  }
  return;
}


