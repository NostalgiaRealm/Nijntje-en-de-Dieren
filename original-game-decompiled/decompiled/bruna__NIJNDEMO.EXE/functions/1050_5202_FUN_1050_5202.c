
/* ==== FUN_1050_5202 @ 1050:5202 ==== 
 * signature: undefined __stdcall16far FUN_1050_5202(void)
 * body: 1050:5202-1050:5285
 */

bool __stdcall16far FUN_1050_5202(long param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  long lVar5;
  
  uVar4 = 0x1058;
  lVar5 = FUN_1058_170f(param_1);
  iVar2 = (int)param_2;
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (((lVar5 != 0) && (lVar5 != param_1)) && (*(char *)((int)lVar5 + 0xf0) != '\0')) {
    uVar4 = 0x1050;
    cVar1 = FUN_1050_5202(lVar5,iVar2,uVar3);
    if (cVar1 != '\0') {
      return true;
    }
  }
  FUN_1068_3993(uVar4,param_1,iVar2 + 2,uVar3);
  return *(char *)(iVar2 + 2) == '\0';
}


