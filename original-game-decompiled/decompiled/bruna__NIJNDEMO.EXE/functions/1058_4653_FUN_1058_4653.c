
/* ==== FUN_1058_4653 @ 1058:4653 ==== 
 * signature: undefined __stdcall16far FUN_1058_4653(void)
 * body: 1058:4653-1058:469c
 */

int __stdcall16far FUN_1058_4653(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 local_4;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xfc);
  local_4 = FUN_1040_6623((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  if (local_4 == 0) {
    uVar1 = *(undefined4 *)((int)DAT_1070_1580 + 0x55);
    local_4 = FUN_1040_6623((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  }
  if (local_4 == 0) {
    local_4 = LOADICON(0x1040,0x7f00,0);
  }
  return local_4;
}


