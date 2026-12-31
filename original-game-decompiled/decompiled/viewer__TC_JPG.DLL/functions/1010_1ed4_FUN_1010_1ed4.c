
/* ==== FUN_1010_1ed4 @ 1010:1ed4 ==== 
 * signature: undefined __cdecl16far FUN_1010_1ed4(int param_1, undefined2 param_2, int param_3, undefined2 * param_4, int param_5, int param_6, int param_7)
 * body: 1010:1ed4-1010:1f2b
 */

void __cdecl16far
FUN_1010_1ed4(int param_1,undefined2 param_2,int param_3,undefined2 *param_4,int param_5,int param_6
             ,int param_7)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  param_4 = (undefined2 *)CONCAT22(param_4._2_2_,(undefined2 *)param_4 + param_5 * 2);
  puVar3 = (undefined2 *)(param_1 + param_3 * 4);
  for (; puVar1 = param_4, 0 < param_6; param_6 = param_6 + -1) {
    uVar4 = (undefined2)((ulong)param_4 >> 0x10);
    puVar2 = (undefined2 *)param_4;
    param_4 = (undefined2 *)CONCAT22(uVar4,puVar2 + 2);
    FUN_1000_084e((undefined2 *)CONCAT22(puVar2[1],(undefined2 *)*puVar1),
                  (undefined2 *)CONCAT22(puVar3[1],(undefined2 *)*puVar3),param_7);
    puVar3 = puVar3 + 2;
  }
  return;
}


