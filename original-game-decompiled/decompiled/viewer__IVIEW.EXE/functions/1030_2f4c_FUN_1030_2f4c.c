
/* ==== FUN_1030_2f4c @ 1030:2f4c ==== 
 * signature: undefined __stdcall16far FUN_1030_2f4c(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1030:2f4c-1030:2fc1
 */

void __stdcall16far
FUN_1030_2f4c(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if ((param_4 < 0) && (param_4 != -0x7fff)) {
    if (*(int *)&DAT_1058_82ea == 0) {
      DEFHOOKPROC(unaff_CS,(undefined2 *)&DAT_1058_67ec,unaff_SS,param_1,param_2,param_3);
    }
    else {
      CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,param_4,*(undefined2 *)&DAT_1058_67ec);
    }
  }
  else {
    puVar1 = (undefined2 *)(*(int *)*(undefined4 *)&DAT_1058_6802 + 0x58);
    (*(code *)*puVar1)();
  }
  return;
}


