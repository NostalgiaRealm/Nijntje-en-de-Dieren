
/* ==== FUN_1030_0d00 @ 1030:0d00 ==== 
 * signature: undefined __stdcall16far FUN_1030_0d00(void)
 * body: 1030:0d00-1030:0d89
 */

undefined4 __stdcall16far FUN_1030_0d00(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int local_8;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  local_8 = *(int *)((int)*(undefined4 *)(iVar2 + 4) + 8) + -1;
  if (-1 < local_8) {
    while( true ) {
      uVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 4),
                            (int)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10),local_8);
      uVar1 = (undefined2)((ulong)uVar4 >> 0x10);
      if ((param_3 == *(int *)((int)uVar4 + 4)) && (param_2 == *(int *)((int)uVar4 + 6))) {
        return uVar4;
      }
      if (local_8 == 0) break;
      local_8 = local_8 + -1;
    }
  }
  uVar4 = FUN_1030_0b00(0x818,0x1030,1,param_2,param_3);
  FUN_1060_0c2b((int)*(undefined4 *)(iVar2 + 4),(int)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10),
                uVar4);
  return uVar4;
}


