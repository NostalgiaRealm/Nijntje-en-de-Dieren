
/* ==== FUN_1048_1b69 @ 1048:1b69 ==== 
 * signature: undefined __stdcall16far FUN_1048_1b69(void)
 * body: 1048:1b69-1048:1c37
 */

char __stdcall16far FUN_1048_1b69(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  long lVar5;
  uint local_6;
  char local_3;
  
  local_3 = '\0';
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x1e) != 0) {
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    local_6 = (uint)*(byte *)((int)param_2 + 2);
    iVar1 = GETKEYSTATE();
    if (iVar1 < 0) {
      local_6 = local_6 + 0x2000;
    }
    iVar1 = GETKEYSTATE(0x1340,0x11);
    if (iVar1 < 0) {
      local_6 = local_6 + 0x4000;
    }
    if ((*(uint *)((int)param_2 + 6) & 0x2000) != 0) {
      local_6 = local_6 + 0x8000;
    }
    lVar5 = FUN_1048_193a(iVar2,uVar3,2,local_6);
    if ((((lVar5 != 0) && (local_3 = FUN_1048_1ac0(&stack0xfffe,local_6,lVar5), local_3 == '\0')) &&
        (*(uint *)((int)lVar5 + 0x2f) != local_6)) &&
       (lVar5 = FUN_1048_193a(iVar2,uVar3,2,local_6), lVar5 != 0)) {
      local_3 = FUN_1048_1ac0(&stack0xfffe,local_6,lVar5);
    }
  }
  return local_3;
}


