
/* ==== FUN_1008_ea16 @ 1008:ea16 ==== 
 * signature: undefined __cdecl16far FUN_1008_ea16(int param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6, int param_7)
 * body: 1008:ea16-1008:eadb
 */

void __cdecl16far
FUN_1008_ea16(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char cVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined2 uVar11;
  undefined4 local_c;
  byte *local_8;
  int local_4;
  
  uVar11 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x144) >> 0x10);
  iVar8 = (int)*(undefined4 *)(param_1 + 0x144);
  iVar1 = *(int *)(iVar8 + 0x16);
  uVar11 = *(undefined2 *)(iVar8 + 0x18);
  iVar2 = *(int *)(param_1 + 0x42);
  iVar3 = *(int *)(param_1 + 0x46);
  for (iVar8 = 0; iVar8 < param_7; iVar8 = iVar8 + 1) {
    puVar9 = (undefined2 *)(iVar8 * 4 + param_3);
    local_8 = (byte *)*puVar9;
    uVar4 = puVar9[1];
    puVar9 = (undefined2 *)(iVar8 * 4 + param_5);
    local_c = (char *)CONCAT22(puVar9[1],(char *)*puVar9);
    for (local_4 = iVar2; pcVar6 = local_c, local_4 != 0; local_4 = local_4 + -1) {
      cVar7 = '\0';
      for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
        uVar5 = *(undefined4 *)(iVar10 * 4 + iVar1);
        cVar7 = cVar7 + *(char *)((int)uVar5 + (uint)*local_8);
        local_8 = local_8 + 1;
      }
      local_c = (char *)CONCAT22(local_c._2_2_,(char *)local_c + 1);
      *pcVar6 = cVar7;
    }
  }
  return;
}


