
/* ==== TControl_WMLButtonUp @ 1050:2b81 ==== 
 * signature: undefined __stdcall16far TControl_WMLButtonUp(void)
 * body: 1050:2b81-1050:2bff
 */

void __stdcall16far TControl_WMLButtonUp(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined1 local_a [8];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  puVar5 = puVar3;
  uVar6 = uVar4;
  iVar7 = (int)param_2;
  uVar8 = param_2._2_2_;
  (*(code *)*puVar1)();
  if ((*(byte *)((int)puVar3 + 0x26) & 2) != 0) {
    unaff_CS = 0x1050;
    FUN_1050_1fb3(puVar3,uVar4,0);
  }
  if ((*(byte *)(puVar3 + 10) & 2) != 0) {
    *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) & 0xfd;
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)(unaff_CS,puVar3,uVar4,local_a);
    iVar2 = PTINRECT(unaff_CS,*(undefined2 *)((int)param_2 + 4),*(undefined2 *)((int)param_2 + 6),
                     unaff_SS);
    if (iVar2 != 0) {
      FUN_1068_3993(0x1340,puVar3,uVar4,puVar5,uVar6,iVar7,uVar8);
    }
  }
  FUN_1050_2b4a(puVar3,uVar4,0,(int)param_2,param_2._2_2_);
  return;
}


