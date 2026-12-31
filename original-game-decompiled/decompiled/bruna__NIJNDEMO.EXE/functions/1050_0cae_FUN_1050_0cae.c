
/* ==== FUN_1050_0cae @ 1050:0cae ==== 
 * signature: undefined __stdcall16far FUN_1050_0cae(void)
 * body: 1050:0cae-1050:0d05
 */

void __stdcall16far FUN_1050_0cae(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined1 local_104 [256];
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = (undefined2)param_1;
  local_4 = FUN_1068_3404(uVar1,uVar2,0xcac,unaff_CS);
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (local_4 == 0) {
    FUN_1068_3373(0xff,(int)param_2,uVar3,uVar1,uVar2);
  }
  else {
    puVar4 = local_104;
    FUN_1068_3397(local_4 + -1,1,uVar1,uVar2);
    FUN_1068_3373(0xff,(int)param_2,uVar3,puVar4,unaff_SS);
  }
  return;
}


