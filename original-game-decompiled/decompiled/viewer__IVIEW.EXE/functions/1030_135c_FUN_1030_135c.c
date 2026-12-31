
/* ==== FUN_1030_135c @ 1030:135c ==== 
 * signature: int * __stdcall16far FUN_1030_135c(int * param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1030:135c-1030:139d
 */

int * __stdcall16far FUN_1030_135c(int *param_1,undefined2 param_2,char *param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 0 && param_3 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_4,param_3));
  }
  FUN_1030_12da((int *)CONCAT22(param_2,param_1),(undefined2 *)param_3,param_4,uVar1);
  return (int *)CONCAT22(param_2,param_1);
}


