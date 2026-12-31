
/* ==== FUN_1040_3739 @ 1040:3739 ==== 
 * signature: undefined __stdcall16near FUN_1040_3739(int param_1)
 * body: 1040:3739-1040:383b
 */

void FUN_1040_3739(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  char *pcVar4;
  int local_c;
  char *local_6;
  
  uVar3 = 0x13a0;
  iVar1 = GETMENUITEMCOUNT();
  local_c = 0;
  local_6 = (char *)(param_1 + -0x202);
  while ((local_c < iVar1 && (local_6 < (char *)(param_1 - 7U)))) {
    GETMENUSTRING(uVar3,0x400,(int)(param_1 - 7U) - (int)local_6,local_6,unaff_SS,local_c);
    pcVar4 = FUN_1070_09ce((char *)CONCAT22(unaff_SS,local_6));
    uVar2 = GETMENUSTATE();
    if ((uVar2 & 2) != 0) {
      pcVar4 = FUN_1070_0a2c((char *)0x10780822,pcVar4);
    }
    if ((uVar2 & 0x40) != 0) {
      pcVar4 = FUN_1070_0a2c((char *)0x10780824,pcVar4);
    }
    if ((uVar2 & 1) != 0) {
      pcVar4 = FUN_1070_0a2c((char *)0x10780826,pcVar4);
    }
    uVar3 = 0x1070;
    pcVar4 = FUN_1070_0a2c((char *)0x10780828,pcVar4);
    unaff_SS = (undefined2)((ulong)pcVar4 >> 0x10);
    local_c = local_c + 1;
    local_6 = (char *)pcVar4;
  }
  return;
}


