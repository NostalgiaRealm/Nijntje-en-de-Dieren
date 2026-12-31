
/* ==== FUN_1058_33fc @ 1058:33fc ==== 
 * signature: undefined __stdcall16far FUN_1058_33fc(void)
 * body: 1058:33fc-1058:3416
 */

uint __stdcall16far FUN_1058_33fc(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(char *)((int)param_1 + 0x2f) == '\0') {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


