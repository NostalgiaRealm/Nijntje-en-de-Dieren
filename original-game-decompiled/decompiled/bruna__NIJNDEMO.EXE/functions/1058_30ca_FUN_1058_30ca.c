
/* ==== FUN_1058_30ca @ 1058:30ca ==== 
 * signature: undefined __stdcall16far FUN_1058_30ca(void)
 * body: 1058:30ca-1058:314c
 */

void __stdcall16far FUN_1058_30ca(undefined4 *param_1,int *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar3 = (int *)param_2;
  if (*param_2 == 0x84) {
    FUN_1058_307d(&stack0xfffe);
    if ((piVar3[5] == 0) && (piVar3[4] == 1)) {
      piVar3[4] = -1;
      piVar3[5] = -1;
    }
  }
  else if (*param_2 == 0x14) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    puVar6 = (undefined4 *)param_1;
    uVar7 = uVar5;
    (*(code *)*puVar1)();
    uVar2 = *(undefined4 *)((int)(undefined4 *)param_1 + 0x9e);
    uVar5 = FUN_1040_1692((int)uVar2,(int)((ulong)uVar2 >> 0x10));
    FILLRECT(0x1040,uVar5,puVar6,uVar7);
    piVar3[4] = 1;
    piVar3[5] = 0;
  }
  else {
    FUN_1058_307d(&stack0xfffe);
  }
  return;
}


