
/* ==== FUN_1068_108b @ 1068:108b ==== 
 * signature: undefined __stdcall16far FUN_1068_108b(undefined4 * param_1, int param_2)
 * body: 1068:108b-1068:10f9
 */

void __stdcall16far FUN_1068_108b(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined4 *)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 < 0) || (0x3ffc < param_2)) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (*(int *)((int)puVar1 + 10) < param_2) {
    FUN_1068_0fd8(param_1,param_2);
  }
  if (*(int *)(puVar1 + 2) < param_2) {
    FUN_1070_38cc(0,(param_2 - *(int *)(puVar1 + 2)) * 4,
                  (undefined1 *)
                  CONCAT22((int)((ulong)puVar1[1] >> 0x10),
                           (undefined1 *)((int)puVar1[1] + *(int *)(puVar1 + 2) * 4)));
  }
  *(int *)(puVar1 + 2) = param_2;
  return;
}


