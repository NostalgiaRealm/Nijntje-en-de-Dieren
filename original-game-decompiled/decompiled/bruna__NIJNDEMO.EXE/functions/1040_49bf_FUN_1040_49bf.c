
/* ==== FUN_1040_49bf @ 1040:49bf ==== 
 * signature: undefined __stdcall16far FUN_1040_49bf(void)
 * body: 1040:49bf-1040:4a68
 */

void __stdcall16far FUN_1040_49bf(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (1 < *(int *)((int)*(undefined4 *)(iVar4 + 0xe) + 4)) {
    uVar6 = FUN_1068_3879(0x71a,0x1040,1);
    uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar1 = (int)uVar6;
    uVar2 = COPYMETAFILE(0x1068,0,0);
    *(undefined2 *)(iVar1 + 6) = uVar2;
    *(undefined2 *)(iVar1 + 10) = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 10);
    *(undefined2 *)(iVar1 + 8) = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 8);
    *(undefined2 *)(iVar1 + 0xc) = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xc);
    FUN_1040_48bc((int)*(undefined4 *)(iVar4 + 0xe),
                  (int)((ulong)*(undefined4 *)(iVar4 + 0xe) >> 0x10));
    *(int *)(iVar4 + 0xe) = iVar1;
    *(undefined2 *)(iVar4 + 0x10) = uVar3;
    FUN_1040_48ae((int)*(undefined4 *)(iVar4 + 0xe),
                  (int)((ulong)*(undefined4 *)(iVar4 + 0xe) >> 0x10));
  }
  return;
}


