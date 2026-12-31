
/* ==== FUN_1028_0b67 @ 1028:0b67 ==== 
 * signature: undefined __stdcall16far FUN_1028_0b67(void)
 * body: 1028:0b67-1028:0ba6
 */

void __stdcall16far FUN_1028_0b67(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  FUN_1068_27e3();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  iVar2 = FUN_1028_0b1e(puVar3,uVar4);
  FUN_1050_17bf(puVar3,uVar4,(*(int *)((int)puVar3 + 0x17f) + -1) * iVar2 + 1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1050,puVar3,uVar4);
  return;
}


