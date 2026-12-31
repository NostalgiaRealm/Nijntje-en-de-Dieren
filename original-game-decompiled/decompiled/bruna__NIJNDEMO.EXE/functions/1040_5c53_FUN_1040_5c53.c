
/* ==== FUN_1040_5c53 @ 1040:5c53 ==== 
 * signature: undefined __stdcall16far FUN_1040_5c53(void)
 * body: 1040:5c53-1040:5cee
 */

void __stdcall16far FUN_1040_5c53(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_10 [14];
  
  uVar7 = *(undefined4 *)((int)param_1 + 0xe);
  uVar5 = (undefined2)((ulong)uVar7 >> 0x10);
  iVar2 = (int)uVar7;
  if ((*(int *)(iVar2 + 10) == 0) && (*(int *)(iVar2 + 6) != 0 || *(int *)(iVar2 + 8) != 0)) {
    FUN_1060_2252((int)*(undefined4 *)(iVar2 + 6),(int)((ulong)*(undefined4 *)(iVar2 + 6) >> 0x10),0
                  ,0);
    lVar6 = FUN_1060_226d((int)*(undefined4 *)(iVar2 + 6),
                          (int)((ulong)*(undefined4 *)(iVar2 + 6) >> 0x10));
    if (lVar6 != 0) {
      puVar1 = (undefined4 *)*(undefined4 *)(iVar2 + 6);
      (*(code *)*(undefined2 *)(undefined2 *)*puVar1)
                (0x1060,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),0xe,0,local_10);
      uVar10 = *(undefined2 *)(iVar2 + 8);
      uVar9 = *(undefined2 *)(iVar2 + 6);
      iVar3 = iVar2 + 10;
      iVar4 = iVar2 + 0xc;
      uVar8 = uVar5;
      uVar7 = FUN_1060_226d((int)*(undefined4 *)(iVar2 + 6),
                            (int)((ulong)*(undefined4 *)(iVar2 + 6) >> 0x10));
      FUN_1040_2dad((uint)uVar7 - 0xe,(int)((ulong)uVar7 >> 0x10) - (uint)((uint)uVar7 < 0xe),iVar4,
                    uVar5,iVar3,uVar8,uVar9,uVar10);
    }
  }
  return;
}


