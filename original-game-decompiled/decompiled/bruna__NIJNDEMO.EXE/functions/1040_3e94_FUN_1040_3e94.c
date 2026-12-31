
/* ==== FUN_1040_3e94 @ 1040:3e94 ==== 
 * signature: undefined __stdcall16far FUN_1040_3e94(void)
 * body: 1040:3e94-1040:3ee7
 */

void __stdcall16far FUN_1040_3e94(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_4;
  
  if (param_2 != 0) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    FUN_1040_3e40(iVar2,uVar3,&local_4,unaff_SS,param_2);
    if (local_4 < 0) {
      FUN_1060_0c2b(iVar2,uVar3,param_2,1);
    }
    else {
      piVar1 = (int *)((int)*(undefined4 *)(iVar2 + 4) + local_4 * 4 + 2);
      *piVar1 = *piVar1 + 1;
    }
  }
  return;
}


