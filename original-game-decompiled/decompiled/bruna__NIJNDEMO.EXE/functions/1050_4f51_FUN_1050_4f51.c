
/* ==== FUN_1050_4f51 @ 1050:4f51 ==== 
 * signature: undefined __stdcall16far FUN_1050_4f51(void)
 * body: 1050:4f51-1050:5058
 */

undefined1 __stdcall16far FUN_1050_4f51(long param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  int local_8;
  undefined2 uStack_6;
  undefined1 local_3;
  
  local_3 = 1;
  lVar5 = FUN_1058_170f(param_1);
  iVar3 = (int)param_2;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if ((((lVar5 == 0) || (lVar5 == param_1)) || (*(char *)((int)lVar5 + 0xf0) == '\0')) ||
     (cVar1 = FUN_1050_4f51(lVar5,iVar3,uVar4), cVar1 == '\0')) {
    uVar2 = FUN_1058_1662(*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6));
    FUN_1068_3993(0x1058,param_1,uVar2,iVar3 + 2,uVar4);
    if (*(int *)(iVar3 + 2) != 0) {
      if ((*(int *)(iVar3 + 2) == 0x70) && ((char)uVar2 == '\0')) {
        while( true ) {
          uStack_6 = (undefined2)((ulong)param_1 >> 0x10);
          local_8 = (int)param_1;
          if ((param_1 == 0) || (*(int *)(local_8 + 0xac) != 0 || *(int *)(local_8 + 0xae) != 0))
          break;
          param_1 = CONCAT22(*(undefined2 *)(local_8 + 0x1c),*(undefined2 *)(local_8 + 0x1a));
        }
        if ((param_1 != 0) &&
           (cVar1 = FUN_1058_72ab((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10),
                                  *(undefined2 *)(local_8 + 0xac),*(undefined2 *)(local_8 + 0xae)),
           cVar1 != '\0')) {
          return 1;
        }
      }
      local_3 = 0;
    }
  }
  return local_3;
}


