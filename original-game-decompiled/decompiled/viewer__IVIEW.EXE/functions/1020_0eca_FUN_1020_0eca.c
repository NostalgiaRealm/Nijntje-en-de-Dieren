
/* ==== FUN_1020_0eca @ 1020:0eca ==== 
 * signature: int __stdcall16far FUN_1020_0eca(undefined4 param_1, uint param_2, int param_3, int param_4, int * param_5, undefined2 param_6, undefined4 param_7)
 * body: 1020:0eca-1020:0fd7
 */

int __stdcall16far
FUN_1020_0eca(undefined4 param_1,uint param_2,int param_3,int param_4,int *param_5,
             undefined2 param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_7 >> 0x10);
  iVar5 = (int)param_7;
  uVar4 = *(uint *)(iVar5 + 0x24c);
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  uVar2 = uVar4 + *(uint *)(iVar6 + 0xe);
  uVar3 = uVar2 - param_2;
  uVar4 = ((((int)uVar4 >> 0xf) + *(int *)(iVar6 + 0x10) +
           (uint)CARRY2(uVar4,*(uint *)(iVar6 + 0xe))) - param_3) - (uint)(uVar2 < param_2);
  if ((((int)uVar4 < 1) && (((int)uVar4 < 0 || (uVar3 < 32000)))) &&
     ((uVar4 < 0x8000 || ((-2 < (int)uVar4 && (0x8300 < uVar3)))))) {
    local_4 = 0;
    if (*(int *)(iVar6 + 0x56) != 0 || *(int *)(iVar6 + 0x54) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x54) + 0x28);
      local_4 = (*(code *)*puVar1)();
    }
    if (local_4 == 0) {
      local_6 = ((*(int *)(iVar6 + 0x62) + 1) * 5 + *(int *)(iVar6 + 0xe) + *(int *)(iVar6 + 0x68) +
                *(int *)(iVar5 + 0x24c)) - param_2;
      local_8 = ((*(int *)(iVar6 + 100) + 1) * 5 + *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x66) +
                *(int *)(iVar5 + 0x24a)) - param_4;
      local_a = (*(int *)(iVar6 + 0xe) + *(int *)(iVar5 + 0x24c)) - param_2;
      local_c = (*(int *)(iVar6 + 0xc) + *(int *)(iVar5 + 0x24a)) - param_4;
      local_4 = FUN_1028_0668((int *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(param_6,param_5));
    }
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


