
/* ==== FUN_1060_33be @ 1060:33be ==== 
 * signature: undefined __stdcall16far FUN_1060_33be(void)
 * body: 1060:33be-1060:3438
 */

undefined4 __stdcall16far FUN_1060_33be(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_a;
  char local_7;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = (undefined2)param_1;
  cVar1 = FUN_1060_3d6e(uVar2,uVar3);
  if (cVar1 == '\x02') {
    FUN_1060_2e76(uVar2,uVar3,1,0,&local_7,unaff_SS);
    local_6 = (int)local_7;
    local_4 = local_6 >> 0xf;
  }
  else if (cVar1 == '\x03') {
    FUN_1060_2e76(uVar2,uVar3,2,0,&local_a,unaff_SS);
    local_4 = local_a >> 0xf;
    local_6 = local_a;
  }
  else if (cVar1 == '\x04') {
    FUN_1060_2e76(uVar2,uVar3,4,0,&local_6,unaff_SS);
  }
  else {
    FUN_1060_2a98();
  }
  return CONCAT22(local_4,local_6);
}


