
/* ==== FUN_1058_1554 @ 1058:1554 ==== 
 * signature: undefined __stdcall16far FUN_1058_1554(void)
 * body: 1058:1554-1058:15d2
 */

undefined2 __stdcall16far
FUN_1058_1554(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 local_1e [26];
  undefined2 local_4;
  
  DAT_1070_09b2 = DAT_1070_0bf2;
  uVar3 = DAT_1070_09c0;
  iVar1 = GETCLASSINFO(unaff_CS,local_1e,unaff_SS,DAT_1070_09be,DAT_1070_09c0);
  if (iVar1 == 0) {
    uVar3 = 0x1070;
    REGISTERCLASS(0x1340,0x9a8);
  }
  local_4 = CREATEWINDOW(0x1340,0,0,DAT_1070_0bf2,0,0,0,0,0,0,0,0,0x9d0,0x1070,DAT_1070_09be,
                         DAT_1070_09c0,uVar3);
  uVar3 = 0xfffc;
  uVar2 = FUN_1058_13f0(param_1,param_2,param_3,param_4);
  SETWINDOWLONG(0x1058,uVar2,uVar3);
  return local_4;
}


