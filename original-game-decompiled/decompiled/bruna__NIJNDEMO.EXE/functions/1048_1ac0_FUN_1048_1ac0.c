
/* ==== FUN_1048_1ac0 @ 1048:1ac0 ==== 
 * signature: undefined __stdcall16near FUN_1048_1ac0(void)
 * body: 1048:1ac0-1048:1b42;1048:1b5e-1048:1b68
 */

undefined1 FUN_1048_1ac0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 *puStack_c;
  undefined4 *puStack_a;
  undefined4 *puStack_8;
  undefined1 local_3;
  
  local_3 = 0;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  puVar3 = (undefined4 *)param_3;
  if (*(char *)(puVar3 + 8) != '\0') {
    if (*(int *)((int)puVar3 + 0x45) != 0 || *(int *)((int)puVar3 + 0x47) != 0) {
      puStack_8 = (undefined4 *)*(undefined2 *)((int)puVar3 + 0x45);
      puStack_a = (undefined4 *)*(undefined2 *)((int)*(undefined4 *)((int)puVar3 + 0x45) + 0x2f);
      puStack_c = param_1;
      cVar2 = FUN_1048_1ac0();
      if (cVar2 == '\0') {
        return 0;
      }
    }
    puStack_a = param_1;
    puStack_c = (undefined4 *)0x1b10;
    puStack_8 = puVar3;
    cVar2 = FUN_1048_1a75();
    if ((cVar2 != '\0') && (*(int *)((int)puVar3 + 0x2f) == param_2)) {
      puStack_8 = (undefined4 *)0x1ab6;
      puStack_c = (undefined4 *)DAT_1070_0bbe;
      puVar1 = (undefined2 *)((int)*param_3 + 0x30);
      DAT_1070_0bbe = &puStack_c;
      puStack_a = (undefined4 *)&stack0xfffe;
      (*(code *)*puVar1)();
      local_3 = 1;
      DAT_1070_0bbe = (undefined4 **)puVar3;
    }
  }
  return local_3;
}


