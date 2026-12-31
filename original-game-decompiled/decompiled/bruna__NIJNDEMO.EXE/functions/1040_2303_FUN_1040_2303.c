
/* ==== FUN_1040_2303 @ 1040:2303 ==== 
 * signature: undefined __stdcall16far FUN_1040_2303(void)
 * body: 1040:2303-1040:2385
 */

void __stdcall16far FUN_1040_2303(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar2 = FUN_1040_1692((int)*(undefined4 *)(iVar3 + 0xf),
                        (int)((ulong)*(undefined4 *)(iVar3 + 0xf) >> 0x10));
  UNREALIZEOBJECT(0x1040,uVar2);
  uVar2 = FUN_1040_1692((int)*(undefined4 *)(iVar3 + 0xf),
                        (int)((ulong)*(undefined4 *)(iVar3 + 0xf) >> 0x10));
  SELECTOBJECT(0x1040,uVar2);
  uVar5 = FUN_1040_1633((int)*(undefined4 *)(iVar3 + 0xf),
                        (int)((ulong)*(undefined4 *)(iVar3 + 0xf) >> 0x10));
  uVar5 = FUN_1040_0ca5(uVar5);
  SETBKCOLOR(0x1040,uVar5);
  cVar1 = FUN_1040_1735((int)*(undefined4 *)(iVar3 + 0xf),
                        (int)((ulong)*(undefined4 *)(iVar3 + 0xf) >> 0x10));
  if (cVar1 == '\0') {
    SETBKMODE(0x1040,2);
  }
  else {
    SETBKMODE(0x1040,1);
  }
  return;
}


