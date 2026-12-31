
/* ==== FUN_1058_1157 @ 1058:1157 ==== 
 * signature: undefined __stdcall16near FUN_1058_1157(void)
 * body: 1058:1157-1058:1186
 */

uint FUN_1058_1157(undefined2 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 unaff_CS;
  
  uVar1 = DAT_1070_08d2;
  SENDMESSAGE(unaff_CS,0,0,0,param_1);
  uVar2 = DAT_1070_08d2 & 0xff00;
  if (DAT_1070_08d2 == uVar1) {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


