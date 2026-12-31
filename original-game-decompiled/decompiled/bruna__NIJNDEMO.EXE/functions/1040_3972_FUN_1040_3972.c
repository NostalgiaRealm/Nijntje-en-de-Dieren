
/* ==== FUN_1040_3972 @ 1040:3972 ==== 
 * signature: undefined __cdecl16far FUN_1040_3972(void)
 * body: 1040:3972-1040:39f1
 */

void __cdecl16far FUN_1040_3972(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined2 uStack_54;
  
  uStack_54 = 0x3984;
  FUN_1068_3821();
  uStack_54 = 0x3992;
  FUN_1068_3821();
  lVar3 = LOCKRESOURCE();
  if (lVar3 == 0) {
    FUN_1040_2454();
  }
  iVar2 = GETDC();
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1040_246a();
  }
  uStack_54 = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_54;
  GETDEVICECAPS(0x1340,0xc);
  iVar1 = iVar2;
  GETDEVICECAPS(0x1340,0xe);
  DAT_1070_0bbe = (undefined2 *)iVar1;
  uStack_54 = 0x39fd;
  RELEASEDC(0x1340,iVar2);
  return;
}


