
/* ==== FUN_1050_1050 @ 1050:1050 ==== 
 * signature: undefined __cdecl16far FUN_1050_1050(void)
 * body: 1050:1050-1050:111f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1050_1050(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  char in_stack_00000002;
  undefined2 uStack_14;
  
  uStack_14 = 0x1061;
  FUN_1050_1fb3();
  SETCURSOR();
  uVar2 = DAT_1070_156a;
  uVar1 = (undefined2)_DAT_1070_1568;
  uStack_14 = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_14;
  if (((DAT_1070_157a == '\0') ||
      (DAT_1070_0bbe = &uStack_14, cVar3 = FUN_1050_0e22(1), cVar3 == '\0')) ||
     (in_stack_00000002 == '\0')) {
    if (DAT_1070_157a == '\0') {
      FUN_1068_3993(0x1340,uVar1,uVar2);
    }
    _DAT_1070_156c = 0;
  }
  else {
    uVar6 = FUN_1050_1a06((int)_DAT_1070_156c,(int)((ulong)_DAT_1070_156c >> 0x10),DAT_1070_1574,
                          DAT_1070_1576);
    _DAT_1070_1568 = 0;
    uVar5 = (undefined2)((ulong)_DAT_1070_156c >> 0x10);
    iVar4 = (int)_DAT_1070_156c;
    if (*(int *)(iVar4 + 100) != 0) {
      (*(code *)*(undefined2 *)(iVar4 + 0x62))
                (0x1050,*(undefined2 *)(iVar4 + 0x66),*(undefined2 *)(iVar4 + 0x68),
                 (int)((ulong)uVar6 >> 0x10),(int)uVar6,uVar1,uVar2,iVar4,uVar5);
    }
  }
  DAT_1070_0bbe = (undefined2 *)uStack_14;
  _DAT_1070_1568 = 0;
  return;
}


