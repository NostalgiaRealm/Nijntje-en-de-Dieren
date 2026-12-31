
/* ==== FUN_1020_03d2 @ 1020:03d2 ==== 
 * signature: undefined2 __stdcall16far FUN_1020_03d2(undefined4 param_1, uint param_2, int param_3, int param_4, undefined2 param_5, int param_6, undefined4 param_7)
 * body: 1020:03d2-1020:048f
 */

undefined2 __stdcall16far
FUN_1020_03d2(undefined4 param_1,uint param_2,int param_3,int param_4,undefined2 param_5,int param_6
             ,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  uVar6 = (undefined2)((ulong)param_7 >> 0x10);
  iVar4 = (int)param_7;
  uVar3 = *(uint *)(iVar4 + 0x24c);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  uVar1 = uVar3 + *(uint *)(iVar5 + 0xe);
  uVar2 = uVar1 - param_2;
  uVar3 = ((((int)uVar3 >> 0xf) + *(int *)(iVar5 + 0x10) +
           (uint)CARRY2(uVar3,*(uint *)(iVar5 + 0xe))) - param_3) - (uint)(uVar1 < param_2);
  if ((((int)uVar3 < 1) && (((int)uVar3 < 0 || (uVar2 < 32000)))) &&
     ((uVar3 < 0x8000 || ((-2 < (int)uVar3 && (0x8300 < uVar2)))))) {
    local_6 = param_6;
    local_4 = param_5;
    local_8 = ((*(int *)(iVar5 + 0xe) + *(int *)(iVar5 + 0x70) + *(int *)(iVar4 + 0x24c)) - param_2)
              + 2;
    local_a = ((*(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 0x6e) + *(int *)(iVar4 + 0x24a)) - param_4)
              + 2;
    local_c = ((*(int *)(iVar5 + 0xe) + *(int *)(iVar4 + 0x24c)) - param_2) + -2;
    local_e = ((*(int *)(iVar5 + 0xc) + *(int *)(iVar4 + 0x24a)) - param_4) + -2;
    uVar6 = FUN_1028_0632((int *)CONCAT22(unaff_SS,&local_6),(int *)CONCAT22(unaff_SS,&local_e));
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


