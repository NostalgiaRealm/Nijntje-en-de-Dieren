
/* ==== FUN_1040_1494 @ 1040:1494 ==== 
 * signature: undefined __stdcall16far FUN_1040_1494(int param_1, undefined2 param_2, int * param_3)
 * body: 1040:1494-1040:14cb;1040:14e2-1040:1510
 */

void __stdcall16far FUN_1040_1494(int param_1,undefined2 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  int iStack_e;
  undefined1 *puStack_c;
  undefined2 *puStack_a;
  
  puStack_c = &stack0xfffe;
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  piVar1 = (int *)param_3;
  if (*param_3 == 0x113) {
    puStack_a = (undefined2 *)&DAT_1078_148a;
    iStack_e = (int)DAT_1078_0c6c;
    DAT_1078_0c6c = &iStack_e;
    iVar2 = param_1;
    FUN_1070_3a3e();
    DAT_1078_0c6c = (int *)iVar2;
  }
  else {
    puStack_a = (undefined2 *)*param_3;
    puStack_c = (undefined1 *)piVar1[1];
    iStack_e = piVar1[3];
    uVar4 = DEFWINDOWPROC(unaff_CS,piVar1[2]);
    piVar1[4] = (int)uVar4;
    piVar1[5] = (int)((ulong)uVar4 >> 0x10);
  }
  return;
}


