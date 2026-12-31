
/* ==== FUN_1010_2e76 @ 1010:2e76 ==== 
 * signature: undefined __cdecl16far FUN_1010_2e76(int param_1, undefined2 param_2, int * param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6, undefined2 * param_7, undefined2 param_8)
 * body: 1010:2e76-1010:2eea
 */

void __cdecl16far
FUN_1010_2e76(int param_1,undefined2 param_2,int *param_3,undefined2 param_4,undefined2 *param_5,
             undefined2 param_6,undefined2 *param_7,undefined2 param_8)

{
  int iVar1;
  int in_DX;
  
  if (param_3[1] == 0 && *param_3 == 0) {
    iVar1 = FUN_1008_00a6(param_1,param_2);
    *param_3 = iVar1;
    param_3[1] = in_DX;
  }
  FUN_1000_0602((undefined2 *)CONCAT22(param_3[1],(undefined2 *)*param_3),
                (undefined2 *)CONCAT22(param_6,param_5),0x11);
  FUN_1000_0602((undefined2 *)CONCAT22(param_3[1],(undefined2 *)(*param_3 + 0x11)),
                (undefined2 *)CONCAT22(param_8,param_7),0x100);
  *(undefined2 *)((int)*(undefined4 *)param_3 + 0x112) = 0;
  return;
}


