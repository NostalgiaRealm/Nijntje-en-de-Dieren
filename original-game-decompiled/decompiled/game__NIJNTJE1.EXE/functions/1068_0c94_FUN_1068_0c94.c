
/* ==== FUN_1068_0c94 @ 1068:0c94 ==== 
 * signature: undefined __stdcall16far FUN_1068_0c94(undefined4 * param_1, int param_2)
 * body: 1068:0c94-1068:0cfa
 */

void __stdcall16far FUN_1068_0c94(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined4 *)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 < 0) || (*(int *)(puVar1 + 2) <= param_2)) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + -1;
  if (param_2 < *(int *)(puVar1 + 2)) {
    FUN_1070_38a8((*(int *)(puVar1 + 2) - param_2) * 4,
                  (undefined1 *)
                  CONCAT22((int)((ulong)puVar1[1] >> 0x10),
                           (undefined1 *)((int)puVar1[1] + param_2 * 4)),
                  (undefined1 *)
                  CONCAT22((int)((ulong)puVar1[1] >> 0x10),
                           (undefined1 *)((int)puVar1[1] + (param_2 + 1) * 4)));
  }
  return;
}


