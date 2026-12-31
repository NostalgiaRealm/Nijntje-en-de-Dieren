
/* ==== FUN_1040_5bb5 @ 1040:5bb5 ==== 
 * signature: undefined __stdcall16far FUN_1040_5bb5(void)
 * body: 1040:5bb5-1040:5c1a
 */

ulong __stdcall16far FUN_1040_5bb5(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  cVar2 = FUN_1040_5b83(puVar4,uVar5);
  if (cVar2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + 0x18);
    puVar8 = puVar4;
    iVar3 = (*(code *)*puVar1)(0x1040,puVar4,uVar5,0);
    iVar3 = iVar3 + -1;
    uVar6 = FUN_1040_5a9e(puVar4,uVar5);
    uVar7 = FUN_1040_203c(uVar6,iVar3,puVar8);
  }
  else {
    uVar7 = 0xffffff;
  }
  return uVar7 | 0x2000000;
}


