
/* ==== FUN_1000_50a2 @ 1000:50a2 ==== 
 * signature: undefined __stdcall16far FUN_1000_50a2(undefined4 param_1)
 * body: 1000:50a2-1000:50ed
 */

void __stdcall16far FUN_1000_50a2(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  while( true ) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    if (*(int *)(iVar2 + 0x72) == 0 && *(int *)(iVar2 + 0x70) == 0) break;
    uVar1 = *(undefined2 *)(iVar2 + 0x72);
    *(undefined2 *)(iVar2 + 0x74) = *(undefined2 *)(iVar2 + 0x70);
    *(undefined2 *)(iVar2 + 0x76) = uVar1;
    uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x70) >> 0x10);
    iVar3 = (int)*(undefined4 *)(iVar2 + 0x70);
    uVar1 = *(undefined2 *)(iVar3 + 0xe);
    *(undefined2 *)(iVar2 + 0x70) = *(undefined2 *)(iVar3 + 0xc);
    *(undefined2 *)(iVar2 + 0x72) = uVar1;
    FUN_1040_2858(CONCAT22(*(undefined2 *)(iVar2 + 0x76),*(undefined2 *)(iVar2 + 0x74)));
  }
  return;
}


