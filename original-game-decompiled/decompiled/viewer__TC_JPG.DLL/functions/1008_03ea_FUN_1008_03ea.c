
/* ==== FUN_1008_03ea @ 1008:03ea ==== 
 * signature: int __cdecl16far FUN_1008_03ea(undefined4 * param_1, int param_2)
 * body: 1008:03ea-1008:047d
 */

int __cdecl16far FUN_1008_03ea(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)((int)(undefined4 *)param_1 + 0xe) != 200) &&
     (*(int *)((int)(undefined4 *)param_1 + 0xe) != 0xc9)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)(undefined4 *)param_1 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  iVar1 = FUN_1008_047e((undefined4 *)param_1,param_1._2_2_);
  if (iVar1 == 1) {
    iVar1 = 1;
  }
  else if (iVar1 == 2) {
    if (param_2 != 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x30;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1008,param_1);
    }
    FUN_1008_0000((int)(undefined4 *)param_1,param_1._2_2_);
    iVar1 = 2;
  }
  return iVar1;
}


