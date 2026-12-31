
/* ==== FUN_1000_0ef4 @ 1000:0ef4 ==== 
 * signature: char * __cdecl16far FUN_1000_0ef4(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4)
 * body: 1000:0ef4-1000:0f24;1000:0f26-1000:101a;1000:101c-1000:1059
 */

char * __cdecl16far FUN_1000_0ef4(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 in_DX;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = DAT_1008_013e;
  if (DAT_1008_013c == '\0') {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined2 *)param_1;
    piVar5 = (int *)FUN_1000_189c(*param_1,puVar4[1],puVar4[2],puVar4[3]);
    local_8 = (int *)CONCAT22(in_DX,piVar5);
    FUN_1000_1594((char *)CONCAT22(param_3,param_2 + (*local_8 == 0x2d)),piVar5[1] + param_4,
                  (int *)CONCAT22(in_DX,piVar5));
  }
  else {
    local_8 = (int *)CONCAT22(DAT_1008_6ab4,DAT_1008_6ab2);
    iVar1 = *DAT_1008_6ab2;
    if (param_4 == DAT_1008_013e) {
      param_2[DAT_1008_013e + (iVar1 == 0x2d)] = '0';
      param_2[uVar3 + (iVar1 == 0x2d) + 1] = '\0';
    }
  }
  pcVar2 = param_2;
  if (*local_8 == 0x2d) {
    *param_2 = '-';
    pcVar2 = param_2 + 1;
  }
  local_c = (char *)CONCAT22(param_3,pcVar2);
  uVar6 = (undefined2)((ulong)local_8 >> 0x10);
  piVar5 = (int *)local_8;
  if (piVar5[1] < 1) {
    FUN_1000_11da(1,pcVar2,param_3);
    pcVar2 = pcVar2 + 1;
    *local_c = '0';
  }
  else {
    pcVar2 = pcVar2 + piVar5[1];
  }
  local_c = (char *)CONCAT22(param_3,pcVar2);
  if (0 < (int)param_4) {
    FUN_1000_11da(1,pcVar2,param_3);
    *local_c = '.';
    if (piVar5[1] < 0) {
      if (DAT_1008_013c == '\0') {
        uVar3 = -piVar5[1];
        if (-param_4 != piVar5[1] && (int)param_4 <= (int)uVar3) {
          uVar3 = param_4;
        }
      }
      else {
        uVar3 = -piVar5[1];
      }
      FUN_1000_11da(uVar3,pcVar2 + 1,param_3);
      FUN_1000_178a((undefined2 *)CONCAT22(param_3,pcVar2 + 1),0x30,uVar3);
    }
  }
  return param_2;
}


