
/* ==== FUN_1018_1de9 @ 1018:1de9 ==== 
 * signature: undefined __stdcall16far FUN_1018_1de9(void)
 * body: 1018:1de9-1018:201f
 */

void __stdcall16far FUN_1018_1de9(undefined4 param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_402 [512];
  undefined1 local_202 [256];
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x1df4;
  FUN_1068_27e3();
  DAT_1070_13bc = 0;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  FUN_1018_292a((int)*(undefined4 *)(iVar5 + 0x1a4),
                (int)((ulong)*(undefined4 *)(iVar5 + 0x1a4) >> 0x10),1);
  puVar8 = local_102;
  uVar10 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x1da7,0x1068);
  puVar7 = local_202;
  uVar9 = unaff_SS;
  FUN_1068_06df(*(int *)(iVar5 + 0x1ae),*(int *)(iVar5 + 0x1ae) >> 0xf);
  FUN_1068_33d8(puVar7,uVar9);
  FUN_1068_33d8(0x1db1,0x1068);
  FUN_1020_063b((int)*(undefined4 *)(iVar5 + 0x184),
                (int)((ulong)*(undefined4 *)(iVar5 + 0x184) >> 0x10),puVar8,uVar10);
  *(undefined1 *)((int)*(undefined4 *)(iVar5 + 0x184) + 200) = param_2;
  FUN_1020_0707((int)*(undefined4 *)(iVar5 + 0x184),
                (int)((ulong)*(undefined4 *)(iVar5 + 0x184) >> 0x10));
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x1db6,0x1068);
  puVar8 = local_202;
  uVar9 = unaff_SS;
  FUN_1068_06df(*(int *)(iVar5 + 0x1ae),*(int *)(iVar5 + 0x1ae) >> 0xf);
  FUN_1068_33d8(puVar8,uVar9);
  FUN_1068_33d8(0x1dc0,0x1068);
  uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x1a4) + 0x8e);
  FUN_1060_1678((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  FUN_1050_2279((int)*(undefined4 *)(iVar5 + 0x1a4),
                (int)((ulong)*(undefined4 *)(iVar5 + 0x1a4) >> 0x10));
  puVar8 = local_102;
  uVar10 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x1dc5,0x1068);
  puVar7 = local_202;
  uVar9 = unaff_SS;
  FUN_1068_06df(*(int *)(iVar5 + 0x1ae),*(int *)(iVar5 + 0x1ae) >> 0xf);
  FUN_1068_33d8(puVar7,uVar9);
  FUN_1068_33d8(0x1dd2,0x1068);
  FUN_1068_3373(0xff,(int)*(undefined4 *)(iVar5 + 0x180) + 0x1cb,
                (int)((ulong)*(undefined4 *)(iVar5 + 0x180) >> 0x10),puVar8,uVar10);
  FUN_1028_1927((int)*(undefined4 *)(iVar5 + 0x180),
                (int)((ulong)*(undefined4 *)(iVar5 + 0x180) >> 0x10));
  FUN_1028_2bec((int)*(undefined4 *)(iVar5 + 0x180),
                (int)((ulong)*(undefined4 *)(iVar5 + 0x180) >> 0x10),1);
  puVar3 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar5 + 400) + 0xd8);
  puVar1 = (undefined2 *)((int)*puVar3 + 0x30);
  (*(code *)*puVar1)(0x1028,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  puVar8 = local_102;
  uVar10 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x1dd7,0x1068);
  puVar7 = local_202;
  uVar9 = unaff_SS;
  FUN_1068_06df(*(int *)(iVar5 + 0x1ae),*(int *)(iVar5 + 0x1ae) >> 0xf);
  FUN_1068_33d8(puVar7,uVar9);
  FUN_1068_33d8(0x1de4,0x1068);
  cVar4 = FUN_1068_0891(puVar8,uVar10);
  if (cVar4 != '\0') {
    FUN_1068_3359(0x13cc,0x1070);
    FUN_1068_33d8(0x1dd7,0x1068);
    puVar8 = local_402;
    FUN_1068_06df(*(int *)(iVar5 + 0x1ae),*(int *)(iVar5 + 0x1ae) >> 0xf);
    FUN_1068_33d8(puVar8,unaff_SS);
    FUN_1068_33d8(0x1de4,0x1068);
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 400) + 0xd8);
    FUN_1060_1678((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  }
  if (DAT_1070_1422 != '\0') {
    FUN_1028_1d3c((int)*(undefined4 *)(iVar5 + 0x180),
                  (int)((ulong)*(undefined4 *)(iVar5 + 0x180) >> 0x10));
  }
  return;
}


