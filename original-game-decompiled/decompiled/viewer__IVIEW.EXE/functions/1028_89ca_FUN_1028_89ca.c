
/* ==== FUN_1028_89ca @ 1028:89ca ==== 
 * signature: undefined4 * __stdcall16far FUN_1028_89ca(char * param_1, int param_2, undefined2 * param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1028:89ca-1028:8a38
 */

undefined4 * __stdcall16far
FUN_1028_89ca(char *param_1,int param_2,undefined2 *param_3,undefined4 *param_4,undefined2 param_5)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1028_86b0(local_a,unaff_SS);
  if (param_2 == 0 && param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_2,param_1));
  }
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_1028_8906(local_a,unaff_SS,(undefined2 *)param_1,param_2,uVar1,(undefined2 *)*param_3,
                ((undefined2 *)param_3)[1],((undefined2 *)param_3)[2]);
  FUN_1028_86ce(param_4,param_5,local_a,unaff_SS);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_a));
  return (undefined4 *)CONCAT22(param_5,param_4);
}


