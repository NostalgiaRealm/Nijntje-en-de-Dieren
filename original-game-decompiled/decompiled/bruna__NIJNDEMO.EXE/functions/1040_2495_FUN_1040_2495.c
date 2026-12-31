
/* ==== FUN_1040_2495 @ 1040:2495 ==== 
 * signature: undefined __stdcall16far FUN_1040_2495(void)
 * body: 1040:2495-1040:24e0
 */

undefined4 __stdcall16far FUN_1040_2495(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  
  if ((param_2 < 0) || ((param_2 < 1 && (param_1 != -1)))) {
    uVar2 = FUN_1068_2521(param_1);
  }
  else {
    uVar3 = DAT_1070_0c00;
    uVar1 = GLOBALALLOC(unaff_CS,param_1,param_2);
    uVar2 = GLOBALLOCK(0x1340,uVar1,uVar3);
  }
  return uVar2;
}


