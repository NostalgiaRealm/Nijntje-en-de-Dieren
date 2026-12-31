
/* ==== FUN_1060_4b42 @ 1060:4b42 ==== 
 * signature: undefined __stdcall16far FUN_1060_4b42(void)
 * body: 1060:4b42-1060:4bae
 */

void __stdcall16far FUN_1060_4b42(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar8 = 0x4b41;
  uVar4 = (undefined2)((ulong)*(undefined4 *)((int)param_2 + 8) >> 0x10);
  uVar2 = (undefined2)*(undefined4 *)((int)param_2 + 8);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x20);
  puVar6 = puVar3;
  uVar7 = uVar5;
  (*(code *)*puVar1)();
  FUN_1060_4a9c(puVar3,uVar5,(int)param_2,param_2._2_2_);
  FUN_1060_50bd((int)param_2,param_2._2_2_,1);
  if ((*(byte *)(puVar3 + 6) & 0x10) != 0) {
    FUN_1060_505c((int)param_2,param_2._2_2_,1);
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  (*(code *)*puVar1)(0x1060,puVar3,uVar5,0,(int)param_2,param_2._2_2_,puVar6,uVar7,uVar2,uVar4,uVar8
                    );
  return;
}


