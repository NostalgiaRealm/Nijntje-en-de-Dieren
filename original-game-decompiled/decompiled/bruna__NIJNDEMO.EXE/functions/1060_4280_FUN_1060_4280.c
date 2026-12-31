
/* ==== FUN_1060_4280 @ 1060:4280 ==== 
 * signature: undefined __stdcall16far FUN_1060_4280(void)
 * body: 1060:4280-1060:4321
 */

void __stdcall16far FUN_1060_4280(undefined4 param_1,uint param_2,uint param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar1 = (undefined2)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (((param_3 < 0x8000) || ((-2 < (int)param_3 && (0xff7f < param_2)))) &&
     (((int)param_3 < 0 || (((int)param_3 < 1 && (param_2 < 0x80)))))) {
    FUN_1060_4974(uVar1,uVar2,2);
    FUN_1060_3ff8(uVar1,uVar2,1,0,&param_2,unaff_SS);
  }
  else if (((param_3 < 0x8000) || ((-2 < (int)param_3 && (0x7fff < param_2)))) &&
          (((int)param_3 < 0 || (((int)param_3 < 1 && (param_2 < 0x8000)))))) {
    FUN_1060_4974(uVar1,uVar2,3);
    FUN_1060_3ff8(uVar1,uVar2,2,0,&param_2,unaff_SS);
  }
  else {
    FUN_1060_4974(uVar1,uVar2,4);
    FUN_1060_3ff8(uVar1,uVar2,4,0,&param_2,unaff_SS);
  }
  return;
}


