
/* ==== FUN_1050_0f3d @ 1050:0f3d ==== 
 * signature: undefined __stdcall16near FUN_1050_0f3d(void)
 * body: 1050:0f3d-1050:0ff6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1050_0f3d(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  undefined2 uVar4;
  
  if (((DAT_1070_157a != '\0') ||
      (uVar2 = DAT_1070_1570 - param_1 >> 0xf, 4 < (int)((DAT_1070_1570 - param_1 ^ uVar2) - uVar2))
      ) || (uVar2 = DAT_1070_1572 - param_2 >> 0xf,
           4 < (int)((DAT_1070_1572 - param_2 ^ uVar2) - uVar2))) {
    DAT_1070_157a = '\x01';
    lVar3 = FUN_1050_0e92(0,param_1,param_2);
    if (lVar3 != CONCAT22(DAT_1070_156e,DAT_1070_156c)) {
      FUN_1050_0e22(1);
      DAT_1070_156e = (undefined2)((ulong)lVar3 >> 0x10);
      DAT_1070_156c = (undefined2)lVar3;
      DAT_1070_1574 = param_1;
      DAT_1070_1576 = param_2;
      FUN_1050_0e22(0);
    }
    DAT_1070_1574 = param_1;
    DAT_1070_1576 = param_2;
    uVar4 = 0xfff3;
    cVar1 = FUN_1050_0e22(2,lVar3,0xfff3);
    if (cVar1 != '\0') {
      uVar4 = *(undefined2 *)((int)_DAT_1070_1568 + 0x3e);
    }
    uVar4 = FUN_1058_5dfa((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),uVar4);
    SETCURSOR(0x1058,uVar4);
  }
  return;
}


