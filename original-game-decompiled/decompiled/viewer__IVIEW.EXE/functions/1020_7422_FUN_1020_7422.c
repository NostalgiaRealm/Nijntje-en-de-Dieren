
/* ==== FUN_1020_7422 @ 1020:7422 ==== 
 * signature: undefined __stdcall16far FUN_1020_7422(undefined2 param_1, undefined2 param_2, uint * param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6, undefined4 * param_7, undefined4 * param_8, undefined2 param_9, undefined4 param_10)
 * body: 1020:7422-1020:7509
 */

void __stdcall16far
FUN_1020_7422(undefined2 param_1,undefined2 param_2,uint *param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6,undefined4 *param_7,undefined4 *param_8,
             undefined2 param_9,undefined4 param_10)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  
  uVar11 = (undefined2)((ulong)param_10 >> 0x10);
  iVar9 = (int)param_10;
  uVar1 = *(undefined2 *)(iVar9 + 0x268);
  uVar2 = *(undefined2 *)(iVar9 + 0x26a);
  uVar3 = *(undefined2 *)(iVar9 + 0x26c);
  uVar4 = *(undefined2 *)(iVar9 + 0x26e);
  uVar12 = (undefined2)((ulong)param_7 >> 0x10);
  puVar10 = (undefined4 *)param_7;
  uVar8 = *param_7;
  puVar7 = (undefined2 *)((int)uVar8 + 0x70);
  (*(code *)*puVar7)();
  uVar5 = *(undefined2 *)(iVar9 + 0x25a);
  *(undefined2 *)(iVar9 + 0x25a) = *(undefined2 *)(puVar10 + 0x16);
  uVar6 = *(undefined2 *)(iVar9 + 0x254);
  *(undefined2 *)(iVar9 + 0x254) = 1;
  FUN_1000_a3a4(param_10,(uint *)CONCAT22(param_4,param_3),(undefined2 *)CONCAT22(param_6,param_5),1
                ,*(undefined2 *)(puVar10 + 0x1d),
                CONCAT22(*(undefined2 *)((int)puVar10 + 0x56),*(undefined2 *)(puVar10 + 0x15)),
                (undefined4 *)CONCAT22(param_9,param_8));
  *(undefined2 *)(iVar9 + 0x254) = uVar6;
  *(undefined2 *)(iVar9 + 0x25a) = uVar5;
  puVar7 = (undefined2 *)((int)uVar8 + 0x74);
  (*(code *)*puVar7)();
  *(undefined2 *)(iVar9 + 0x268) = uVar1;
  *(undefined2 *)(iVar9 + 0x26a) = uVar2;
  *(undefined2 *)(iVar9 + 0x26c) = uVar3;
  *(undefined2 *)(iVar9 + 0x26e) = uVar4;
  return;
}


