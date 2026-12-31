
/* ==== FUN_1040_1c38 @ 1040:1c38 ==== 
 * signature: undefined __stdcall16far FUN_1040_1c38(void)
 * body: 1040:1c38-1040:1c73
 */

void __stdcall16far FUN_1040_1c38(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar5 = puVar2;
  uVar6 = uVar3;
  (*(code *)*puVar1)();
  FUN_1040_21a8(puVar2,uVar3,1);
  uVar4 = *(undefined2 *)(puVar2 + 1);
  DRAWFOCUSRECT(0x1040,(int)param_2,(int)((ulong)param_2 >> 0x10));
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x1340,puVar2,uVar3,uVar4,puVar5,uVar6);
  return;
}


