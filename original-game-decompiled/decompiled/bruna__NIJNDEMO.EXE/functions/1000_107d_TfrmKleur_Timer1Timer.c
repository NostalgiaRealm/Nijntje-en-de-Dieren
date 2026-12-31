
/* ==== TfrmKleur_Timer1Timer @ 1000:107d ==== 
 * signature: undefined __stdcall16far TfrmKleur_Timer1Timer(void)
 * body: 1000:107d-1000:10d3
 */

void __stdcall16far TfrmKleur_Timer1Timer(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined1 local_10a [256];
  long local_a;
  undefined2 local_6;
  
  local_6 = 0x1088;
  FUN_1068_27e3();
  GETCURSORPOS(0x1068,&local_6);
  local_a = FUN_1050_0e92(1,local_6,unaff_CS);
  if (local_a != 0) {
    puVar2 = local_10a;
    FUN_1060_4edf(local_a);
    uVar1 = *(undefined4 *)((int)param_1 + 0x184);
    FUN_1050_1d8c((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar2,unaff_SS);
  }
  return;
}


