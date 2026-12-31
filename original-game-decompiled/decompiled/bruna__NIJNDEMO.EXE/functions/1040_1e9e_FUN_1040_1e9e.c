
/* ==== FUN_1040_1e9e @ 1040:1e9e ==== 
 * signature: undefined __stdcall16far FUN_1040_1e9e(void)
 * body: 1040:1e9e-1040:1f0c
 */

void __stdcall16far
FUN_1040_1e9e(undefined4 *param_1,undefined1 *param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  FUN_1040_21a8(puVar3,uVar4,0xb);
  uVar6 = *(undefined2 *)(puVar3 + 1);
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  TEXTOUT(0x1040,*param_2,(undefined1 *)param_2 + 1,uVar5,param_3,param_4);
  iVar2 = FUN_1040_1f0d(puVar3,uVar4,(undefined1 *)param_2,uVar5);
  FUN_1040_1d96(puVar3,uVar4,param_3,iVar2 + param_4);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x1040,puVar3,uVar4,uVar6);
  return;
}


