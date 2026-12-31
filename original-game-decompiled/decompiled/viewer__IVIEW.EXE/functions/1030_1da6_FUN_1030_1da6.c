
/* ==== FUN_1030_1da6 @ 1030:1da6 ==== 
 * signature: undefined4 * __stdcall16far FUN_1030_1da6(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1030:1da6-1030:1e06
 */

undefined4 * __stdcall16far
FUN_1030_1da6(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)*(undefined4 *)(param_1 + 0x28) + 8) == 0) {
    FUN_1028_86ce(param_3,param_4,(int *)0x78a0,(char *)s_Sound_Files____wav__1058_1053 + 5);
  }
  else {
    uVar2 = GLOBALLOCK();
    iVar1 = (int)((ulong)uVar2 >> 0x10);
    FUN_1028_87dc(param_3,param_4,(char *)((int)uVar2 + *(int *)((int)uVar2 + 4)),iVar1);
  }
  return (undefined4 *)CONCAT22(param_4,param_3);
}


