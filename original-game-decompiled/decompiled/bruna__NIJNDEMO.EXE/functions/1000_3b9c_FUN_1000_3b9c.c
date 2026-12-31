
/* ==== FUN_1000_3b9c @ 1000:3b9c ==== 
 * signature: undefined __stdcall16far FUN_1000_3b9c(void)
 * body: 1000:3b9c-1000:3c1f
 */

void __stdcall16far
FUN_1000_3b9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined1 *param_5)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_204 [256];
  undefined1 local_104 [128];
  undefined1 local_84 [126];
  undefined2 uStack_6;
  
  uStack_6 = 0x3ba7;
  FUN_1068_27e3();
  uVar1 = FUN_1068_09ea(0x7f,(int)param_4,(int)((ulong)param_4 >> 0x10),local_84,unaff_SS);
  uVar5 = FUN_1068_09ea(0x7f,(int)param_3,(int)((ulong)param_3 >> 0x10),local_104,unaff_SS);
  uVar6 = FUN_1068_09cc((int)param_2,(int)((ulong)param_2 >> 0x10),local_204,unaff_SS);
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  puVar2 = (undefined1 *)param_5;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = GETPRIVATEPROFILESTRING
                    (0x1068,*(undefined2 *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 6),
                     0x100,puVar2,uVar3,uVar6,uVar5,uVar1);
  FUN_1068_37fd(uVar1,puVar2 + 1,uVar3,puVar2,uVar3);
  *param_5 = (char)uVar1;
  return;
}


