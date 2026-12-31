
/* ==== FUN_1030_3e65 @ 1030:3e65 ==== 
 * signature: undefined __stdcall16far FUN_1030_3e65(void)
 * body: 1030:3e65-1030:3e89
 */

void __stdcall16far FUN_1030_3e65(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  *(undefined1 *)(puVar2 + 0x37) = param_2;
  FUN_1050_36ac(puVar2,uVar3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1050,puVar2,uVar3);
  return;
}


