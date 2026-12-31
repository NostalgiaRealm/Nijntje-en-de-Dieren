
/* ==== FUN_1060_315b @ 1060:315b ==== 
 * signature: undefined __stdcall16far FUN_1060_315b(void)
 * body: 1060:315b-1060:31c5;1060:31da-1060:31e3
 */

undefined4 * __stdcall16far FUN_1060_315b(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puStack_e;
  undefined1 *puStack_c;
  undefined2 uStack_a;
  undefined4 local_6;
  
  uStack_a = 0x3163;
  FUN_1060_2fd1();
  if ((undefined4 *)local_6 != (undefined4 *)0x0 || local_6._2_2_ != 0) {
    uStack_a = 0x3151;
    puStack_e = (undefined4 *)DAT_1070_0bbe;
    DAT_1070_0bbe = &puStack_e;
    *(byte *)((undefined4 *)local_6 + 6) = *(byte *)((undefined4 *)local_6 + 6) | 1;
    puStack_c = &stack0xfffe;
    FUN_1060_3091(&stack0xfffe);
    *(byte *)((undefined4 *)local_6 + 6) = *(byte *)((undefined4 *)local_6 + 6) | 2;
    puVar1 = (undefined2 *)((int)*local_6 + 0x18);
    (*(code *)*puVar1)();
    *(byte *)((undefined4 *)local_6 + 6) = *(byte *)((undefined4 *)local_6 + 6) & 0xfd;
    FUN_1060_0c2b((int)*(undefined4 *)((int)param_1 + 0x22),
                  (int)((ulong)*(undefined4 *)((int)param_1 + 0x22) >> 0x10),(undefined4 *)local_6,
                  local_6._2_2_);
    DAT_1070_0bbe = (undefined4 **)(undefined4 *)local_6;
  }
  return local_6;
}


