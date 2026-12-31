
/* ==== FUN_1068_0cdb @ 1068:0cdb ==== 
 * signature: undefined __stdcall16far FUN_1068_0cdb(void)
 * body: 1068:0cdb-1068:0d17
 */

void __stdcall16far
FUN_1068_0cdb(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined1 *param_6)

{
  undefined1 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 local_102 [256];
  
  uVar2 = FUN_1068_09cc((int)param_1,(int)((ulong)param_1 >> 0x10),local_102,unaff_SS);
  uVar1 = GETPROFILESTRING(0x1068,0xff,(undefined1 *)param_6 + 1,(int)((ulong)param_6 >> 0x10),uVar2
                           ,param_2,param_3,param_4);
  *param_6 = uVar1;
  return;
}


