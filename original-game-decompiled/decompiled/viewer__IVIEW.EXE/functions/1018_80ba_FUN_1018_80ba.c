
/* ==== FUN_1018_80ba @ 1018:80ba ==== 
 * signature: undefined __stdcall16far FUN_1018_80ba(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10)
 * body: 1018:80ba-1018:813c
 */

void __stdcall16far
FUN_1018_80ba(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)((undefined4 *)param_1 + 0x1c) == 0) && (*(int *)((undefined4 *)param_1 + 0x1d) == 0)
     ) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar1)();
  }
  FUN_1018_4b00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                CONCAT22(param_10,param_9));
  if (bVar2) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    (*(code *)*puVar1)();
  }
  return;
}


