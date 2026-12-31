
/* ==== FUN_1008_44e8 @ 1008:44e8 ==== 
 * signature: int __cdecl16near FUN_1008_44e8(int param_1, int param_2)
 * body: 1008:44e8-1008:44fe;1008:4500-1008:4512;1008:4514-1008:452a;1008:452c-1008:454b
 */

int __cdecl16near FUN_1008_44e8(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_1008_447e(param_2);
  }
  else if (param_2 == 0) {
    FUN_1008_44d2(param_1);
    iVar1 = 0;
  }
  else {
    uVar2 = 0xffff;
    LOCKSEGMENT();
    if (param_2 == 0) {
      param_2 = 1;
    }
    iVar1 = LOCALREALLOC(0x1030,0x62,param_2);
    UNLOCKSEGMENT(0x1030,0xffff,param_1,uVar2);
  }
  return iVar1;
}


