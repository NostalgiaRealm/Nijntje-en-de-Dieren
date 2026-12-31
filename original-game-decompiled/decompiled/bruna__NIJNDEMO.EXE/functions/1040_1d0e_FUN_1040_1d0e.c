
/* ==== FUN_1040_1d0e @ 1040:1d0e ==== 
 * signature: undefined __stdcall16far FUN_1040_1d0e(void)
 * body: 1040:1d0e-1040:1d58
 */

void __stdcall16far FUN_1040_1d0e(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar8 = puVar3;
  uVar9 = uVar5;
  (*(code *)*puVar1)();
  FUN_1040_21a8(puVar3,uVar5,9);
  uVar7 = *(undefined2 *)(puVar3 + 1);
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  uVar4 = (undefined2)param_2;
  uVar2 = FUN_1040_1692((int)*(undefined4 *)((int)puVar3 + 0xf),
                        (int)((ulong)*(undefined4 *)((int)puVar3 + 0xf) >> 0x10));
  FRAMERECT(0x1040,uVar2,uVar4,uVar6);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x1340,puVar3,uVar5,uVar7,puVar8,uVar9);
  return;
}


