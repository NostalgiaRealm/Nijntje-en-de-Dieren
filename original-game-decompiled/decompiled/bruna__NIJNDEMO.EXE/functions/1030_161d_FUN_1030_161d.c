
/* ==== FUN_1030_161d @ 1030:161d ==== 
 * signature: undefined __stdcall16far FUN_1030_161d(void)
 * body: 1030:161d-1030:1720
 */

void __stdcall16far
FUN_1030_161d(undefined2 param_1,undefined2 param_2,char param_3,undefined1 *param_4,
             undefined1 *param_5,undefined4 param_6)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 local_10a [256];
  undefined1 local_a [8];
  
  puVar5 = local_a;
  puVar4 = (undefined1 *)param_4;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  FUN_1068_09cc((undefined1 *)param_5,(int)((ulong)param_5 >> 0x10),local_10a,unaff_SS);
  uVar6 = (undefined2)((ulong)param_6 >> 0x10);
  iVar3 = (int)param_6;
  FUN_1040_174e((int)*(undefined4 *)(iVar3 + 0xf),(int)((ulong)*(undefined4 *)(iVar3 + 0xf) >> 0x10)
                ,1);
  if (param_3 == '\x01') {
    OFFSETRECT(0x1040,1,1,local_a);
    FUN_1040_0fdf((int)*(undefined4 *)(iVar3 + 7),(int)((ulong)*(undefined4 *)(iVar3 + 7) >> 0x10),
                  0xffff,0xff);
    FUN_1040_20b8(iVar3,uVar6);
    DRAWTEXT(0x1040,0,local_a,unaff_SS,*param_5,local_10a,unaff_SS);
    OFFSETRECT(0x1340,0xffff,0xffff,local_a);
    FUN_1040_0fdf((int)*(undefined4 *)(iVar3 + 7),(int)((ulong)*(undefined4 *)(iVar3 + 7) >> 0x10),
                  0x8080,0x80);
    FUN_1040_20b8(iVar3,uVar6);
    DRAWTEXT(0x1040,0,local_a,unaff_SS,*param_5,local_10a,unaff_SS);
  }
  else {
    FUN_1040_20b8(iVar3,uVar6);
    DRAWTEXT(0x1040,0x25,local_a,unaff_SS,0xffff,local_10a,unaff_SS);
  }
  return;
}


