
/* ==== TfrmLees_Showtext1MouseUp @ 1018:2291 ==== 
 * signature: undefined __stdcall16far TfrmLees_Showtext1MouseUp(void)
 * body: 1018:2291-1018:23c3
 */

void __stdcall16far TfrmLees_Showtext1MouseUp(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  char in_stack_0000000e;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_306 [256];
  int local_206;
  undefined2 uStack_204;
  undefined1 local_202 [256];
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x229c;
  FUN_1068_27e3();
  FUN_1008_3f84();
  if (((DAT_1070_142a != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_1424 == '\0')) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    FUN_1050_1d8c((int)*(undefined4 *)(iVar2 + 0x1a8),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x1a8) >> 0x10),
                  (int)*(undefined4 *)(iVar2 + 0x1a4) + 0x9b,
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x1a4) >> 0x10));
    puVar4 = local_202;
    uVar5 = unaff_SS;
    FUN_1068_3397(0xc,1,(int)*(undefined4 *)(iVar2 + 0x1a4) + 0x9b,
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x1a4) >> 0x10));
    FUN_1068_3373(0xff,local_102,unaff_SS,puVar4,uVar5);
    FUN_1018_23c6(iVar2,uVar3,0xff,local_102,unaff_SS);
    puVar4 = local_202;
    uVar5 = unaff_SS;
    FUN_1068_3359(0x13cc,0x1070);
    FUN_1068_33d8(0x227f,0x1068);
    FUN_1068_33d8(local_102,unaff_SS);
    FUN_1068_33d8(0x228c,0x1068);
    cVar1 = FUN_1068_0891(puVar4,uVar5);
    if (cVar1 != '\0') {
      uStack_204 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x180) >> 0x10);
      local_206 = (int)*(undefined4 *)(iVar2 + 0x180);
      FUN_1028_2022(local_206,uStack_204);
      puVar4 = local_306;
      uVar5 = unaff_SS;
      FUN_1068_3359(0x13cc,0x1070);
      FUN_1068_33d8(0x227f,0x1068);
      FUN_1068_33d8(local_102,unaff_SS);
      FUN_1068_33d8(0x228c,0x1068);
      FUN_1068_3373(0xff,local_206 + 0x1cb,uStack_204,puVar4,uVar5);
      FUN_1028_1927(local_206,uStack_204);
      FUN_1028_1d3c(local_206,uStack_204);
    }
  }
  return;
}


