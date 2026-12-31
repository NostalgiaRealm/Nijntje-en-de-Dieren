
/* ==== FUN_1030_ccd0 @ 1030:ccd0 ==== 
 * signature: undefined __stdcall16far FUN_1030_ccd0(undefined4 * param_1, undefined2 param_2)
 * body: 1030:ccd0-1030:cd2c
 */

void __stdcall16far FUN_1030_ccd0(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  puVar5 = (undefined4 *)(*(code *)*puVar1)();
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar2 = (undefined4 *)puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar5 + 0x68);
    iVar3 = (*(code *)*puVar1)();
    if ((iVar3 != 0) && (*(int *)(puVar2 + 0xe) != 0 || *(int *)((int)puVar2 + 0x36) != 0)) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar2 + 0x36) + 0x44);
      (*(code *)*puVar1)();
    }
  }
  return;
}


