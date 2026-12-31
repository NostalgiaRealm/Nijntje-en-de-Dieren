
/* ==== TBitmapCanvas_virtual_14 @ 1040:52cb ==== 
 * signature: undefined __stdcall16far TBitmapCanvas_virtual_14(void)
 * body: 1040:52cb-1040:53a7
 */

void __stdcall16far TBitmapCanvas_virtual_14(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0x2b) != 0 || *(int *)(iVar5 + 0x2d) != 0) {
    FUN_1040_5c53((int)*(undefined4 *)(iVar5 + 0x2b),
                  (int)((ulong)*(undefined4 *)(iVar5 + 0x2b) >> 0x10));
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x2b) + 0xe);
    FUN_1040_5191(*(undefined2 *)((int)uVar1 + 10));
    uVar7 = 0x1040;
    uVar2 = CREATECOMPATIBLEDC(0x1040,0);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x2b) + 0xe);
    if (*(int *)((int)uVar1 + 10) == 0) {
      *(undefined2 *)(iVar5 + 0x2f) = 0;
    }
    else {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x2b) + 0xe);
      uVar7 = uVar2;
      uVar3 = SELECTOBJECT(0x1340,*(undefined2 *)((int)uVar1 + 10));
      *(undefined2 *)(iVar5 + 0x2f) = uVar3;
    }
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x2b) + 0xe);
    if (*(int *)((int)uVar1 + 0xc) == 0) {
      *(undefined2 *)(iVar5 + 0x31) = 0;
    }
    else {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x2b) + 0xe);
      uVar3 = uVar2;
      uVar4 = SELECTPALETTE(0x1340,1,*(undefined2 *)((int)uVar1 + 0xc));
      *(undefined2 *)(iVar5 + 0x31) = uVar4;
      REALIZEPALETTE(0x1340,uVar2,uVar3,uVar7);
    }
    FUN_1040_2143(iVar5,uVar6,uVar2);
    FUN_1060_0c2b((int)DAT_1070_14c6,(int)((ulong)DAT_1070_14c6 >> 0x10),iVar5,uVar6);
  }
  return;
}


