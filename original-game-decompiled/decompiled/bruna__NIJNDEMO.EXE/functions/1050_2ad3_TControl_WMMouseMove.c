
/* ==== TControl_WMMouseMove @ 1050:2ad3 ==== 
 * signature: undefined __stdcall16far TControl_WMMouseMove(void)
 * body: 1050:2ad3-1050:2b17
 */

void __stdcall16far TControl_WMMouseMove(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  puVar4 = (undefined4 *)param_1;
  uVar5 = uVar3;
  iVar6 = (int)param_2;
  uVar7 = param_2._2_2_;
  (*(code *)*puVar1)();
  uVar2 = FUN_1058_15fe(*(undefined2 *)((int)param_2 + 2));
  FUN_1068_3993(0x1058,(undefined4 *)param_1,uVar3,*(undefined2 *)((int)param_2 + 6),
                *(undefined2 *)((int)param_2 + 4),uVar2,puVar4,uVar5,iVar6,uVar7);
  return;
}


