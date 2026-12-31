
/* ==== FUN_1060_104e @ 1060:104e ==== 
 * signature: undefined2 __stdcall16far FUN_1060_104e(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1060:104e-1060:10ce
 */

undefined2 __stdcall16far FUN_1060_104e(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  
  if ((((param_3 != *(int *)&DAT_1078_0990) &&
       (param_3 != *(int *)((int)*(undefined4 *)&DAT_1078_1792 + 0x1a))) &&
      (iVar1 = ISWINDOWVISIBLE(), iVar1 != 0)) &&
     (iVar1 = ISWINDOWENABLED(0x13a0,param_3), iVar1 != 0)) {
    uVar2 = GETWINDOWLONG(0x13a0,0xffec);
    if ((uVar2 & 8) == 0) {
      if (*(int *)&DAT_1078_0992 == 0) {
        *(int *)&DAT_1078_0992 = param_3;
      }
    }
    else if (*(int *)&DAT_1078_0994 == 0) {
      *(int *)&DAT_1078_0994 = param_3;
    }
  }
  return 1;
}


