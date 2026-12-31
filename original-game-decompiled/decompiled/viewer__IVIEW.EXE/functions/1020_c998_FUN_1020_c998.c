
/* ==== FUN_1020_c998 @ 1020:c998 ==== 
 * signature: undefined __stdcall16far FUN_1020_c998(int param_1, int param_2)
 * body: 1020:c998-1020:c9e0
 */

void __stdcall16far FUN_1020_c998(int param_1,int param_2)

{
  int iVar1;
  int unaff_SS;
  undefined2 local_ca [100];
  
  FUN_1030_1e74(local_ca,unaff_SS,0,0,0,0x41,0,param_1 + 0x78,param_2);
  iVar1 = FUN_1030_1faa((int)local_ca,unaff_SS);
  if (iVar1 == 1) {
    DAT_1058_422a = 1;
  }
  FUN_1028_add4(local_ca,unaff_SS);
  return;
}


