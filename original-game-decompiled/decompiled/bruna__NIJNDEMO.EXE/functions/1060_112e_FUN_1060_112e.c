
/* ==== FUN_1060_112e @ 1060:112e ==== 
 * signature: undefined __stdcall16far FUN_1060_112e(void)
 * body: 1060:112e-1060:11cc
 */

void __stdcall16far FUN_1060_112e(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined1 *local_132;
  undefined1 local_122 [256];
  undefined1 local_22 [32];
  
  if ((undefined4 *)param_2 == (undefined4 *)0x0 && param_2._2_2_ == 0) {
    FUN_1068_3373(0x1f,local_22,unaff_SS,0x112a,unaff_CS);
  }
  else {
    puVar2 = local_122;
    uVar3 = unaff_SS;
    FUN_1068_3a16((int)*param_2,(int)((ulong)*param_2 >> 0x10));
    FUN_1068_3373(0x1f,local_22,unaff_SS,puVar2,uVar3);
  }
  uVar3 = 0xf000;
  local_132 = local_22;
  FUN_1068_3a16((int)*param_1,(int)((ulong)*param_1 >> 0x10));
  uVar1 = FUN_1068_137c(0x2ae,0x1068,CONCAT11((char)((uint)local_122 >> 8),1),1,&local_132,unaff_SS,
                        uVar3);
  FUN_1068_2f96(0x1068,uVar1);
  return;
}


