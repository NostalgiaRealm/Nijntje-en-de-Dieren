
/* ==== FUN_1020_025c @ 1020:025c ==== 
 * signature: int __stdcall16far FUN_1020_025c(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1020:025c-1020:02bf
 */

int __stdcall16far FUN_1020_025c(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  
  uVar2 = *param_3;
  puVar1 = (undefined2 *)((int)uVar2 + 0x30);
  lVar4 = (*(code *)*puVar1)();
  iVar3 = FUN_1018_4e10(CONCAT22(param_2,param_1));
  if (lVar4 != 0) {
    puVar1 = (undefined2 *)((int)uVar2 + 0x30);
    (*(code *)*puVar1)();
  }
  return iVar3;
}


