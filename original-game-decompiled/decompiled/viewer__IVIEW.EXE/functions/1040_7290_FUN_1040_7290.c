
/* ==== FUN_1040_7290 @ 1040:7290 ==== 
 * signature: int __cdecl16far FUN_1040_7290(void)
 * body: 1040:7290-1040:72b8;1040:72ba-1040:72c0;1040:72c2-1040:732d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far FUN_1040_7290(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int in_DX;
  undefined2 uVar4;
  undefined2 local_8;
  
  iVar3 = FUN_1040_2bb2((DAT_1058_6ca0 + 2) * 4);
  if (in_DX == 0 && iVar3 == 0) {
    iVar3 = -1;
  }
  else {
    for (local_8 = 0; local_8 <= DAT_1058_6ca0; local_8 = local_8 + 1) {
      iVar2 = local_8 * 4;
      uVar4 = (undefined2)((ulong)_DAT_1058_6c9c >> 0x10);
      uVar1 = *(undefined2 *)(iVar2 + (int)_DAT_1058_6c9c + 2);
      *(undefined2 *)(iVar2 + iVar3) = *(undefined2 *)(iVar2 + (int)_DAT_1058_6c9c);
      *(undefined2 *)(iVar2 + iVar3 + 2) = uVar1;
    }
    DAT_1058_6ca0 = DAT_1058_6ca0 + 1;
    iVar2 = DAT_1058_6ca0 * 4;
    *(undefined2 *)(iVar2 + iVar3 + 2) = 0;
    *(undefined2 *)(iVar2 + iVar3) = 0;
    if (DAT_1058_6c9e != 0 || DAT_1058_6c9c != 0) {
      FUN_1040_2ba0(DAT_1058_6c9c,DAT_1058_6c9e);
    }
    _DAT_1058_6c9c = CONCAT22(in_DX,iVar3);
    iVar3 = DAT_1058_6ca0;
  }
  return iVar3;
}


