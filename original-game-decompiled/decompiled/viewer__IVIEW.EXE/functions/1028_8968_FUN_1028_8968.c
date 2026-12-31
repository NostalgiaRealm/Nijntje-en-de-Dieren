
/* ==== FUN_1028_8968 @ 1028:8968 ==== 
 * signature: undefined4 * __stdcall16far FUN_1028_8968(undefined2 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1028:8968-1028:89c9
 */

undefined4 * __stdcall16far
FUN_1028_8968(undefined2 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1028_86b0(local_a,unaff_SS);
  FUN_1028_8906(local_a,unaff_SS,(undefined2 *)*param_1,param_1[1],param_1[2],(undefined2 *)*param_3
                ,param_3[1],param_3[2]);
  FUN_1028_86ce(param_5,param_6,local_a,unaff_SS);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_a));
  return (undefined4 *)CONCAT22(param_6,param_5);
}


