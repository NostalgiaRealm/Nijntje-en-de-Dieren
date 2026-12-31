
/* ==== TMemoryStream_virtual_04 @ 1060:26bb ==== 
 * signature: undefined __stdcall16far TMemoryStream_virtual_04(void)
 * body: 1060:26bb-1060:27cd
 */

/* WARNING: Removing unreachable block (ram,0x106026e9) */
/* WARNING: Removing unreachable block (ram,0x106026d5) */

undefined4 __stdcall16far
TMemoryStream_virtual_04(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  uint local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (((0 < *(int *)(iVar4 + 0x12)) || (-1 < *(int *)(iVar4 + 0x12))) &&
     ((0 < param_3 || (-1 < param_3)))) {
    uVar1 = *(uint *)(iVar4 + 0x10) + param_2;
    iVar3 = *(int *)(iVar4 + 0x12) + param_3 + (uint)CARRY2(*(uint *)(iVar4 + 0x10),param_2);
    if ((0 < iVar3) || ((-1 < iVar3 && (uVar1 != 0)))) {
      if ((*(int *)(iVar4 + 10) < iVar3) ||
         ((*(int *)(iVar4 + 10) <= iVar3 && (*(uint *)(iVar4 + 8) < uVar1)))) {
        if ((*(int *)(iVar4 + 0xe) < iVar3) ||
           ((*(int *)(iVar4 + 0xe) <= iVar3 && (*(uint *)(iVar4 + 0xc) < uVar1)))) {
          unaff_CS = 0x1060;
          FUN_1060_289c(iVar4,uVar5,uVar1 + 0x1fff & 0xe000,iVar3 + (uint)(0xe000 < uVar1));
        }
        *(uint *)(iVar4 + 8) = uVar1;
        *(int *)(iVar4 + 10) = iVar3;
      }
      uVar2 = FUN_1060_25b4(*(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x12),
                            *(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 6));
      HMEMCPY(unaff_CS,param_2,param_3,(int)param_4,(int)((ulong)param_4 >> 0x10),uVar2);
      *(uint *)(iVar4 + 0x10) = uVar1;
      *(int *)(iVar4 + 0x12) = iVar3;
      local_6 = param_2;
      local_4 = param_3;
      goto LAB_1060_27c4;
    }
  }
  local_6 = 0;
  local_4 = 0;
LAB_1060_27c4:
  return CONCAT22(local_4,local_6);
}


