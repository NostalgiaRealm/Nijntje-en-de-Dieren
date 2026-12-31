
/* ==== FUN_1000_c72c @ 1000:c72c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_c72c(undefined4 param_1, int param_2, int param_3)
 * body: 1000:c72c-1000:c7f5
 */

undefined2 __stdcall16far FUN_1000_c72c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int local_4;
  
  iVar3 = FUN_1000_c7f6(param_1,param_2,param_3);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    local_4 = *(int *)((int)param_1 + 0x27e);
    do {
      local_4 = local_4 + -1;
      if (local_4 < 0) break;
      uVar5 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x27a) >> 0x10);
      iVar3 = (int)*(undefined4 *)((int)param_1 + 0x27a);
      iVar4 = local_4 * 4;
      FUN_1038_4d1a(*(int *)(iVar3 + iVar4),*(undefined2 *)(iVar3 + iVar4 + 2));
      uVar5 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x27a) >> 0x10);
      iVar3 = (int)*(undefined4 *)((int)param_1 + 0x27a);
      puVar1 = (undefined4 *)*(int *)(iVar3 + iVar4);
      iVar3 = *(int *)(iVar3 + iVar4 + 2);
      if (iVar3 != 0 || puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined2 *)((int)*puVar1 + 4);
        (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,puVar1,iVar3);
      }
      uVar5 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x27a) >> 0x10);
      iVar3 = (int)*(undefined4 *)((int)param_1 + 0x27a);
    } while ((*(int *)(iVar3 + local_4 * 4) != param_2) ||
            (*(int *)(iVar3 + local_4 * 4 + 2) != param_3));
    *(int *)((int)param_1 + 0x27e) = local_4;
    if (local_4 == 0) {
      FUN_1040_2858(CONCAT22(*(undefined2 *)((int)param_1 + 0x27c),
                             *(undefined2 *)((int)param_1 + 0x27a)));
      *(undefined2 *)((int)param_1 + 0x27c) = 0;
      *(undefined2 *)((int)param_1 + 0x27a) = 0;
    }
    uVar5 = 1;
  }
  return uVar5;
}


