
/* ==== FUN_1000_38de @ 1000:38de ==== 
 * signature: undefined __stdcall16far FUN_1000_38de(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5)
 * body: 1000:38de-1000:39bb
 */

void __stdcall16far
FUN_1000_38de(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  char *unaff_CS;
  undefined2 unaff_SS;
  
  if (*(int *)&DAT_1058_6804 != 0 || *(int *)&DAT_1058_6802 != 0) {
    puVar1 = (undefined2 *)(*(int *)*(undefined4 *)&DAT_1058_6802 + 0x6c);
    (*(code *)*puVar1)();
  }
  if (param_4 != 0x100) {
    if (param_4 == 0x101) {
      if (param_3 == 0xd) {
        SENDMESSAGE(unaff_CS,0,0,0x402,0x111);
        return;
      }
      goto LAB_1000_399b;
    }
    if (param_4 != 0x102) {
      if (param_4 == 0x203) {
        SENDMESSAGE(unaff_CS,0,0,0x402,0x111);
        unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
      }
      goto LAB_1000_399b;
    }
  }
  if (param_3 == 0xd) {
    return;
  }
LAB_1000_399b:
  CALLWINDOWPROC(unaff_CS,param_1,param_2,param_3,param_4,param_5,*(undefined2 *)&DAT_1058_7468);
  return;
}


