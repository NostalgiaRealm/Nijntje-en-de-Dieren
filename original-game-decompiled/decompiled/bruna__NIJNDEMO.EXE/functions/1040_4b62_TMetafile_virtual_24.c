
/* ==== TMetafile_virtual_24 @ 1040:4b62 ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_24(void)
 * body: 1040:4b62-1040:4bda
 */

void __stdcall16far TMetafile_virtual_24(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0xe) == 0 && *(int *)(iVar1 + 0x10) == 0) {
    unaff_CS = 0x1040;
    FUN_1040_4a69(iVar1,uVar3);
  }
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0xe);
  if (*(int *)(iVar2 + 0xc) != 0) {
    param_2 = MULDIV(unaff_CS,*(undefined2 *)((int)DAT_1070_1584 + 0x1e),
                     *(undefined2 *)(iVar2 + 0xc));
  }
  if (*(int *)((int)*(undefined4 *)(iVar1 + 0xe) + 10) != param_2) {
    FUN_1040_49bf(iVar1,uVar3);
    *(int *)((int)*(undefined4 *)(iVar1 + 0xe) + 10) = param_2;
    FUN_1040_3f84(iVar1,uVar3,iVar1,uVar3);
  }
  return;
}


