
/* ==== TControl_WMRButtonDown @ 1050:29c5 ==== 
 * signature: undefined __stdcall16far TControl_WMRButtonDown(void)
 * body: 1050:29c5-1050:2a20
 */

void __stdcall16far TControl_WMRButtonDown(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  uVar7 = FUN_1050_19d4(puVar3,uVar5,*(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 6));
  cVar2 = FUN_1050_2928(puVar3,uVar5,(int)((ulong)uVar7 >> 0x10),(int)uVar7);
  if (cVar2 == '\0') {
    FUN_1050_27a5(puVar3,uVar5,0,1,iVar4,uVar6);
  }
  return;
}


