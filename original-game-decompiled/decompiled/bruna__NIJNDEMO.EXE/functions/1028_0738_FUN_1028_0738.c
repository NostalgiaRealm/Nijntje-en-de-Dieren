
/* ==== FUN_1028_0738 @ 1028:0738 ==== 
 * signature: undefined __stdcall16far FUN_1028_0738(void)
 * body: 1028:0738-1028:08f4
 */

void __stdcall16far FUN_1028_0738(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined2 local_36;
  undefined2 local_34;
  undefined1 local_32;
  undefined1 local_2e [40];
  undefined2 uStack_6;
  char cVar10;
  char cVar11;
  
  uStack_6 = 0x743;
  FUN_1068_27e3();
  uVar9 = FUN_1060_066e(0,0);
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  *(undefined2 *)(iVar6 + 0x181) = (int)uVar9;
  *(undefined2 *)(iVar6 + 0x183) = (int)((ulong)uVar9 >> 0x10);
  uVar3 = 0;
  while( true ) {
    iVar7 = uVar3 << 8;
    while( true ) {
      uVar9 = TBitmap_virtual_0c(0x83f,0x1040,1);
      cVar10 = (char)iVar7;
      cVar11 = (char)((uint)iVar7 >> 8);
      iVar7 = iVar6 + cVar11 * 0x10 + cVar10 * 4;
      *(undefined2 *)(iVar7 + 0xe0) = (int)uVar9;
      *(undefined2 *)(iVar7 + 0xe2) = (int)((ulong)uVar9 >> 0x10);
      local_3e = *(undefined2 *)(cVar10 * 4 + 0x82);
      local_3c = *(undefined2 *)(cVar10 * 4 + 0x84);
      local_3a = 6;
      local_36 = *(undefined2 *)(cVar11 * 4 + 0x98);
      local_34 = *(undefined2 *)(cVar11 * 4 + 0x9a);
      local_32 = 6;
      uVar5 = DAT_1070_0bf2;
      uVar9 = FUN_1068_0c23(1,&local_3e,unaff_SS,0x100,0x1070,local_2e,unaff_SS);
      uVar4 = LOADBITMAP(0x1068,uVar9);
      uVar9 = *(undefined4 *)(iVar6 + cVar11 * 0x10 + cVar10 * 4 + 0xe0);
      FUN_1040_6193((int)uVar9,(int)((ulong)uVar9 >> 0x10),uVar4);
      puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + cVar11 * 0x10 + cVar10 * 4 + 0xe0);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x1c);
      iVar7 = (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar5);
      if (*(int *)(iVar6 + 0x181) < iVar7) {
        puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + cVar11 * 0x10 + cVar10 * 4 + 0xe0);
        puVar1 = (undefined2 *)((int)*puVar2 + 0x1c);
        uVar5 = (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
        *(undefined2 *)(iVar6 + 0x181) = uVar5;
      }
      puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + cVar11 * 0x10 + cVar10 * 4 + 0xe0);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
      iVar7 = (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
      if (*(int *)(iVar6 + 0x183) < iVar7) {
        puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + cVar11 * 0x10 + cVar10 * 4 + 0xe0);
        puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
        uVar5 = (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
        *(undefined2 *)(iVar6 + 0x183) = uVar5;
      }
      if (cVar10 == '\x02') break;
      iVar7 = CONCAT11(cVar11,cVar10 + '\x01');
    }
    if (cVar11 == '\b') break;
    uVar3 = (uint)(byte)(cVar11 + 1);
  }
  *(int *)(iVar6 + 0x181) = *(int *)(iVar6 + 0x181) + 8;
  *(int *)(iVar6 + 0x183) = *(int *)(iVar6 + 0x183) + 4;
  return;
}


