
/* ==== FUN_1058_72ed @ 1058:72ed ==== 
 * signature: undefined __stdcall16far FUN_1058_72ed(void)
 * body: 1058:72ed-1058:7399
 */

void __stdcall16far FUN_1058_72ed(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  int local_a;
  int iStack_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x43) != 0 || *(int *)(iVar1 + 0x45) != 0) {
    GETCURSORPOS();
    lVar3 = FUN_1050_0e92(1,local_6,local_4);
    if ((lVar3 != 0) && ((*(byte *)((int)lVar3 + 0x18) & 0x10) != 0)) {
      lVar3 = 0;
    }
    while( true ) {
      iStack_8 = (int)((ulong)lVar3 >> 0x10);
      local_a = (int)lVar3;
      if (((lVar3 == 0) || (*(char *)(local_a + 0x48) != '\0')) ||
         (*(int *)(local_a + 0x1a) == 0 && *(int *)(local_a + 0x1c) == 0)) break;
      lVar3 = CONCAT22(*(undefined2 *)(local_a + 0x1c),*(undefined2 *)(local_a + 0x1a));
    }
    if ((iStack_8 == *(int *)(iVar1 + 0x37)) && (local_a == *(int *)(iVar1 + 0x35))) {
      FUN_1058_746f(iVar1,uVar2,local_6,local_4);
    }
  }
  FUN_1058_77be(iVar1,uVar2);
  return;
}


