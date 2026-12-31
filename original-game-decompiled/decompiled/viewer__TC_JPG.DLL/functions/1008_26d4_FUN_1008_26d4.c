
/* ==== FUN_1008_26d4 @ 1008:26d4 ==== 
 * signature: undefined __cdecl16far FUN_1008_26d4(undefined4 param_1)
 * body: 1008:26d4-1008:2780
 */

void __cdecl16far FUN_1008_26d4(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 *puVar7;
  undefined4 uVar8;
  
  puVar7 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
  puVar7 = (undefined2 *)(*(code *)*puVar7)();
  uVar3 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar2 = (undefined2 *)puVar7;
  *(undefined2 *)((int)param_1 + 0x138) = puVar2;
  *(undefined2 *)((int)param_1 + 0x13a) = uVar3;
  *puVar7 = 0x2422;
  puVar2[1] = 0x1008;
  iVar6 = *(int *)((int)param_1 + 0x92);
  uVar1 = *(undefined2 *)((int)param_1 + 0x94);
  iVar5 = 0;
  while( true ) {
    if (*(int *)((int)param_1 + 0x18) <= iVar5) break;
    puVar7 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
    uVar8 = (*(code *)*puVar7)(unaff_CS,param_1,1,0x100);
    uVar4 = (undefined2)((ulong)uVar8 >> 0x10);
    *(undefined2 *)(iVar6 + 0x2a) = (int)uVar8;
    *(undefined2 *)(iVar6 + 0x2c) = uVar4;
    unaff_CS = 0x1000;
    FUN_1000_0660((undefined2 *)CONCAT22(uVar4,(undefined2 *)*(undefined2 *)(iVar6 + 0x2a)),0,0x100)
    ;
    puVar2[iVar5 + 0x16] = 0xffff;
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x2e;
  }
  return;
}


