
/* ==== FUN_1060_095a @ 1060:095a ==== 
 * signature: undefined __stdcall16far FUN_1060_095a(void)
 * body: 1060:095a-1060:09b6
 */

/* WARNING: Unable to track spacebase fully for stack */

void __stdcall16far FUN_1060_095a(uint param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint *puVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint auStack_e [5];
  uint local_4;
  
  iVar3 = param_1 + 1;
  puVar6 = auStack_e + iVar3 * -2 + 4;
  puVar5 = (undefined1 *)param_2;
  for (iVar4 = iVar3 * 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = (undefined1 *)puVar6;
    puVar6 = (uint *)((int)puVar6 + 1);
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  auStack_e[4] = param_1;
  if (param_1 < 0x8000) {
    local_4 = 0;
    while( true ) {
      iVar4 = local_4 * 2;
      auStack_e[iVar3 * -2 + 3] = (auStack_e + iVar3 * -2 + iVar4 + 4)[1];
      auStack_e[iVar3 * -2 + 2] = auStack_e[iVar3 * -2 + iVar4 + 4];
      auStack_e[iVar3 * -2 + 1] = unaff_CS;
      unaff_CS = 0x1060;
      auStack_e[iVar3 * -2] = 0x9ab;
      FUN_1060_089e();
      if (local_4 == auStack_e[4]) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


