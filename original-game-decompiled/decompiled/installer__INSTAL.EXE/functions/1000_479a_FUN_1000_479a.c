
/* ==== FUN_1000_479a @ 1000:479a ==== 
 * signature: int __cdecl16near FUN_1000_479a(int param_1, int param_2)
 * body: 1000:479a-1000:47b0;1000:47b2-1000:47c4;1000:47c6-1000:47dc;1000:47de-1000:47fd
 */

int __cdecl16near FUN_1000_479a(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_1000_4730(param_2);
  }
  else if (param_2 == 0) {
    FUN_1000_4784(param_1);
    iVar1 = 0;
  }
  else {
    uVar2 = 0xffff;
    LOCKSEGMENT();
    if (param_2 == 0) {
      param_2 = 1;
    }
    iVar1 = LOCALREALLOC(0x10d0,0x62,param_2);
    UNLOCKSEGMENT(0x10d0,0xffff,param_1,uVar2);
  }
  return iVar1;
}


