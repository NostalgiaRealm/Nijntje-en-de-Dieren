
/* ==== FUN_1028_35e8 @ 1028:35e8 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_35e8(uint * param_1, byte * param_2, int param_3)
 * body: 1028:35e8-1028:36bc
 */

undefined2 __cdecl16far FUN_1028_35e8(uint *param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint in_DX;
  uint uVar4;
  uint uVar5;
  undefined1 local_c;
  undefined1 local_a;
  undefined2 local_4;
  
  local_4 = 0;
  iVar1 = FUN_1028_04a0((int)param_2,param_3,(char *)0x10585708,3);
  if (iVar1 == 0) {
    local_4 = FUN_1010_05d2(param_1,(char *)CONCAT22(param_3,param_2));
  }
  else {
    FUN_1040_48e0((byte *)CONCAT22(param_3,param_2),(byte *)0x1058570c);
    pbVar2 = FUN_1040_48e0((byte *)0x0,(byte *)0x1058570e);
    uVar4 = in_DX | (uint)pbVar2;
    if (uVar4 != 0) {
      iVar1 = thunk_FUN_1040_2d9e((byte *)CONCAT22(in_DX,pbVar2));
      pbVar2 = FUN_1040_48e0((byte *)0x0,(byte *)0x10585710);
      uVar5 = uVar4 | (uint)pbVar2;
      if (uVar5 != 0) {
        iVar3 = thunk_FUN_1040_2d9e((byte *)CONCAT22(uVar4,pbVar2));
        pbVar2 = FUN_1040_48e0((byte *)0x0,(byte *)0x10585712);
        if (uVar5 != 0 || pbVar2 != (byte *)0x0) {
          uVar4 = thunk_FUN_1040_2d9e((byte *)CONCAT22(uVar5,pbVar2));
          local_a = (undefined1)iVar1;
          local_c = (undefined1)iVar3;
          *param_1 = CONCAT11(local_c,local_a);
          ((uint *)param_1)[1] = uVar4 & 0xff;
          local_4 = 1;
        }
      }
    }
  }
  return local_4;
}


