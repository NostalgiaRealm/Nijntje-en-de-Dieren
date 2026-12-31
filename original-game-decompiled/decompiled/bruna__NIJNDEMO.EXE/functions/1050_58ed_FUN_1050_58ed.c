
/* ==== FUN_1050_58ed @ 1050:58ed ==== 
 * signature: undefined __stdcall16far FUN_1050_58ed(void)
 * body: 1050:58ed-1050:59b6
 */

bool __stdcall16far FUN_1050_58ed(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long lVar6;
  undefined4 local_8;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_2;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if ((*(byte *)((int)param_1 + 0x18) & 0x10) == 0) {
    local_8 = param_1;
    while( true ) {
      if ((int)local_8 == 0 && local_8._2_2_ == 0) break;
      if ((*(int *)((int)local_8 + 0x40) != 0 || *(int *)((int)local_8 + 0x42) != 0) &&
         (cVar1 = FUN_1048_1b69((int)*(undefined4 *)((int)local_8 + 0x40),
                                (int)((ulong)*(undefined4 *)((int)local_8 + 0x40) >> 0x10),iVar3,
                                uVar5), cVar1 != '\0')) {
        return true;
      }
      local_8 = CONCAT22(*(undefined2 *)((int)local_8 + 0x1c),*(undefined2 *)((int)local_8 + 0x1a));
    }
    lVar6 = FUN_1058_170f((int)param_1,uVar4);
    uVar4 = (undefined2)((ulong)lVar6 >> 0x10);
    iVar2 = (int)lVar6;
    if (((lVar6 != 0) && (*(int *)(iVar2 + 0x100) != 0 || *(int *)(iVar2 + 0x102) != 0)) &&
       (cVar1 = FUN_1048_1b69((int)*(undefined4 *)(iVar2 + 0x100),
                              (int)((ulong)*(undefined4 *)(iVar2 + 0x100) >> 0x10),iVar3,uVar5),
       cVar1 != '\0')) {
      return true;
    }
  }
  lVar6 = FUN_1050_0b8f(*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6),
                        *(undefined2 *)(iVar3 + 2),0xf16);
  return lVar6 != 0;
}


