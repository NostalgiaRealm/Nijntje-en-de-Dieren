
/* ==== FUN_1040_5a1a @ 1040:5a1a ==== 
 * signature: undefined __stdcall16far FUN_1040_5a1a(void)
 * body: 1040:5a1a-1040:5a71
 */

void __stdcall16far FUN_1040_5a1a(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  if (*(int *)(iVar2 + 4) < 2) {
    FUN_1068_38a8((int)*(undefined4 *)(iVar2 + 6),(int)((ulong)*(undefined4 *)(iVar2 + 6) >> 0x10));
    *(undefined2 *)(iVar2 + 6) = 0;
    *(undefined2 *)(iVar2 + 8) = 0;
  }
  else {
    FUN_1040_5892((int)param_1,uVar3,*(undefined1 *)(iVar2 + 0x12),*(undefined2 *)(iVar2 + 0x10),
                  *(undefined2 *)(iVar2 + 0xe),*(undefined2 *)(iVar2 + 0xc),
                  *(undefined2 *)(iVar2 + 10));
  }
  return;
}


