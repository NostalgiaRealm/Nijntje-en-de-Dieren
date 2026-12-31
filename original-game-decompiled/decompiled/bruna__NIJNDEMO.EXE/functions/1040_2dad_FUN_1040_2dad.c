
/* ==== FUN_1040_2dad @ 1040:2dad ==== 
 * signature: undefined __stdcall16near FUN_1040_2dad(void)
 * body: 1040:2dad-1040:2e25
 */

void FUN_1040_2dad(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int *piVar9;
  int local_6;
  int local_4;
  undefined2 uVar4;
  
  piVar9 = &local_6;
  uVar8 = 0;
  uVar7 = 4;
  uVar2 = (undefined2)((ulong)param_5 >> 0x10);
  puVar1 = (undefined4 *)param_5;
  puVar5 = puVar1;
  uVar6 = uVar2;
  (*(code *)*(undefined2 *)(undefined2 *)*param_5)();
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  if ((local_4 == 0) && (local_6 == 0x28)) {
    FUN_1040_2828(param_2,0x28,0,(int)param_3,uVar4,(int)param_4,uVar3,puVar1,uVar2);
  }
  else if ((local_4 == 0) && (local_6 == 0xc)) {
    FUN_1040_2bb5(param_2,0xc,0,(int)param_3,uVar4,(int)param_4,uVar3,puVar1,uVar2);
  }
  else {
    FUN_1040_2449(puVar5,uVar6,uVar7,uVar8,piVar9);
  }
  return;
}


