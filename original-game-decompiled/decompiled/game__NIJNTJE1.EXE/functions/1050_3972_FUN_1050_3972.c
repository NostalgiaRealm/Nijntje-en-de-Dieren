
/* ==== FUN_1050_3972 @ 1050:3972 ==== 
 * signature: undefined __cdecl16far FUN_1050_3972(void)
 * body: 1050:3972-1050:39f1
 */

void __cdecl16far FUN_1050_3972(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 uStack_54;
  undefined1 local_24 [16];
  undefined1 local_14 [18];
  
  uStack_54 = 0x3984;
  FUN_1070_38cc(0,6,(undefined1 *)CONCAT22(unaff_SS,local_14));
  uStack_54 = 0x3992;
  FUN_1070_38cc(0,0x10,(undefined1 *)CONCAT22(unaff_SS,local_24));
  lVar3 = LOCKRESOURCE();
  if (lVar3 == 0) {
    FUN_1050_2454();
  }
  iVar2 = GETDC();
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1050_246a();
  }
  uStack_54 = DAT_1078_0c6c;
  DAT_1078_0c6c = &uStack_54;
  GETDEVICECAPS(0x13a0,0xc);
  iVar1 = iVar2;
  GETDEVICECAPS(0x13a0,0xe);
  DAT_1078_0c6c = (undefined2 *)iVar1;
  uStack_54 = 0x39fd;
  RELEASEDC(0x13a0,iVar2);
  return;
}


