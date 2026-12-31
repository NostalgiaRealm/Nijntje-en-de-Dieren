
/* ==== FUN_1070_361b @ 1070:361b ==== 
 * signature: int __stdcall16far FUN_1070_361b(uint param_1)
 * body: 1070:361b-1070:3637
 */

int __stdcall16far FUN_1070_361b(uint param_1)

{
  long lVar1;
  ulong uVar2;
  
  uVar2 = FUN_1070_3678();
  lVar1 = (uVar2 >> 0x10) * (ulong)param_1;
  return (int)((ulong)lVar1 >> 0x10) +
         (uint)CARRY2((uint)lVar1,(uint)((uVar2 & 0xffff) * (ulong)param_1 >> 0x10));
}


