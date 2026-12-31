
/* ==== FUN_1030_d176 @ 1030:d176 ==== 
 * signature: undefined __stdcall16far FUN_1030_d176(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1030:d176-1030:d1b4
 */

void __stdcall16far
FUN_1030_d176(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_12 [16];
  
  _WSPRINTF();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  WRITEPRIVATEPROFILESTRING
            ((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_1 + 0x34),
             *(undefined2 *)((int)param_1 + 0x36),local_12,unaff_SS,param_3,param_4,param_5);
  return;
}


