
/* ==== TMediaPlayer_dyn_ffeb @ 1028:18f8 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_dyn_ffeb(void)
 * body: 1028:18f8-1028:1926
 */

void __stdcall16far TMediaPlayer_dyn_ffeb(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x197) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0x195))
              (0x1068,*(undefined2 *)(iVar1 + 0x199),*(undefined2 *)(iVar1 + 0x19b),iVar1,uVar2);
  }
  return;
}


