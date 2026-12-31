
/* ==== FUN_1058_1050 @ 1058:1050 ==== 
 * signature: undefined __cdecl16far FUN_1058_1050(void)
 * body: 1058:1050-1058:111f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1058_1050(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char in_stack_00000002;
  undefined4 *in_stack_0000ffe8;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uStack_14;
  
  uStack_14 = 0x1061;
  FUN_1058_1fb3(_DAT_1078_177a,'\0');
  SETCURSOR();
  uVar1 = DAT_1078_177c;
  puVar6 = (undefined4 *)_DAT_1078_177a;
  uStack_14 = DAT_1078_0c6c;
  DAT_1078_0c6c = (undefined4 *)&uStack_14;
  if (DAT_1078_178c != '\0') {
    in_stack_0000ffe8 = (undefined4 *)0x1091;
    DAT_1078_0c6c = (undefined4 *)&uStack_14;
    uVar2 = FUN_1058_0e22();
    if (((char)uVar2 != '\0') && (in_stack_00000002 != '\0')) {
      iVar5 = DAT_1078_1786;
      uVar4 = FUN_1058_1a06(_DAT_1078_177e,DAT_1078_1786,DAT_1078_1788);
      _DAT_1078_177a = (undefined4 *)0x0;
      uVar2 = (undefined2)((ulong)_DAT_1078_177e >> 0x10);
      puVar3 = (undefined4 *)_DAT_1078_177e;
      if (*(int *)(puVar3 + 0x19) == 0) {
        DAT_1078_0c6c = (undefined4 *)iVar5;
        _DAT_1078_177a = (undefined4 *)0x0;
        return;
      }
      (*(code *)*(undefined2 *)((int)puVar3 + 0x62))
                (0x1058,*(undefined2 *)((int)puVar3 + 0x66),*(undefined2 *)(puVar3 + 0x1a),
                 (int)((ulong)uVar4 >> 0x10),(int)uVar4,puVar6,uVar1,puVar3,uVar2);
      DAT_1078_0c6c = puVar3;
      _DAT_1078_177a = (undefined4 *)0x0;
      return;
    }
  }
  if (DAT_1078_178c == '\0') {
    FUN_1070_3a3e();
    in_stack_0000ffe8 = puVar6;
  }
  _DAT_1078_177e = (undefined4 *)0x0;
  DAT_1078_0c6c = in_stack_0000ffe8;
  _DAT_1078_177a = (undefined4 *)0x0;
  return;
}


