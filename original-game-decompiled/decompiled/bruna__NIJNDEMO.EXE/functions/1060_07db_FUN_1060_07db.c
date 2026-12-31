
/* ==== FUN_1060_07db @ 1060:07db ==== 
 * signature: undefined __stdcall16far FUN_1060_07db(void)
 * body: 1060:07db-1060:0808
 */

long __stdcall16far FUN_1060_07db(undefined4 param_1)

{
  undefined2 uVar1;
  long lVar2;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  lVar2 = FUN_1060_073b((int)param_1,uVar1);
  if (lVar2 == 0) {
    FUN_1060_06f6((int)param_1,uVar1);
  }
  return lVar2;
}


