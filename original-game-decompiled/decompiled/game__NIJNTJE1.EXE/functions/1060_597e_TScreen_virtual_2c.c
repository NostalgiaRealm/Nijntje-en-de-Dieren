
/* ==== TScreen_virtual_2c @ 1060:597e ==== 
 * signature: undefined4 __stdcall16far TScreen_virtual_2c(undefined4 param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1060:597e-1060:5a5d
 */

undefined4 __stdcall16far
TScreen_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TComponent_virtual_2c
            (param_1,'\0',
             (undefined4 *)CONCAT13((char)((uint)param_4 >> 8),CONCAT12((char)param_4,param_3)));
  FUN_1060_5bfb(param_1);
  uVar5 = FUN_1068_1be2(&UNK_1068_03c9,'\x01');
  *(undefined2 *)(iVar3 + 0x1a) = (int)uVar5;
  *(undefined2 *)(iVar3 + 0x1c) = (int)((ulong)uVar5 >> 0x10);
  uVar5 = FUN_1070_3924(0x2a3,0x1068,'\x01');
  *(undefined2 *)(iVar3 + 0x22) = (int)uVar5;
  *(undefined2 *)(iVar3 + 0x24) = (int)((ulong)uVar5 >> 0x10);
  uVar1 = GETDC(0x1070,0);
  uVar5 = MAKEPROCINSTANCE(0x13a0,DAT_1078_0ca0,0x3b);
  ENUMFONTS(0x13a0,*(undefined2 *)(iVar3 + 0x1a),*(undefined2 *)(iVar3 + 0x1c),uVar5,0,0);
  FREEPROCINSTANCE(0x13a0,(int)uVar5);
  uVar2 = GETDEVICECAPS(0x13a0,0x5a);
  *(undefined2 *)(iVar3 + 0x1e) = uVar2;
  uVar2 = 0;
  RELEASEDC(0x13a0,uVar1);
  if (param_2 != '\0') {
    DAT_1078_0c6c = uVar2;
  }
  return param_1;
}


