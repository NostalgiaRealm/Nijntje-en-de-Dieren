
/* ==== FUN_1060_4bb0 @ 1060:4bb0 ==== 
 * signature: undefined __stdcall16far FUN_1060_4bb0(void)
 * body: 1060:4bb0-1060:4c12
 */

void __stdcall16far FUN_1060_4bb0(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  
  uVar6 = 1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  puVar4 = puVar2;
  uVar5 = uVar3;
  iVar7 = (int)param_2;
  uVar8 = param_2._2_2_;
  (*(code *)*puVar1)();
  FUN_1060_50bd((int)param_2,param_2._2_2_,0);
  FUN_1060_4af0(puVar2,uVar3,(int)param_2,param_2._2_2_);
  FUN_1060_505c((int)param_2,param_2._2_2_,0);
  puVar1 = (undefined2 *)((int)*param_1 + 0x20);
  (*(code *)*puVar1)(0x1060,puVar2,uVar3,0x4baf,0x1060,(int)*(undefined4 *)((int)param_2 + 8),
                     (int)((ulong)*(undefined4 *)((int)param_2 + 8) >> 0x10),(int)param_2,
                     param_2._2_2_,puVar4,uVar5,uVar6,iVar7,uVar8);
  return;
}


