
/* ==== FUN_1068_3bc2 @ 1068:3bc2 ==== 
 * signature: undefined FUN_1068_3bc2(void)
 * body: 1068:3bc2-1068:3bc4
 */

void FUN_1068_3bc2(void)

{
  undefined4 *puVar1;
  int in_CX;
  int in_BX;
  undefined4 *unaff_DI;
  int iVar2;
  undefined2 unaff_ES;
  int iVar3;
  
  iVar3 = (int)((ulong)*unaff_DI >> 0x10);
  iVar2 = (int)*unaff_DI;
  while ((iVar2 != in_CX || (iVar3 != in_BX))) {
    puVar1 = (undefined4 *)(iVar2 + -0x14);
    iVar3 = (int)((ulong)*puVar1 >> 0x10);
    iVar2 = (int)*puVar1;
    if (iVar3 == 0 && iVar2 == 0) {
      return;
    }
  }
  return;
}


