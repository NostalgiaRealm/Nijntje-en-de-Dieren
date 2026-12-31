
/* ==== FUN_1030_3eaf @ 1030:3eaf ==== 
 * signature: undefined __stdcall16far FUN_1030_3eaf(void)
 * body: 1030:3eaf-1030:3ed3
 */

void __stdcall16far FUN_1030_3eaf(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar2 + 0xde) = param_2;
  FUN_1050_36ac(puVar2,uVar3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1050,puVar2,uVar3);
  return;
}


