
/* ==== FUN_1028_a3dc @ 1028:a3dc ==== 
 * signature: undefined __stdcall16far FUN_1028_a3dc(undefined4 * param_1, undefined2 param_2, uint param_3, undefined2 param_4, int param_5)
 * body: 1028:a3dc-1028:a41b
 */

void __stdcall16far
FUN_1028_a3dc(undefined4 *param_1,undefined2 param_2,uint param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1028_8f5a(param_3);
  if ((puVar2 != (undefined4 *)0x0) &&
     (((param_5 == 1 || (param_5 == 2)) &&
      (iVar1 = FUN_1028_a3a6((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10)), iVar1 != 0)))) {
    return;
  }
  FUN_1028_8f02(param_1,param_2);
  return;
}


