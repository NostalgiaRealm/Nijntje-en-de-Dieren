
/* ==== FUN_1058_0e22 @ 1058:0e22 ==== 
 * signature: undefined2 __stdcall16near FUN_1058_0e22(void)
 * body: 1058:0e22-1058:0e91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1058_0e22(void)

{
  undefined1 extraout_AH;
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined1 local_3;
  
  local_3 = 0;
  uVar1 = 0;
  if ((DAT_1078_177e != (undefined4 *)0x0 || DAT_1078_1780 != 0) &&
     (uVar1 = 0, *(int *)(DAT_1078_177e + 0x1b) != 0)) {
    local_3 = 1;
    FUN_1058_1a06(_DAT_1078_177e,DAT_1078_1786,DAT_1078_1788);
    uVar3 = (undefined2)((ulong)_DAT_1078_177e >> 0x10);
    puVar2 = (undefined4 *)_DAT_1078_177e;
    (*(code *)*(undefined2 *)((int)puVar2 + 0x6a))
              (0x1058,*(undefined2 *)((int)puVar2 + 0x6e),*(undefined2 *)(puVar2 + 0x1c),&local_3);
    uVar1 = extraout_AH;
  }
  return CONCAT11(uVar1,local_3);
}


