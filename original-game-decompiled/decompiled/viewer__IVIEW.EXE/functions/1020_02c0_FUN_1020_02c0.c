
/* ==== FUN_1020_02c0 @ 1020:02c0 ==== 
 * signature: undefined __stdcall16far FUN_1020_02c0(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, undefined2 param_5)
 * body: 1020:02c0-1020:031d
 */

void __stdcall16far
FUN_1020_02c0(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  uVar2 = *param_3;
  puVar1 = (undefined2 *)((int)uVar2 + 0x30);
  lVar3 = (*(code *)*puVar1)();
  FUN_1018_5084((undefined4 *)CONCAT22(param_2,param_1),(undefined4 *)param_3,
                (int)((ulong)param_3 >> 0x10),CONCAT22(param_5,param_4));
  if (lVar3 != 0) {
    puVar1 = (undefined2 *)((int)uVar2 + 0x30);
    (*(code *)*puVar1)();
  }
  return;
}


