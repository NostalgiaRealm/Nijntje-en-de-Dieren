
/* ==== FUN_1058_4844 @ 1058:4844 ==== 
 * signature: undefined __stdcall16near FUN_1058_4844(void)
 * body: 1058:4844-1058:4929
 */

void FUN_1058_4844(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10);
  iVar1 = (int)*(undefined4 *)(param_1 + 6);
  if (((*(char *)(iVar1 + 0xed) != '\0') && ((*(byte *)(iVar1 + 0xec) & 1) != 0)) &&
     (*(char *)(iVar1 + 0xf2) != '\x01')) {
    FUN_1050_61ac(iVar1,uVar2);
    GETSYSTEMMENU(0x1050,0);
    if (*(char *)((int)*(undefined4 *)(param_1 + 6) + 0xed) == '\x03') {
      DELETEMENU(0x1340,0,0xf130);
      DELETEMENU(0x1340,0x400,7);
      DELETEMENU(0x1340,0x400,5);
      DELETEMENU(0x1340,0,0xf030);
      DELETEMENU(0x1340,0,0xf020);
      DELETEMENU(0x1340,0,0xf000);
      DELETEMENU(0x1340,0,0xf120);
    }
    else {
      if ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0xec) & 2) == 0) {
        ENABLEMENUITEM(0x1340,1,0xf020);
      }
      if ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0xec) & 4) == 0) {
        ENABLEMENUITEM(0x1340,1,0xf030);
      }
    }
  }
  return;
}


