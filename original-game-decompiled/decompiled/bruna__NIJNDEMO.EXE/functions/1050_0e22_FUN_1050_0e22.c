
/* ==== FUN_1050_0e22 @ 1050:0e22 ==== 
 * signature: undefined __stdcall16near FUN_1050_0e22(void)
 * body: 1050:0e22-1050:0e91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1050_0e22(void)

{
  undefined1 extraout_AH;
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 local_3;
  
  local_3 = 0;
  uVar1 = 0;
  if ((DAT_1070_156c != 0 || DAT_1070_156e != 0) && (uVar1 = 0, *(int *)(DAT_1070_156c + 0x6c) != 0)
     ) {
    local_3 = 1;
    FUN_1050_1a06(DAT_1070_156c,DAT_1070_156e,DAT_1070_1574,DAT_1070_1576);
    uVar3 = (undefined2)((ulong)_DAT_1070_156c >> 0x10);
    iVar2 = (int)_DAT_1070_156c;
    (*(code *)*(undefined2 *)(iVar2 + 0x6a))
              (0x1050,*(undefined2 *)(iVar2 + 0x6e),*(undefined2 *)(iVar2 + 0x70),&local_3);
    uVar1 = extraout_AH;
  }
  return CONCAT11(uVar1,local_3);
}


