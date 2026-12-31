
/* ==== FUN_1010_0cf4 @ 1010:0cf4 ==== 
 * signature: undefined4 __stdcall16far FUN_1010_0cf4(undefined4 param_1, int param_2, undefined4 param_3, uint param_4, int param_5, int param_6, undefined2 param_7, uint param_8, int param_9)
 * body: 1010:0cf4-1010:0dcd
 */

undefined4 __stdcall16far
FUN_1010_0cf4(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,int param_5,int param_6
             ,undefined2 param_7,uint param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  char *pcVar6;
  undefined2 uVar7;
  int local_a;
  uint local_8;
  int local_6;
  
  local_6 = param_9;
  for (local_8 = param_8; (local_6 <= param_5 && ((local_6 < param_5 || (local_8 < param_4))));
      local_8 = local_8 + 1) {
    for (local_a = 0; local_a < param_2; local_a = local_a + 1) {
      iVar2 = local_a * 4;
      uVar4 = (undefined2)((ulong)param_3 >> 0x10);
      iVar3 = (int)param_3;
      uVar1 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar2 + iVar3 + 2),
                                             (char *)*(undefined2 *)(iVar2 + iVar3)));
      uVar7 = *(undefined2 *)(iVar3 + iVar2 + 2);
      pcVar6 = (char *)*(undefined2 *)(iVar3 + iVar2);
      lVar5 = FUN_1040_5224(local_8,local_6,0xc,0);
      uVar4 = (undefined2)((ulong)param_1 >> 0x10);
      iVar2 = FUN_1028_04a0(*(int *)((int)lVar5 + param_6) + *(int *)((int)param_1 + 0x80),
                            *(int *)((int)param_1 + 0x82),(char *)CONCAT22(uVar7,pcVar6),uVar1);
      if (iVar2 != 0) goto LAB_1010_0dc8;
    }
    local_6 = local_6 + (uint)(0xfffe < local_8);
  }
  local_8 = 0xffff;
  local_6 = -1;
LAB_1010_0dc8:
  return CONCAT22(local_6,local_8);
}


