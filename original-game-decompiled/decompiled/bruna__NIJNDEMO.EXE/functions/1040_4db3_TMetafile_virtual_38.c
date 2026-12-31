
/* ==== TMetafile_virtual_38 @ 1040:4db3 ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_38(void)
 * body: 1040:4db3-1040:4e29
 */

void __stdcall16far TMetafile_virtual_38(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long lVar6;
  long lVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1040_4a69(iVar1,uVar4);
  uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0xe);
  iVar3 = iVar2 + 6;
  uVar8 = uVar5;
  uVar9 = (undefined2)param_2;
  uVar10 = param_2._2_2_;
  lVar6 = FUN_1060_222c((undefined2)param_2,param_2._2_2_);
  lVar7 = FUN_1060_226d((undefined2)param_2,param_2._2_2_);
  FUN_1040_348b(iVar2 + 0xc,uVar5,iVar2 + 10,uVar5,iVar2 + 8,uVar5,lVar7 - lVar6,iVar3,uVar8,uVar9,
                uVar10);
  FUN_1040_3f84(iVar1,uVar4,iVar1,uVar4);
  return;
}


