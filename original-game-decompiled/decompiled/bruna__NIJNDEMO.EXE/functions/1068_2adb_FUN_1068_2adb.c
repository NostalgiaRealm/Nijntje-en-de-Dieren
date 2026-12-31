
/* ==== FUN_1068_2adb @ 1068:2adb ==== 
 * signature: undefined __stdcall16far FUN_1068_2adb(void)
 * body: 1068:2adb-1068:2b1b
 */

int __stdcall16far FUN_1068_2adb(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *in_BX;
  int unaff_BP;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  
  puVar4 = (undefined1 *)param_2;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_1 == 0) {
    uVar6 = DAT_1070_0bf2;
    uVar2 = GETMODULEFILENAME(unaff_CS,0xff,puVar4 + 1,uVar5);
    *param_2 = uVar2;
    param_1 = Ordinal_6(0x1340,puVar4 + 1,uVar5,puVar4 + 1,uVar5,uVar6);
  }
  else {
    iVar3 = FUN_1068_2b27(0x1070,0x1070,unaff_BP + 1);
    *param_2 = (char)iVar3;
    for (; puVar4 = puVar4 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar1 = in_BX;
      in_BX = in_BX + 1;
      *puVar4 = *puVar1;
    }
  }
  return param_1;
}


