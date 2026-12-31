
/* ==== FUN_1048_1e6c @ 1048:1e6c ==== 
 * signature: undefined __stdcall16far FUN_1048_1e6c(void)
 * body: 1048:1e6c-1048:1eaa
 */

void __stdcall16far FUN_1048_1e6c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  if ((int)param_2 != 0 || param_2._2_2_ != 0) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    uVar1 = *(undefined4 *)((int)param_1 + 0x1a);
    uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    if ((*(int *)(iVar2 + 0x4b) == *(int *)((int)param_2 + 0x1c)) &&
       (*(int *)(iVar2 + 0x49) == *(int *)((int)param_2 + 0x1a))) {
      uVar1 = *(undefined4 *)((int)param_1 + 0x1a);
      FUN_1048_0f63((int)uVar1,(int)((ulong)uVar1 >> 0x10),0,0);
    }
  }
  return;
}


