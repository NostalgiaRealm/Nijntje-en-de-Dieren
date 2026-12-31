
/* ==== FUN_1020_e8c2 @ 1020:e8c2 ==== 
 * signature: undefined2 __cdecl16far FUN_1020_e8c2(char * param_1, int param_2, char * param_3, int param_4, uint param_5, uint param_6, uint * param_7, undefined2 * param_8, int param_9, int param_10)
 * body: 1020:e8c2-1020:ea1c
 */

/* WARNING: Removing unreachable block (ram,0x1020e980) */

undefined2 __cdecl16far
FUN_1020_e8c2(char *param_1,int param_2,char *param_3,int param_4,uint param_5,uint param_6,
             uint *param_7,undefined2 *param_8,int param_9,int param_10)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  bool bVar4;
  long lVar5;
  undefined4 uVar6;
  char *local_14;
  int local_12;
  uint local_10;
  uint local_e;
  undefined2 local_c;
  char *local_a;
  int local_8;
  char *local_6;
  int local_4;
  
  local_c = 0;
  puVar2 = (uint *)param_7;
  uVar3 = (undefined2)((ulong)param_7 >> 0x10);
  if (param_10 == 1) {
    local_a = param_3;
    if (-1 < (int)puVar2[1]) {
      param_5 = *param_7;
      param_6 = puVar2[1];
    }
  }
  else {
    uVar1 = *param_7;
    local_a = param_3 + uVar1;
    bVar4 = param_5 < uVar1;
    param_5 = param_5 - uVar1;
    param_6 = (param_6 - puVar2[1]) - (uint)bVar4;
    if (((int)param_6 < 1) && ((int)param_6 < 0)) {
      param_6 = 0;
      param_5 = 0;
    }
  }
  local_8 = param_4;
  uVar3 = (undefined2)((ulong)param_8 >> 0x10);
  local_14 = local_a;
  local_10 = param_5;
  local_e = param_6;
  if (param_9 == 0) {
    local_14 = param_1;
    local_12 = param_2;
    local_6 = (char *)FUN_1010_0c0a(0,0,(int)local_a,param_4,param_5,param_6,
                                    (char **)CONCAT22(unaff_SS,&local_14),1,param_10);
    if (param_2 != 0 || local_6 != (char *)0x0) {
      local_4 = param_2;
      uVar6 = FUN_1040_2fac((uint)local_6,param_2,(uint)param_3);
      *param_8 = (int)uVar6;
      ((undefined2 *)param_8)[1] = (int)((ulong)uVar6 >> 0x10);
      local_c = 1;
    }
  }
  else {
    while ((local_12 = param_4,
           local_6 = FUN_1040_4988((char *)CONCAT22(param_4,local_14),
                                   (char *)CONCAT22(param_2,param_1)),
           param_4 != 0 || local_6 != (char *)0x0 &&
           (local_4 = param_4, lVar5 = FUN_1040_2fac((uint)local_6,param_4,(uint)local_a),
           lVar5 < CONCAT22(local_e,local_10)))) {
      uVar6 = FUN_1040_2fac((uint)local_6,local_4,(uint)param_3);
      *param_8 = (int)uVar6;
      ((undefined2 *)param_8)[1] = (int)((ulong)uVar6 >> 0x10);
      local_c = 1;
      if (param_10 != 1) {
        return 1;
      }
      param_4 = local_4 + (-(uint)((char *)0xfffe < local_6) & 0x78);
      local_14 = local_6 + 1;
    }
  }
  return local_c;
}


