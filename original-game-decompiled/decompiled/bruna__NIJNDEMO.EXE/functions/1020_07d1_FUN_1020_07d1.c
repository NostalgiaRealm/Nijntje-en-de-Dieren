
/* ==== FUN_1020_07d1 @ 1020:07d1 ==== 
 * signature: undefined __stdcall16far FUN_1020_07d1(void)
 * body: 1020:07d1-1020:0826
 */

void __stdcall16far FUN_1020_07d1(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xd1),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xd1) >> 0x10));
  *(undefined2 *)(iVar1 + 0xd1) = 0;
  *(undefined2 *)(iVar1 + 0xd3) = 0;
  *(undefined1 *)(iVar1 + 0xd5) = 1;
  *(undefined1 *)(iVar1 + 0xd6) = 0;
  if (*(int *)(iVar1 + 0xbe) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0xbc))
              (0x1068,*(undefined2 *)(iVar1 + 0xc0),*(undefined2 *)(iVar1 + 0xc2),iVar1,uVar2);
  }
  return;
}


