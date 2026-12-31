
/* ==== FUN_1040_1cbf @ 1040:1cbf ==== 
 * signature: undefined __stdcall16far FUN_1040_1cbf(void)
 * body: 1040:1cbf-1040:1d0d
 */

void __stdcall16far
FUN_1040_1cbf(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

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
  FUN_1040_21a8(puVar2,uVar3,9);
  uVar4 = *(undefined2 *)(puVar2 + 1);
  EXTFLOODFILL(0x1040,*(undefined2 *)(param_2 * 2 + 0x626),param_3,param_4,param_5,param_6);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x1340,puVar2,uVar3,uVar4,puVar5,uVar6);
  return;
}


