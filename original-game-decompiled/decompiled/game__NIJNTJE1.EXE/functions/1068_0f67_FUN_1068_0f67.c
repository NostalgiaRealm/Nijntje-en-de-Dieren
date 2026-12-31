
/* ==== FUN_1068_0f67 @ 1068:0f67 ==== 
 * signature: undefined __stdcall16far FUN_1068_0f67(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1068:0f67-1068:0fa6
 */

void __stdcall16far
FUN_1068_0f67(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_4 < 0) || (*(int *)((undefined4 *)param_1 + 2) <= param_4)) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  uVar1 = ((undefined4 *)param_1)[1];
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  puVar2 = (undefined2 *)((int)uVar1 + param_4 * 4);
  *puVar2 = param_2;
  puVar2[1] = param_3;
  return;
}


