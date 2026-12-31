
/* ==== FUN_1068_0fd8 @ 1068:0fd8 ==== 
 * signature: undefined __stdcall16far FUN_1068_0fd8(undefined4 * param_1, int param_2)
 * body: 1068:0fd8-1068:108a
 */

void __stdcall16far FUN_1068_0fd8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined1 *local_6;
  undefined2 uStack_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if ((param_2 < *(int *)(puVar1 + 2)) || (0x3ffc < param_2)) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (param_2 != *(int *)((int)puVar1 + 10)) {
    if (param_2 == 0) {
      puVar3 = (undefined1 *)0x0;
    }
    else {
      puVar3 = (undefined1 *)FUN_1070_25cc();
      if (*(int *)(puVar1 + 2) != 0) {
        FUN_1070_38a8(*(int *)(puVar1 + 2) << 2,puVar3,(undefined1 *)puVar1[1]);
      }
    }
    uStack_4 = (undefined2)((ulong)puVar3 >> 0x10);
    local_6 = (undefined1 *)puVar3;
    if (*(int *)((int)puVar1 + 10) != 0) {
      FUN_1070_25e6();
    }
    *(undefined1 **)(puVar1 + 1) = local_6;
    *(undefined2 *)((int)puVar1 + 6) = uStack_4;
    *(int *)((int)puVar1 + 10) = param_2;
  }
  return;
}


