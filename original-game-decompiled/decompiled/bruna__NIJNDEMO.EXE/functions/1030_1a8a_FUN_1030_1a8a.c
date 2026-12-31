
/* ==== FUN_1030_1a8a @ 1030:1a8a ==== 
 * signature: undefined __stdcall16far FUN_1030_1a8a(void)
 * body: 1030:1a8a-1030:1b08
 */

void __stdcall16far
FUN_1030_1a8a(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
             undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined2 param_8,
             undefined2 param_9,undefined4 param_10)

{
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_e [8];
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_6 >> 0x10);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = (undefined2)param_1;
  FUN_1030_1721(uVar1,uVar3,local_e,unaff_SS,&local_6,unaff_SS,param_3,param_4,param_5,(int)param_6,
                uVar2,(int)param_7,(int)((ulong)param_7 >> 0x10),param_8,param_9);
  FUN_1030_15ae(uVar1,uVar3,CONCAT11(extraout_AH,param_2),local_4,local_6,param_8,param_9);
  FUN_1030_161d(uVar1,uVar3,CONCAT11(extraout_AH_00,param_2),local_e,unaff_SS,(int)param_6,uVar2,
                param_8,param_9);
  FUN_1068_3218(8,(int)param_10,(int)((ulong)param_10 >> 0x10),local_e,unaff_SS);
  return;
}


