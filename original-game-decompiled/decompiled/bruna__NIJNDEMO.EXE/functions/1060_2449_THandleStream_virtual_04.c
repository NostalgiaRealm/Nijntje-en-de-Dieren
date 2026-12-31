
/* ==== THandleStream_virtual_04 @ 1060:2449 ==== 
 * signature: undefined __stdcall16far THandleStream_virtual_04(void)
 * body: 1060:2449-1060:2487
 */

long __stdcall16far
THandleStream_virtual_04
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined4 param_5)

{
  undefined2 unaff_CS;
  long lVar1;
  
  lVar1 = _HWRITE(unaff_CS,param_3,param_4,(int)param_5,(int)((ulong)param_5 >> 0x10));
  if (lVar1 == -1) {
    lVar1 = 0;
  }
  return lVar1;
}


