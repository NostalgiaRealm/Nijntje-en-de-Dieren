
/* ==== FUN_1030_11b5 @ 1030:11b5 ==== 
 * signature: undefined __stdcall16far FUN_1030_11b5(undefined4 param_1)
 * body: 1030:11b5-1030:126c
 */

void __stdcall16far FUN_1030_11b5(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte local_12c [256];
  undefined2 local_2c;
  undefined1 *local_2a;
  undefined1 local_22 [28];
  undefined2 uStack_6;
  
  uStack_6 = 0x11c0;
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1030_1187(param_1,'\0');
  FUN_1030_1034(param_1,'\x02');
  uVar3 = FUN_1030_156a(param_1);
  FUN_1050_1e43(uVar3);
  *(undefined1 *)(iVar1 + 0x18) = 1;
  *(undefined1 *)(iVar1 + 0x19) = 0;
  *(undefined2 *)(iVar1 + 0xc) = 1;
  puVar5 = local_22;
  uVar7 = (undefined1)unaff_SS;
  uVar8 = (undefined1)((uint)unaff_SS >> 8);
  pbVar4 = local_12c;
  FUN_1030_1836(param_1,(byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1070_0a95(0x1f,(byte *)CONCAT22(unaff_SS,pbVar4),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,puVar5)));
  local_2c = 10;
  local_2a = local_22;
  uVar7 = (undefined1)*(undefined2 *)(iVar1 + 0x1b);
  SETABORTPROC(0x1070,0xbf1,0x1030);
  uVar6 = *(undefined2 *)(iVar1 + 0x1b);
  STARTDOC();
  STARTPAGE(0x13a0,*(undefined2 *)(iVar1 + 0x1b),uVar6,uVar7);
  return;
}


