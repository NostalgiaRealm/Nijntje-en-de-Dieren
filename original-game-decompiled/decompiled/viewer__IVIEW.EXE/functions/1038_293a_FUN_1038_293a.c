
/* ==== FUN_1038_293a @ 1038:293a ==== 
 * signature: undefined __stdcall16far FUN_1038_293a(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1038:293a-1038:2982
 */

void __stdcall16far
FUN_1038_293a(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
             undefined2 param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)(puVar1 + 0x21) == 0) {
    FUN_1038_7074(puVar1,uVar2,param_2,param_3);
  }
  else if (*(int *)((int)puVar1[0x15] + 0xc) != 0) {
    FUN_1038_7266(puVar1,uVar2,param_2,param_3,param_4,param_5);
  }
  return;
}


