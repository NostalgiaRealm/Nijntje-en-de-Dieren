
/* ==== FUN_1010_2973 @ 1010:2973 ==== 
 * signature: undefined __stdcall16far FUN_1010_2973(void)
 * body: 1010:2973-1010:299d
 */

void __stdcall16far FUN_1010_2973(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  if (2 < param_2) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    puVar2 = (undefined4 *)param_1;
    *(int *)(puVar2 + 0x3e) = param_2;
    FUN_1050_36ac(puVar2,uVar3);
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1050,puVar2,uVar3);
  }
  return;
}


