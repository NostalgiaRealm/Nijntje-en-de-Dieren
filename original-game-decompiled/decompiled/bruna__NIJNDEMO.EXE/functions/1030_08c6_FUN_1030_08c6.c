
/* ==== FUN_1030_08c6 @ 1030:08c6 ==== 
 * signature: undefined __stdcall16far FUN_1030_08c6(void)
 * body: 1030:08c6-1030:099b
 */

void __stdcall16far FUN_1030_08c6(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long lVar8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (param_2 != *(int *)(iVar4 + 4)) {
    iVar1 = (param_2 + 0xf) / 0x10 << 1;
    iVar2 = (*(int *)(iVar4 + 4) + 0xf) / 0x10 << 1;
    if (iVar1 != iVar2) {
      if (iVar1 == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = FUN_1068_2521(iVar1);
        FUN_1068_3821(0,iVar1,lVar8);
      }
      uStack_4 = (undefined2)((ulong)lVar8 >> 0x10);
      local_6 = (undefined2)lVar8;
      if (iVar2 != 0) {
        if (lVar8 != 0) {
          uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 6) >> 0x10);
          uVar5 = (undefined2)*(undefined4 *)(iVar4 + 6);
          uVar3 = FUN_1030_08a7(&stack0xfffe,iVar1,iVar2);
          FUN_1068_37fd(uVar3,lVar8,uVar5,uVar7);
        }
        FUN_1068_253b(iVar2,*(undefined2 *)(iVar4 + 6),*(undefined2 *)(iVar4 + 8));
      }
      *(undefined2 *)(iVar4 + 6) = local_6;
      *(undefined2 *)(iVar4 + 8) = uStack_4;
    }
    *(int *)(iVar4 + 4) = param_2;
  }
  return;
}


