
/* ==== FUN_1040_5cf9 @ 1040:5cf9 ==== 
 * signature: undefined __stdcall16far FUN_1040_5cf9(void)
 * body: 1040:5cf9-1040:5d6e;1040:5d83-1040:5d97
 */

void __stdcall16far FUN_1040_5cf9(undefined4 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 in_stack_0000ffe6;
  
  uVar4 = *(undefined4 *)((int)param_1 + 0xe);
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar2 = (int)uVar4;
  if (*(int *)(iVar2 + 6) == 0 && *(int *)(iVar2 + 8) == 0) {
    uVar4 = FUN_1068_3879();
    DAT_1070_0bbe = &stack0xffee;
    puVar1 = &stack0xffee;
    if (*(int *)(iVar2 + 10) != 0) {
      in_stack_0000ffe6 = *(undefined2 *)(iVar2 + 0xc);
      FUN_1040_38db(in_stack_0000ffe6,*(undefined2 *)(iVar2 + 10),uVar4);
      puVar1 = DAT_1070_0bbe;
    }
    DAT_1070_0bbe = puVar1;
    FUN_1060_2252(uVar4,0,0);
    DAT_1070_0bbe = (undefined1 *)in_stack_0000ffe6;
    *(undefined2 *)(iVar2 + 6) = (int)uVar4;
    *(undefined2 *)(iVar2 + 8) = (int)((ulong)uVar4 >> 0x10);
  }
  return;
}


