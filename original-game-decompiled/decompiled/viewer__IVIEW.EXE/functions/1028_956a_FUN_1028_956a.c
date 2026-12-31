
/* ==== FUN_1028_956a @ 1028:956a ==== 
 * signature: undefined2 __stdcall16far FUN_1028_956a(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1028:956a-1028:95aa
 */

undefined2 __stdcall16far FUN_1028_956a(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_a;
  
  puVar2 = (undefined4 *)FUN_1028_8f5a(*(uint *)((int)param_3 + 4));
  if ((puVar2 == (undefined4 *)0x0) ||
     (iVar1 = FUN_1028_a3a6((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10)), iVar1 == 0)) {
    local_a = FUN_1028_8f02(param_1,param_2);
  }
  return local_a;
}


