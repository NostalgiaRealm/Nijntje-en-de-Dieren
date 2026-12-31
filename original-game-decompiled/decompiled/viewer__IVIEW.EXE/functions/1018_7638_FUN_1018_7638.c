
/* ==== FUN_1018_7638 @ 1018:7638 ==== 
 * signature: undefined __stdcall16far FUN_1018_7638(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, undefined4 param_4)
 * body: 1018:7638-1018:769a
 */

void __stdcall16far
FUN_1018_7638(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  *(undefined2 *)((int)param_4 + 0x262) = 1;
  uVar2 = *param_3;
  puVar1 = (undefined2 *)((int)uVar2 + 0x30);
  (*(code *)*puVar1)();
  FUN_1018_5084((undefined4 *)CONCAT22(param_2,param_1),(undefined4 *)param_3,
                (int)((ulong)param_3 >> 0x10),param_4);
  puVar1 = (undefined2 *)((int)uVar2 + 0x30);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)param_4 + 0x262) = 0;
  return;
}


