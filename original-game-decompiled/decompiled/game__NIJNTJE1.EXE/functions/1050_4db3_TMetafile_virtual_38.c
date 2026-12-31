
/* ==== TMetafile_virtual_38 @ 1050:4db3 ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_38(undefined4 param_1, undefined4 * param_2)
 * body: 1050:4db3-1050:4e29
 */

void __stdcall16far TMetafile_virtual_38(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined2 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  
  FUN_1050_4a69(param_1);
  uVar4 = *(undefined4 *)((int)param_1 + 0xe);
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar2 = (int)uVar4;
  piVar7 = (int *)CONCAT22(uVar3,(int *)(iVar2 + 6));
  puVar8 = param_2;
  uVar4 = FUN_1068_222c(param_2);
  uVar1 = (undefined2)uVar4;
  uVar6 = (undefined2)((ulong)uVar4 >> 0x10);
  lVar5 = FUN_1068_226d(param_2);
  lVar5 = lVar5 - CONCAT22(uVar6,uVar1);
  FUN_1050_348b((undefined2 *)CONCAT22(uVar3,(undefined2 *)(iVar2 + 0xc)),
                (int *)CONCAT22(uVar3,(int *)(iVar2 + 10)),(int *)CONCAT22(uVar3,(int *)(iVar2 + 8))
                ,(uint)lVar5,(int)((ulong)lVar5 >> 0x10),piVar7,puVar8);
  FUN_1050_3f84(param_1);
  return;
}


