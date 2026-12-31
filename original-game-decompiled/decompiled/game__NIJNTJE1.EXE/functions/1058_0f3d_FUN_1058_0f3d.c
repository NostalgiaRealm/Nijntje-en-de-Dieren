
/* ==== FUN_1058_0f3d @ 1058:0f3d ==== 
 * signature: undefined __stdcall16near FUN_1058_0f3d(int param_1, int param_2)
 * body: 1058:0f3d-1058:0ff6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1058_0f3d(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 local_4;
  
  if (((DAT_1078_178c != '\0') ||
      (uVar2 = DAT_1078_1782 - param_1 >> 0xf, 4 < (int)((DAT_1078_1782 - param_1 ^ uVar2) - uVar2))
      ) || (uVar2 = DAT_1078_1784 - param_2 >> 0xf,
           4 < (int)((DAT_1078_1784 - param_2 ^ uVar2) - uVar2))) {
    DAT_1078_178c = '\x01';
    puVar3 = FUN_1058_0e92('\0',param_1,param_2);
    if (puVar3 != (undefined4 *)CONCAT22(DAT_1078_1780,DAT_1078_177e)) {
      FUN_1058_0e22();
      DAT_1078_1786 = param_1;
      DAT_1078_1788 = param_2;
      DAT_1078_177e = (undefined4 *)puVar3;
      DAT_1078_1780 = (int)((ulong)puVar3 >> 0x10);
      FUN_1058_0e22();
    }
    DAT_1078_1786 = param_1;
    DAT_1078_1788 = param_2;
    local_4 = -0xd;
    uVar1 = FUN_1058_0e22();
    if ((char)uVar1 != '\0') {
      local_4 = *(int *)((int)_DAT_1078_177a + 0x3e);
    }
    FUN_1060_5de3(DAT_1078_1796,local_4);
    SETCURSOR();
  }
  return;
}


