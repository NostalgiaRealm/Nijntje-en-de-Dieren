
/* ==== FUN_1018_9644 @ 1018:9644 ==== 
 * signature: undefined __stdcall16far FUN_1018_9644(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined4 param_9)
 * body: 1018:9644-1018:9695
 */

void __stdcall16far
FUN_1018_9644(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined4 param_9)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_9 >> 0x10);
  iVar1 = (int)param_9;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar2 + 0x5a) = *(undefined2 *)(iVar1 + 0x264);
  *(undefined2 *)(iVar1 + 0x264) = *(undefined2 *)(puVar2 + 0x16);
  FUN_1018_4b00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *(undefined2 *)(iVar1 + 0x264) = *(undefined2 *)((int)puVar2 + 0x5a);
  return;
}


