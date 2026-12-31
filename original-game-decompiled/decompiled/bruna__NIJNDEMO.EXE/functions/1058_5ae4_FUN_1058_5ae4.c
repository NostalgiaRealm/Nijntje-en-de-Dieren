
/* ==== FUN_1058_5ae4 @ 1058:5ae4 ==== 
 * signature: undefined __stdcall16far FUN_1058_5ae4(void)
 * body: 1058:5ae4-1058:5b08
 */

undefined4 __stdcall16far FUN_1058_5ae4(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x22);
  uVar1 = FUN_1060_0dd0((int)uVar1,(int)((ulong)uVar1 >> 0x10),param_2);
  return uVar1;
}


