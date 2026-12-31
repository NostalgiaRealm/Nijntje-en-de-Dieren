
/* ==== TBitmap_virtual_24 @ 1040:626f ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_24(void)
 * body: 1040:626f-1040:62b4
 */

void __stdcall16far TBitmap_virtual_24(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0xe);
  if (*(int *)(iVar2 + 0x10) != param_2) {
    FUN_1040_5892(iVar1,uVar3,
                  CONCAT11((char)((uint)*(int *)(iVar2 + 0x10) >> 8),*(undefined1 *)(iVar2 + 0x12)),
                  param_2,*(undefined2 *)(iVar2 + 0xe),*(undefined2 *)(iVar2 + 0xc),
                  *(undefined2 *)(iVar2 + 10));
    FUN_1040_3f84(iVar1,uVar3,iVar1,uVar3);
  }
  return;
}


