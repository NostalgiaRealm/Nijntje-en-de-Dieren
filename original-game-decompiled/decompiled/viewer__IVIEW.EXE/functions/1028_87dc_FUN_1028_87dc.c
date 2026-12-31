
/* ==== FUN_1028_87dc @ 1028:87dc ==== 
 * signature: undefined4 * __stdcall16far FUN_1028_87dc(undefined4 * param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1028:87dc-1028:883f
 */

undefined4 * __stdcall16far
FUN_1028_87dc(undefined4 *param_1,undefined2 param_2,char *param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 0 && param_3 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_4,param_3));
  }
  if (uVar1 == 0) {
    FUN_1028_8672((undefined2 *)param_1,param_2);
  }
  else {
    FUN_1028_86fc(param_1,param_2,uVar1);
    FUN_1040_4b04((undefined2 *)CONCAT22(*(undefined2 *)((int)param_1 + 2),*(undefined2 **)param_1),
                  (undefined2 *)CONCAT22(param_4,param_3),uVar1);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


