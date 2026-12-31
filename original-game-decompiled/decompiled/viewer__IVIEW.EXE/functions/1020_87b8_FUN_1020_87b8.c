
/* ==== FUN_1020_87b8 @ 1020:87b8 ==== 
 * signature: undefined2 __stdcall16far FUN_1020_87b8(undefined4 * param_1, char param_2, int param_3, uint param_4)
 * body: 1020:87b8-1020:883f
 */

undefined2 __stdcall16far FUN_1020_87b8(undefined4 *param_1,char param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  int local_a;
  
  uVar7 = 0;
  cVar4 = ANSIUPPER(unaff_CS,(int)param_2);
  if (((param_4 & 0xfff0) == 0xf100) && (param_3 == 0)) {
    local_a = 0;
    while( true ) {
      uVar6 = (undefined2)((ulong)param_1 >> 0x10);
      if (*(int *)((undefined4 *)param_1 + 10) <= local_a) break;
      uVar3 = ((undefined4 *)param_1)[0xc];
      uVar6 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar5 = (int)uVar3;
      iVar1 = *(int *)(iVar5 + local_a * 4);
      uVar6 = *(undefined2 *)(iVar5 + local_a * 4 + 2);
      if ((*(char *)(iVar1 + 0xe) == cVar4) && (*(int *)(iVar1 + 0x10) != 0)) {
        puVar2 = (undefined2 *)((int)*param_1 + 0xbc);
        (*(code *)*puVar2)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,local_a,uVar7);
        return 1;
      }
      local_a = local_a + 1;
    }
  }
  return 0;
}


