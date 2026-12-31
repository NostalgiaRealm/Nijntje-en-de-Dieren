
/* ==== FUN_1068_2aab @ 1068:2aab ==== 
 * signature: undefined __stdcall16far FUN_1068_2aab(void)
 * body: 1068:2aab-1068:2ada
 */

void __stdcall16far FUN_1068_2aab(uint param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined1 in_ZF;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_1068_29fe();
  if ((bool)in_ZF) {
    bVar3 = CARRY2(param_2 * *(int *)((int)param_3 + 4),
                   (uint)((ulong)param_1 * (ulong)*(uint *)((int)param_3 + 4) >> 0x10));
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    if (bVar3) {
      DAT_1070_0bde = uVar2;
    }
  }
  return;
}


