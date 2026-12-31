
/* ==== FUN_1030_c102 @ 1030:c102 ==== 
 * signature: undefined __stdcall16far FUN_1030_c102(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1030:c102-1030:c1d1
 */

void __stdcall16far FUN_1030_c102(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  GETCLIENTRECT(unaff_CS,&local_a,unaff_SS);
  for (iVar2 = 0; iVar2 < *(int *)((int)param_1 + 0x2a) + -1; iVar2 = iVar2 + 1) {
    local_a = local_a + *(int *)((int)param_1[0xc] + iVar2 * 6 + 4) + 1;
    local_6 = *(int *)(param_1 + 9) + local_a;
    if (param_4 < local_6) break;
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,&local_a);
    local_a = local_6 + 1;
  }
  GETCLIENTRECT((char *)s_Show_Status_Bar_1058_1326 + 2,&local_a,unaff_SS);
  iVar2 = 0;
  while( true ) {
    if (*(int *)(param_1 + 10) + -1 <= iVar2) {
      return;
    }
    local_8 = local_8 + *(int *)((int)param_1[0xd] + iVar2 * 6 + 4) + 1;
    local_4 = *(int *)((int)param_1 + 0x26) + local_8;
    if (param_3 < local_4) break;
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,&local_a);
    local_8 = local_4 + 1;
    iVar2 = iVar2 + 1;
  }
  return;
}


