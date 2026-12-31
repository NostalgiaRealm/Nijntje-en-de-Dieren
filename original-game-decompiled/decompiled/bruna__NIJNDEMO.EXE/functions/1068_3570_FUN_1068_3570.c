
/* ==== FUN_1068_3570 @ 1068:3570 ==== 
 * signature: undefined __stdcall16far FUN_1068_3570(void)
 * body: 1068:3570-1068:358c
 */

int __stdcall16far FUN_1068_3570(uint param_1)

{
  long lVar1;
  ulong uVar2;
  
  uVar2 = FUN_1068_35cd();
  lVar1 = (uVar2 >> 0x10) * (ulong)param_1;
  return (int)((ulong)lVar1 >> 0x10) +
         (uint)CARRY2((uint)lVar1,(uint)((uVar2 & 0xffff) * (ulong)param_1 >> 0x10));
}


