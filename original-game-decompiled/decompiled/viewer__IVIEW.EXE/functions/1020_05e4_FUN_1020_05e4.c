
/* ==== FUN_1020_05e4 @ 1020:05e4 ==== 
 * signature: undefined __stdcall16far FUN_1020_05e4(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1020:05e4-1020:07c8
 */

void __stdcall16far
FUN_1020_05e4(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined2 local_e [4];
  undefined2 local_6;
  undefined2 local_4;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  if ((((0 < *(int *)((int)puVar6 + 0x5e)) && (0 < *(int *)(puVar6 + 0x18))) &&
      (*(int *)((int)puVar6 + 0x56) != 0 || *(int *)(puVar6 + 0x15) != 0)) &&
     (uVar9 = (undefined2)((ulong)puVar6[0x15] >> 0x10), iVar7 = (int)puVar6[0x15],
     *(int *)(iVar7 + 6) != 0 || *(int *)(iVar7 + 4) != 0)) {
    puVar3 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar3)();
    local_4 = *(undefined2 *)((int)param_4 + 0x25a);
    *(undefined2 *)((int)param_4 + 0x25a) = *(undefined2 *)(puVar6 + 0x16);
    local_6 = *(undefined2 *)((int)param_4 + 0x254);
    *(undefined2 *)((int)param_4 + 0x254) = 1;
    if ((*(int *)((int)puVar6 + 0x12) == 0) &&
       (*(int *)((int)puVar6 + 0x16) == 0 && *(int *)(puVar6 + 5) == 0)) {
      DAT_1058_75c0 = *(int *)((int)param_4 + 0x24);
      DAT_1058_75c2 = *(undefined2 *)((int)param_4 + 0x26);
      DAT_1058_75c4 = *(int *)((int)param_4 + 0x2c);
      DAT_1058_75c6 = *(int *)((int)param_4 + 0x24a);
      DAT_1058_75c8 = *(int *)((int)param_4 + 0x24c);
    }
    piVar4 = (int *)((int)param_4 + 0x24a);
    FUN_1040_4b04((undefined2 *)CONCAT22(unaff_SS,local_e),(int *)CONCAT22(param_4._2_2_,piVar4),8);
    *piVar4 = ((*(int *)(puVar6 + 3) + *(int *)((int)puVar6 + 0x12) + *(int *)((int)param_4 + 0x23e)
               ) - DAT_1058_75c4) + DAT_1058_75c6;
    *(int *)((int)param_4 + 0x24c) =
         ((*(int *)((int)puVar6 + 0xe) + *(int *)(puVar6 + 5) + *(int *)((int)param_4 + 0x240)) -
         DAT_1058_75c0) + DAT_1058_75c8;
    *(int *)((int)param_4 + 0x24e) = *piVar4 + *(int *)((int)puVar6 + 0x6e);
    uVar5 = *(uint *)(puVar6 + 0x1c);
    if ((-1 < *(int *)((int)puVar6 + 0x72)) &&
       ((0 < *(int *)((int)puVar6 + 0x72) || (32000 < uVar5)))) {
      uVar5 = 32000;
    }
    *(int *)((int)param_4 + 0x250) = uVar5 + *(int *)((int)param_4 + 0x24c);
    uVar9 = *(undefined2 *)((int)param_4 + 0x2c);
    *(undefined2 *)((int)param_4 + 0x2c) = *(undefined2 *)((int)param_4 + 0x23e);
    uVar1 = *(undefined2 *)((int)param_4 + 0x24);
    uVar2 = *(undefined2 *)((int)param_4 + 0x26);
    iVar7 = *(int *)((int)param_4 + 0x240);
    *(int *)((int)param_4 + 0x24) = iVar7;
    *(int *)((int)param_4 + 0x26) = iVar7 >> 0xf;
    FUN_1000_ac5a(param_4,0,0,
                  CONCAT22(*(undefined2 *)((int)puVar6 + 0x56),*(undefined2 *)(puVar6 + 0x15)));
    FUN_1040_4b04((int *)CONCAT22(param_4._2_2_,piVar4),(undefined2 *)CONCAT22(unaff_SS,local_e),8);
    *(undefined2 *)((int)param_4 + 0x2c) = uVar9;
    *(undefined2 *)((int)param_4 + 0x24) = uVar1;
    *(undefined2 *)((int)param_4 + 0x26) = uVar2;
    *(undefined2 *)((int)param_4 + 0x254) = local_6;
    *(undefined2 *)((int)param_4 + 0x25a) = local_4;
    puVar3 = (undefined2 *)((int)*param_1 + 0x74);
    (*(code *)*puVar3)();
  }
  return;
}


