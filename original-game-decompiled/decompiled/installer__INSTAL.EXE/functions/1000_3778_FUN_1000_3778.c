
/* ==== FUN_1000_3778 @ 1000:3778 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_3778(int * param_1)
 * body: 1000:3778-1000:3796;1000:3798-1000:37e0;1000:37e2-1000:3859
 */

undefined2 __cdecl16near FUN_1000_3778(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  char local_e [10];
  int local_4;
  
  uVar3 = 0xffff;
  if ((*(byte *)(param_1 + 3) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 3) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 3) & 0x83) == 0) goto LAB_1000_384e;
  uVar3 = FUN_1000_3b20(param_1);
  local_4 = param_1[0x52];
  FUN_1000_393c(param_1);
  if (DAT_1008_09cc < (int)(uint)*(byte *)((int)param_1 + 7)) {
    iVar2 = FUN_1000_4729();
    if (iVar2 < 0) goto LAB_1000_37dc;
LAB_1000_37f2:
    bVar1 = false;
  }
  else {
    lVar4 = FUN_1000_3c42((uint)*(byte *)((int)param_1 + 7));
    if (-1 < (int)lVar4) goto LAB_1000_37f2;
LAB_1000_37dc:
    bVar1 = true;
  }
  if (!bVar1) {
    if (local_4 == 0) goto LAB_1000_384e;
    FUN_1000_4394(local_e,(char *)0xa22);
    if (local_e[0] != '\\') {
      FUN_1000_4354(local_e,(char *)0xa24);
    }
    FUN_1000_4478();
    lVar4 = FUN_1000_4660();
    if ((int)lVar4 == 0) goto LAB_1000_384e;
  }
  uVar3 = 0xffff;
LAB_1000_384e:
  *(undefined1 *)(param_1 + 3) = 0;
  return uVar3;
}


