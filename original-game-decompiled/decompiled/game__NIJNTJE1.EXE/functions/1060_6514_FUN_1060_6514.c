
/* ==== FUN_1060_6514 @ 1060:6514 ==== 
 * signature: undefined __stdcall16near FUN_1060_6514(int param_1)
 * body: 1060:6514-1060:656e
 */

void FUN_1060_6514(int param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 local_24 [32];
  undefined2 local_4;
  
  local_4 = BEGINPAINT();
  uVar3 = 0;
  uVar2 = 0;
  iVar1 = FUN_1060_4643(*(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 0x20));
  DRAWICON(0x1060,iVar1,uVar2,uVar3);
  ENDPAINT(0x13a0,local_24,unaff_SS);
  return;
}


