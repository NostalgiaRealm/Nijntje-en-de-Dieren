
/* ==== FUN_1008_1601 @ 1008:1601 ==== 
 * signature: undefined __stdcall16far FUN_1008_1601(void)
 * body: 1008:1601-1008:169c
 */

void __stdcall16far FUN_1008_1601(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 local_202 [256];
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x160c;
  FUN_1068_27e3();
  DAT_1070_1388 = param_2;
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0) {
    FUN_1050_1f66((int)*(undefined4 *)(iVar2 + 0x1c4),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x1c4) >> 0x10),
                  *(undefined2 *)((int)*(undefined4 *)(iVar2 + 0x17c) + 0x3c));
  }
  else {
    puVar5 = local_102;
    uVar6 = unaff_SS;
    FUN_1068_3359(0x13cc,0x1070);
    FUN_1068_33d8(0x15f4,0x1068);
    puVar4 = local_202;
    FUN_1068_06df(DAT_1070_1388,DAT_1070_1388 >> 0xf);
    FUN_1068_33d8(puVar4,unaff_SS);
    FUN_1068_33d8(0x15fc,0x1068);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x1c8) + 0x8e);
    FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar5,uVar6);
    FUN_1050_1f66((int)*(undefined4 *)(iVar2 + 0x1c4),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x1c4) >> 0x10),3);
  }
  return;
}


