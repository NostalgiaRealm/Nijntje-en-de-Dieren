
/* ==== FUN_1060_0fd8 @ 1060:0fd8 ==== 
 * signature: undefined __stdcall16far FUN_1060_0fd8(void)
 * body: 1060:0fd8-1060:108a
 */

void __stdcall16far FUN_1060_0fd8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if ((param_2 < *(int *)(puVar1 + 2)) || (0x3ffc < param_2)) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (param_2 != *(int *)((int)puVar1 + 10)) {
    if (param_2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_1068_2521(param_2 << 2);
      if (*(int *)(puVar1 + 2) != 0) {
        FUN_1068_37fd(*(int *)(puVar1 + 2) << 2,uVar3,(int)puVar1[1],(int)((ulong)puVar1[1] >> 0x10)
                     );
      }
    }
    uStack_4 = (undefined2)((ulong)uVar3 >> 0x10);
    local_6 = (undefined2)uVar3;
    if (*(int *)((int)puVar1 + 10) != 0) {
      FUN_1068_253b(*(int *)((int)puVar1 + 10) << 2,*(undefined2 *)(puVar1 + 1),
                    *(undefined2 *)((int)puVar1 + 6));
    }
    *(undefined2 *)(puVar1 + 1) = local_6;
    *(undefined2 *)((int)puVar1 + 6) = uStack_4;
    *(int *)((int)puVar1 + 10) = param_2;
  }
  return;
}


