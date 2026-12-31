
/* ==== FUN_1040_977e @ 1040:977e ==== 
 * signature: undefined __cdecl16near FUN_1040_977e(void)
 * body: 1040:977e-1040:97a6
 */

void __cdecl16near FUN_1040_977e(void)

{
  undefined4 *puVar1;
  int in_AX;
  undefined4 *in_BX;
  int iVar2;
  int iVar3;
  
  if ((in_AX != 0) && (in_AX != *(int *)((int)in_BX + 6))) {
    iVar2 = (int)*in_BX;
    for (iVar3 = (int)((ulong)*in_BX >> 0x10); (iVar3 != 0 && (in_AX != iVar3));
        iVar3 = (int)((ulong)*puVar1 >> 0x10)) {
      puVar1 = (undefined4 *)(iVar2 + 0xe);
      iVar2 = (int)*puVar1;
    }
  }
  return;
}


