
/* ==== FUN_1028_8aaa @ 1028:8aaa ==== 
 * signature: undefined4 __stdcall16far FUN_1028_8aaa(int * param_1, undefined2 param_2, int param_3)
 * body: 1028:8aaa-1028:8b1e
 */

undefined4 __stdcall16far FUN_1028_8aaa(int *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[3] < param_3) {
    puVar1 = (undefined2 *)*param_1;
    iVar2 = param_1[1];
    iVar3 = param_1[2];
    FUN_1028_86fc((undefined4 *)param_1,param_2,param_3);
    FUN_1040_4b04((undefined2 *)CONCAT22(param_1[1],(undefined2 *)*param_1),
                  (undefined2 *)CONCAT22(iVar2,puVar1),iVar3);
    param_1[2] = iVar3;
    *(undefined1 *)((int)*(undefined4 *)param_1 + iVar3) = 0;
    FUN_1028_8692((int)puVar1,iVar2);
  }
  return CONCAT22(param_1[1],*param_1);
}


