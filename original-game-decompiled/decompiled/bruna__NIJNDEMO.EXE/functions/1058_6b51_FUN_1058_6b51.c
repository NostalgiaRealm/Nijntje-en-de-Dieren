
/* ==== FUN_1058_6b51 @ 1058:6b51 ==== 
 * signature: undefined __stdcall16far FUN_1058_6b51(void)
 * body: 1058:6b51-1058:6baa
 */

void __stdcall16far FUN_1058_6b51(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  if (DAT_1070_0bdc == 0) {
    uVar1 = *(undefined4 *)((int)param_1 + 0x4b);
    FUN_1068_3373(0xff,(int)param_2,uVar2,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  }
  else {
    GETWINDOWTEXT();
    puVar3 = local_202;
    FUN_1068_0aee(local_102,unaff_SS);
    FUN_1068_3373(0xff,(int)param_2,uVar2,puVar3,unaff_SS);
  }
  return;
}


