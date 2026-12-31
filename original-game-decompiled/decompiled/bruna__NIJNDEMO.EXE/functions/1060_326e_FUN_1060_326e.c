
/* ==== FUN_1060_326e @ 1060:326e ==== 
 * signature: undefined __cdecl16far FUN_1060_326e(void)
 * body: 1060:326e-1060:32f8
 */

void __cdecl16far FUN_1060_326e(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int iStack_e;
  undefined1 *puStack_c;
  int iStack_a;
  undefined2 uStack_8;
  undefined2 local_6;
  undefined2 local_4;
  
  while( true ) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    iStack_e = 0x327c;
    puStack_c = (undefined1 *)unaff_CS;
    iStack_a = iVar2;
    uStack_8 = uVar3;
    cVar1 = FUN_1060_2c6a();
    if (cVar1 != '\0') break;
    uStack_8 = param_3;
    iStack_a = param_2;
    unaff_CS = 0x1060;
    iStack_e = iVar2;
    puStack_c = (undefined1 *)uVar3;
    FUN_1060_3553();
  }
  puStack_c = (undefined1 *)0x1060;
  iStack_e = 0x329c;
  iStack_a = iVar2;
  uStack_8 = uVar3;
  FUN_1060_344c();
  local_6 = *(undefined2 *)(iVar2 + 0x1a);
  local_4 = *(undefined2 *)(iVar2 + 0x1c);
  *(undefined2 *)(iVar2 + 0x1a) = param_2;
  *(undefined2 *)(iVar2 + 0x1c) = param_3;
  uStack_8 = 0x1060;
  iStack_a = 0x3268;
  iStack_e = (int)DAT_1070_0bbe;
  DAT_1070_0bbe = &iStack_e;
  puStack_c = &stack0xfffe;
  while( true ) {
    cVar1 = FUN_1060_2c6a(iVar2,uVar3);
    if (cVar1 != '\0') break;
    FUN_1060_315b(iVar2,uVar3);
  }
  FUN_1060_344c(iVar2,uVar3);
  DAT_1070_0bbe = (int *)iStack_e;
  *(undefined2 *)(iVar2 + 0x1a) = local_6;
  *(undefined2 *)(iVar2 + 0x1c) = local_4;
  return;
}


