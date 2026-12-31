
/* ==== FUN_1040_1e00 @ 1040:1e00 ==== 
 * signature: undefined __stdcall16far FUN_1040_1e00(void)
 * body: 1040:1e00-1040:1e42
 */

void __stdcall16far
FUN_1040_1e00(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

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
  FUN_1040_21a8(puVar2,uVar3,0xd);
  uVar4 = *(undefined2 *)(puVar2 + 1);
  RECTANGLE(0x1040,param_2,param_3,param_4,param_5);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x1340,puVar2,uVar3,uVar4,puVar5,uVar6);
  return;
}


