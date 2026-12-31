
/* ==== FUN_1060_6e3b @ 1060:6e3b ==== 
 * signature: undefined __stdcall16far FUN_1060_6e3b(undefined4 param_1)
 * body: 1060:6e3b-1060:6ea8
 */

void __stdcall16far FUN_1060_6e3b(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1078_0c8a == 0) {
    if (*(int *)(iVar1 + 0x1a) != 0) {
      SENDMESSAGE(unaff_CS,&stack0x0008,unaff_SS,0,0xf20);
    }
  }
  else {
    FUN_1068_0da0((undefined4 *)*(undefined4 *)(iVar1 + 0x5b));
    puVar3 = (undefined1 *)FUN_1070_25cc();
    FUN_1070_32c3(8,puVar3,(undefined1 *)CONCAT22(unaff_SS,&stack0x0008));
    FUN_1068_0c2b((undefined4 *)*(undefined4 *)(iVar1 + 0x5b),(undefined1 *)puVar3,
                  (int)((ulong)puVar3 >> 0x10));
  }
  return;
}


