
/* ==== TGraphic_virtual_08 @ 1040:3f1d ==== 
 * signature: undefined __stdcall16far TGraphic_virtual_08(void)
 * body: 1040:3f1d-1040:3f83
 */

void __stdcall16far TGraphic_virtual_08(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  cVar2 = FUN_1068_3b7e(0x6c6,0x1040,(int)param_2,param_2._2_2_);
  puVar3 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (cVar2 != '\0') {
    uVar7 = *(undefined2 *)((int)param_2 + 6);
    uVar6 = *(undefined2 *)((int)param_2 + 4);
    uVar5 = FUN_1068_3a06(puVar3,uVar4);
    cVar2 = FUN_1068_3b7e(uVar5,uVar6,uVar7);
    if (cVar2 != '\0') {
      puVar1 = (undefined2 *)((int)*param_1 + 8);
      (*(code *)*puVar1)(0x1068,puVar3,uVar4,*(undefined2 *)((int)param_2 + 4),
                         *(undefined2 *)((int)param_2 + 6));
      return;
    }
  }
  TPersistent_virtual_08(puVar3,uVar4,(int)param_2,param_2._2_2_);
  return;
}


