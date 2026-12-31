
/* ==== FUN_1000_140a @ 1000:140a ==== 
 * signature: int __cdecl16far FUN_1000_140a(int * param_1)
 * body: 1000:140a-1000:1434;1000:1436-1000:1465
 */

int __cdecl16far FUN_1000_140a(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1000_14fa(0);
  }
  else {
    iVar1 = FUN_1000_1466((int *)param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int *)param_1 + 0x78) & 0x40) != 0) {
        iVar1 = FUN_1000_1fa6((uint)*(byte *)((int)(int *)param_1 + 0xb));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


