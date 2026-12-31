
/* ==== TForm_msg_0006 @ 1058:4b87 ==== 
 * signature: undefined __stdcall16far TForm_msg_0006(void)
 * body: 1058:4b87-1058:4c1b
 */

void __stdcall16far TForm_msg_0006(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x11a) != 0 || *(int *)(iVar2 + 0x11c) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x11a) + 0xc);
    (*(code *)*puVar1)();
  }
  if ((*(char *)(iVar2 + 0xf2) != '\x02') || ((*(byte *)(iVar2 + 0x18) & 0x10) != 0)) {
    if (*(int *)((int)param_2 + 2) == 0) {
      *(undefined1 *)(iVar2 + 0xf1) = 0;
    }
    else {
      if ((*(int *)(iVar2 + 0xe4) == 0 && *(int *)(iVar2 + 0xe6) == 0) &&
         ((*(byte *)(iVar2 + 0x18) & 0x10) == 0)) {
        FUN_1050_6704(iVar2,uVar3);
      }
      *(undefined1 *)(iVar2 + 0xf1) = 1;
      FUN_1058_4446(iVar2,uVar3,1);
      FUN_1058_439a(iVar2,uVar3);
    }
  }
  return;
}


