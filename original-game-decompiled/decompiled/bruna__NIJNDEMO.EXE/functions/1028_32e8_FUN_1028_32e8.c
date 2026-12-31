
/* ==== FUN_1028_32e8 @ 1028:32e8 ==== 
 * signature: undefined __stdcall16far FUN_1028_32e8(void)
 * body: 1028:32e8-1028:3354
 */

void __stdcall16far FUN_1028_32e8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 local_202 [256];
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x32f3;
  FUN_1068_27e3();
  iVar1 = MCIGETERRORSTRING(0x1068,0xff,local_102,unaff_SS,*(undefined2 *)((int)param_1 + 0x1be));
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  if (iVar1 == 0) {
    puVar3 = local_202;
    FUN_1068_0796(0xf0bf);
    FUN_1068_3373(0xff,(int)param_2,uVar2,puVar3,unaff_SS);
  }
  else {
    puVar3 = local_202;
    FUN_1068_0aee(local_102,unaff_SS);
    FUN_1068_3373(0xff,(int)param_2,uVar2,puVar3,unaff_SS);
  }
  return;
}


