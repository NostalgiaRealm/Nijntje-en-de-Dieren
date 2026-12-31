
/* ==== FUN_1008_3991 @ 1008:3991 ==== 
 * signature: undefined __stdcall16far FUN_1008_3991(void)
 * body: 1008:3991-1008:39f4
 */

void __stdcall16far FUN_1008_3991(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1068;
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 4) == 0) {
    *(undefined2 *)(iVar2 + 6) = *(undefined2 *)((int)DAT_1070_1580 + 0x1a);
    if (*(int *)(iVar2 + 6) == 0) {
      uVar4 = 0x1058;
      uVar1 = FUN_1058_1554(0x39f5,0x1008,iVar2,uVar3);
      *(undefined2 *)(iVar2 + 6) = uVar1;
      *(undefined1 *)(iVar2 + 8) = 1;
    }
    OPENCLIPBOARD(uVar4,*(undefined2 *)(iVar2 + 6));
    *(undefined1 *)(iVar2 + 9) = 0;
  }
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  return;
}


