
/* ==== FUN_1050_50e5 @ 1050:50e5 ==== 
 * signature: undefined __stdcall16far FUN_1050_50e5(void)
 * body: 1050:50e5-1050:5179
 */

undefined1 __stdcall16far FUN_1050_50e5(long param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  undefined2 uVar7;
  undefined1 local_3;
  
  local_3 = 1;
  lVar6 = FUN_1058_170f(param_1);
  iVar3 = (int)param_2;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if ((((lVar6 == 0) || (lVar6 == param_1)) || (*(char *)((int)lVar6 + 0xf0) == '\0')) ||
     (cVar1 = FUN_1050_50e5(lVar6,iVar3,uVar5), cVar1 == '\0')) {
    iVar4 = iVar3 + 2;
    uVar7 = uVar5;
    uVar2 = FUN_1058_1662(*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6));
    FUN_1068_3993(0x1058,param_1,uVar2,iVar4,uVar7);
    if (*(int *)(iVar3 + 2) != 0) {
      local_3 = 0;
    }
  }
  return local_3;
}


