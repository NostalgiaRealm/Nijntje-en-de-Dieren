
/* ==== FUN_1008_2ce4 @ 1008:2ce4 ==== 
 * signature: uint __cdecl16far FUN_1008_2ce4(undefined2 * param_1, uint param_2, undefined2 param_3, int param_4, undefined4 param_5, int param_6)
 * body: 1008:2ce4-1008:2e61
 */

uint __cdecl16far
FUN_1008_2ce4(undefined2 *param_1,uint param_2,undefined2 param_3,int param_4,undefined4 param_5,
             int param_6)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  uint local_6;
  uint local_4;
  
  if (param_4 < param_6) {
    iVar2 = FUN_1008_2b36((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4,param_6);
    if (iVar2 == 0) {
      return 0xffff;
    }
    param_2 = ((undefined2 *)param_1)[4];
    param_3 = ((undefined2 *)param_1)[5];
    param_4 = ((undefined2 *)param_1)[6];
  }
  param_4 = param_4 - param_6;
  local_6 = FUN_1000_0842();
  local_6 = local_6 & (1 << ((byte)param_6 & 0x1f)) - 1U;
  local_4 = (int)local_6 >> 0xf;
  while( true ) {
    uVar5 = (undefined2)((ulong)param_5 >> 0x10);
    iVar4 = (int)param_5;
    iVar2 = *(int *)(iVar4 + 0x44 + param_6 * 4 + 2);
    if (((int)local_4 < iVar2) ||
       (((int)local_4 <= iVar2 && (local_6 <= *(uint *)(iVar4 + 0x44 + param_6 * 4))))) break;
    local_4 = local_4 << 1 | (uint)((int)local_6 < 0);
    if (param_4 < 1) {
      iVar2 = FUN_1008_2b36((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4,1);
      if (iVar2 == 0) {
        return 0xffff;
      }
      param_2 = ((undefined2 *)param_1)[4];
      param_3 = ((undefined2 *)param_1)[5];
      param_4 = ((undefined2 *)param_1)[6];
    }
    param_4 = param_4 + -1;
    uVar3 = FUN_1000_0842();
    local_6 = local_6 << 1 | uVar3 & 1;
    param_6 = param_6 + 1;
  }
  ((undefined2 *)param_1)[4] = param_2;
  ((undefined2 *)param_1)[5] = param_3;
  ((undefined2 *)param_1)[6] = param_4;
  if (param_6 < 0x11) {
    uVar3 = (uint)*(byte *)(local_6 + (*(int *)(iVar4 + 0x8c + param_6 * 2) -
                                      *(int *)(iVar4 + param_6 * 4)) + *(int *)(iVar4 + 0xae) + 0x11
                           );
  }
  else {
    *(undefined2 *)((int)**(undefined4 **)((undefined2 *)param_1 + 7) + 0x14) = 0x70;
    puVar1 = (undefined2 *)((int)**(undefined4 **)((undefined2 *)param_1 + 7) + 4);
    (*(code *)*puVar1)(0x1000,((undefined2 *)param_1)[7],((undefined2 *)param_1)[8],0xffff);
    uVar3 = 0;
  }
  return uVar3;
}


