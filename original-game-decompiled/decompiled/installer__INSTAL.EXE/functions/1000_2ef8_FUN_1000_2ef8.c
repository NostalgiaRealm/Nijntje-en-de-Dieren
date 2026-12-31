
/* ==== FUN_1000_2ef8 @ 1000:2ef8 ==== 
 * signature: int * __stdcall16far FUN_1000_2ef8(int param_1)
 * body: 1000:2ef8-1000:2f6e
 */

int * __stdcall16far FUN_1000_2ef8(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  bool bVar3;
  int *piVar4;
  
  if (DAT_1008_0980 == 0) {
    FUN_1000_3122();
  }
  piVar4 = FUN_1000_2a30(0x16,DAT_1008_0ece);
  uVar2 = (undefined2)((ulong)piVar4 >> 0x10);
  piVar1 = (int *)piVar4;
  if (piVar4 == (int *)0x0) {
    piVar1 = (int *)0x0;
    uVar2 = 0;
  }
  else {
    *piVar4 = 0;
    piVar1[8] = DAT_1008_0ece;
    piVar1[1] = param_1;
    piVar1[3] = 0;
    piVar1[2] = 0;
    piVar1[5] = 0;
    piVar1[4] = 0;
    piVar1[7] = 0;
    piVar1[6] = 0;
    bVar3 = 0xfffe < DAT_1008_0982;
    DAT_1008_0982 = DAT_1008_0982 + 1;
    DAT_1008_0984 = DAT_1008_0984 + (uint)bVar3;
  }
  return (int *)CONCAT22(uVar2,piVar1);
}


