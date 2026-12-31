
/* ==== FUN_1030_3f80 @ 1030:3f80 ==== 
 * signature: undefined4 __stdcall16far FUN_1030_3f80(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4, char * param_5, undefined2 param_6)
 * body: 1030:3f80-1030:3fc1
 */

undefined4 __stdcall16far
FUN_1030_3f80(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,char *param_5,
             undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  bool bVar2;
  int *piVar3;
  uint local_8;
  undefined2 *local_6;
  
  local_6 = FUN_1030_3edc(CONCAT22(param_2,param_1),(uint *)CONCAT22(unaff_SS,&local_8),
                          (char *)CONCAT22(param_6,param_5));
  bVar2 = local_6 != (undefined2 *)0x0;
  if (bVar2) {
    piVar3 = FUN_1028_8894(param_3,param_4,(undefined2 *)local_6 + 7,(int)((ulong)local_6 >> 0x10));
    uVar1 = (undefined2)((ulong)piVar3 >> 0x10);
  }
  else {
    uVar1 = 0;
  }
  return CONCAT22(uVar1,(uint)bVar2);
}


