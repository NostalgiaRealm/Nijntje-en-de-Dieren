
/* ==== TMediaPlayer_dyn_ffed @ 1028:188a ==== 
 * signature: undefined __stdcall16far TMediaPlayer_dyn_ffed(void)
 * body: 1028:188a-1028:18c4
 */

void __stdcall16far TMediaPlayer_dyn_ffed(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x187) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0x185))
              (0x1068,*(undefined2 *)(iVar1 + 0x189),*(undefined2 *)(iVar1 + 0x18b),(int)param_2,
               (int)((ulong)param_2 >> 0x10),
               CONCAT11((char)((uint)*(int *)(iVar1 + 0x187) >> 8),param_3),iVar1,uVar2);
  }
  return;
}


