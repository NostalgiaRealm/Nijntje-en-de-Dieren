
/* ==== FUN_1008_0000 @ 1008:0000 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_0000(undefined2 param_1, undefined2 param_2, undefined4 param_3, undefined2 param_4, undefined2 param_5, int param_6, undefined2 param_7, uint param_8, int param_9)
 * body: 1008:0000-1008:00b4
 */

undefined4 __stdcall16far
FUN_1008_0000(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5,int param_6,undefined2 param_7,uint param_8,int param_9)

{
  uint uVar1;
  uint *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  long lVar7;
  undefined2 *puVar8;
  
                    /* Segment:    2
                       Offset:     0000e760
                       Length:     c2a6
                       Min Alloc:  c2a6
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  lVar7 = FUN_1040_5224(param_8,param_9,0xc,0);
  puVar2 = (uint *)((int)lVar7 + param_6);
  uVar1 = *puVar2;
  iVar4 = puVar2[1] + (uint)(0xfffe < uVar1);
  iVar5 = iVar4;
  puVar3 = (undefined2 *)FUN_1040_2bb2(0x54);
  if (iVar5 == 0 && puVar3 == (undefined2 *)0x0) {
    puVar8 = (undefined2 *)0x0;
  }
  else {
    puVar8 = FUN_1010_4fc0((undefined2 *)CONCAT22(iVar5,puVar3));
  }
  uVar6 = (undefined2)((ulong)puVar8 >> 0x10);
  puVar3 = (undefined2 *)puVar8;
  puVar3[4] = uVar1 + 1;
  puVar3[5] = iVar4;
  puVar3[2] = param_1;
  puVar3[3] = param_2;
  FUN_1010_4bbe(param_3,puVar8);
  iVar5 = *(int *)((int)param_3 + 4);
  iVar4 = *(int *)((int)param_3 + 6);
  puVar3[0x12] = iVar5 + -1;
  puVar3[0x13] = iVar4 - (uint)(iVar5 == 0);
  return CONCAT22(param_9 + (uint)(0xfffe < param_8),param_8 + 1);
}


