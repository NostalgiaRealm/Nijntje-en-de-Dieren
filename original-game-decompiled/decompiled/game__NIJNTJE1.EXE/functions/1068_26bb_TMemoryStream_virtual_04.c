
/* ==== TMemoryStream_virtual_04 @ 1068:26bb ==== 
 * signature: undefined4 __stdcall16far TMemoryStream_virtual_04(undefined4 param_1, uint param_2, int param_3, undefined4 param_4)
 * body: 1068:26bb-1068:27cd
 */

/* WARNING: Removing unreachable block (ram,0x106826e9) */
/* WARNING: Removing unreachable block (ram,0x106826d5) */

undefined4 __stdcall16far
TMemoryStream_virtual_04(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  uint local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (((0 < *(int *)(iVar3 + 0x12)) || (-1 < *(int *)(iVar3 + 0x12))) &&
     ((0 < param_3 || (-1 < param_3)))) {
    uVar1 = *(uint *)(iVar3 + 0x10) + param_2;
    iVar2 = *(int *)(iVar3 + 0x12) + param_3 + (uint)CARRY2(*(uint *)(iVar3 + 0x10),param_2);
    if ((0 < iVar2) || ((-1 < iVar2 && (uVar1 != 0)))) {
      if ((*(int *)(iVar3 + 10) < iVar2) ||
         ((*(int *)(iVar3 + 10) <= iVar2 && (*(uint *)(iVar3 + 8) < uVar1)))) {
        if ((*(int *)(iVar3 + 0xe) < iVar2) ||
           ((*(int *)(iVar3 + 0xe) <= iVar2 && (*(uint *)(iVar3 + 0xc) < uVar1)))) {
          unaff_CS = 0x1068;
          FUN_1068_289c(param_1,uVar1 + 0x1fff & 0xe000,iVar2 + (uint)(0xe000 < uVar1));
        }
        *(uint *)(iVar3 + 8) = uVar1;
        *(int *)(iVar3 + 10) = iVar2;
      }
      uVar5 = FUN_1068_25b4(*(int *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),*(int *)(iVar3 + 4)
                            ,*(undefined2 *)(iVar3 + 6));
      HMEMCPY(unaff_CS,param_2,param_3,param_4,(int)uVar5);
      *(uint *)(iVar3 + 0x10) = uVar1;
      *(int *)(iVar3 + 0x12) = iVar2;
      local_6 = param_2;
      local_4 = param_3;
      goto LAB_1068_27c4;
    }
  }
  local_6 = 0;
  local_4 = 0;
LAB_1068_27c4:
  return CONCAT22(local_4,local_6);
}


