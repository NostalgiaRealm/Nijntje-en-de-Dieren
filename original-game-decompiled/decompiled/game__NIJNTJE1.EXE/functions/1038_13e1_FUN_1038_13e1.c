
/* ==== FUN_1038_13e1 @ 1038:13e1 ==== 
 * signature: undefined4 __stdcall16near FUN_1038_13e1(char param_1)
 * body: 1038:13e1-1038:146c
 */

undefined4 FUN_1038_13e1(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 * 4 + 0x1648) == 0 && *(int *)(param_1 * 4 + 0x164a) == 0) {
    uVar2 = TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    *(undefined2 *)(param_1 * 4 + 0x1648) = (int)uVar2;
    *(undefined2 *)(param_1 * 4 + 0x164a) = (int)((ulong)uVar2 >> 0x10);
    iVar1 = LOADBITMAP(0x1050,*(undefined2 *)(param_1 * 4 + 0x29c),
                       *(undefined2 *)(param_1 * 4 + 0x29e));
    FUN_1050_6193(*(undefined4 *)(param_1 * 4 + 0x1648),iVar1);
  }
  return CONCAT22(*(undefined2 *)(param_1 * 4 + 0x164a),*(undefined2 *)(param_1 * 4 + 0x1648));
}


