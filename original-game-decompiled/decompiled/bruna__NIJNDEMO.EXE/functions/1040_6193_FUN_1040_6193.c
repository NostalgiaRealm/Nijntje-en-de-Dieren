
/* ==== FUN_1040_6193 @ 1040:6193 ==== 
 * signature: undefined __stdcall16far FUN_1040_6193(void)
 * body: 1040:6193-1040:6248;1040:625b-1040:626e
 */

void __stdcall16far FUN_1040_6193(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 *puStack_1e;
  undefined2 local_12;
  undefined1 local_10 [2];
  undefined2 local_e;
  undefined2 local_c;
  char local_8;
  char local_7;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined1 *)param_1;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(puVar1 + 0xe) >> 0x10);
  iVar2 = (int)*(undefined4 *)(puVar1 + 0xe);
  if (*(int *)(iVar2 + 10) != param_2) {
    puStack_1e = (undefined1 *)0x61ba;
    FUN_1040_5c34();
    if (param_2 == 0) {
      puStack_1e = (undefined1 *)0x0;
      FUN_1068_3821();
    }
    else {
      puStack_1e = local_10;
      GETOBJECT(0x1040);
    }
    if (*(int *)(iVar2 + 4) == 1) {
      local_12 = *(undefined2 *)(iVar2 + 0xc);
      *(undefined2 *)(iVar2 + 0xc) = 0;
    }
    else {
      local_12 = FUN_1040_56b1();
    }
    puStack_1e = (undefined1 *)DAT_1070_0bbe;
    if ((local_8 == '\x01') && (local_7 == '\x01')) {
      uVar4 = 0x6101;
    }
    else {
      uVar4 = 0x6100;
    }
    DAT_1070_0bbe = &puStack_1e;
    FUN_1040_5eef(puVar1,uVar3,0,0,uVar4,local_c,local_e,local_12,param_2);
    DAT_1070_0bbe = (undefined1 **)puStack_1e;
    puStack_1e = puVar1;
    FUN_1040_3f84();
  }
  return;
}


