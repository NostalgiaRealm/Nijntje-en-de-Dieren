
/* ==== FUN_1040_8acc @ 1040:8acc ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_8acc(undefined4 * param_1, uint param_2, uint param_3, undefined2 param_4, undefined2 param_5)
 * body: 1040:8acc-1040:8b96;1040:8b98-1040:8bc8;1040:8bca-1040:8bd0;1040:8bd2-1040:8bd8;1040:8bda-1040:8be0;1040:8be2-1040:8c72;1040:8c74-1040:8c7f
 */

undefined4 * __stdcall16far
FUN_1040_8acc(undefined4 *param_1,uint param_2,uint param_3,undefined2 param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  byte bVar4;
  uint uVar2;
  int iVar3;
  int in_DX;
  undefined4 *puVar5;
  undefined2 uVar6;
  long lVar7;
  byte local_6;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if (*(int *)((int)puVar5 + 0x2a) == -1) {
    bVar4 = ((byte)(-(uint)((param_3 & 0x80) == 0) >> 8) & 0xc0) + 0x80;
    local_4 = (uint)bVar4 << 8;
    if ((param_3 & 0x20) == 0) {
      local_4 = (uint)bVar4 << 8 | 0x100;
    }
    if ((param_3 & 0x40) != 0) {
      local_4 = local_4 | 0x400;
    }
    if ((param_3 & 8) != 0) {
      param_3 = param_3 | 2;
      local_4 = CONCAT11(local_4._1_1_,8);
    }
    if ((param_3 & 0x10) != 0) {
      param_3 = param_3 | 2;
      local_4 = local_4 | 0x200;
    }
    if ((param_3 & 2) == 0) {
      if ((param_3 & 1) == 0) {
        return (undefined4 *)0x0;
      }
    }
    else {
      if ((param_3 & 1) == 0) {
        local_4 = local_4 | 1;
      }
      else {
        local_4 = local_4 | 2;
      }
      if ((param_3 & 0xd) == 0) {
        param_3 = param_3 | 0x10;
        local_4 = local_4 | 0x200;
      }
    }
    if (DAT_1058_6856 == '\x01') {
      local_6 = 0x40;
    }
    else {
      local_6 = 0;
    }
    uVar2 = param_2 & (DAT_1058_6cac | DAT_1058_6caa | DAT_1058_6ca8 | DAT_1058_6ca6);
    if (uVar2 != 0) {
      if (uVar2 == 0x600) {
        local_6 = 0;
      }
      else if (uVar2 == 0x800) {
        local_6 = 0x10;
      }
      else if (uVar2 == 0xa00) {
        local_6 = 0x20;
      }
      else if (uVar2 == 0xc00) {
        local_6 = 0x30;
      }
      else if (uVar2 == 0xe00) {
        local_6 = 0x40;
      }
    }
    uVar2 = FUN_1040_222a(param_4,param_5,local_4,local_6,0x180);
    *(uint *)((int)puVar5 + 0x2a) = uVar2;
    if (uVar2 != 0xffff) {
      *(undefined2 *)(puVar5 + 0xb) = 1;
      if ((*(int *)((int)puVar5 + 6) == 0) &&
         (*(int *)(puVar5 + 4) == 0 && *(int *)((int)puVar5 + 0xe) == 0)) {
        iVar3 = FUN_1040_2bb2(0x200);
        if (in_DX == 0 && iVar3 == 0) {
          *(undefined2 *)((int)puVar5 + 6) = 1;
        }
        else {
          FUN_1040_6d7c(param_1,1,CONCAT11((char)((uint)iVar3 >> 8) + '\x02',(char)iVar3),in_DX,
                        iVar3,in_DX);
        }
      }
      if ((param_3 & 4) == 0) {
        return param_1;
      }
      puVar1 = (undefined2 *)((int)*param_1 + 0xc);
      lVar7 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_1,
                                 param_3,2,0,0);
      if (lVar7 != -1) {
        return param_1;
      }
      FUN_1040_857a(param_1);
    }
  }
  return (undefined4 *)0x0;
}


