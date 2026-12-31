
/* ==== FUN_1010_19d6 @ 1010:19d6 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_19d6(undefined2 param_1, undefined2 param_2, undefined4 param_3, int param_4, int param_5, char * param_6, undefined2 param_7, int param_8, int param_9)
 * body: 1010:19d6-1010:1bac
 */

undefined2 __stdcall16far
FUN_1010_19d6(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4,int param_5,
             char *param_6,undefined2 param_7,int param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 local_12;
  int local_8;
  int local_6;
  int local_4;
  
  local_12 = 0xffff;
  if ((param_5 < 1) && ((param_5 < 0 || (param_4 == 0)))) {
    local_12 = 0xffff;
  }
  else {
    uVar2 = FUN_1040_2cb8((char *)CONCAT22(param_7,param_6));
    for (local_8 = 0;
        ((((*(char *)(param_8 + local_8) == ' ' || (*(char *)(param_8 + local_8) == '\t')) ||
          (*(char *)(param_8 + local_8) == '\n')) || (*(char *)(param_8 + local_8) == '\r')) &&
        (local_8 < param_4)); local_8 = local_8 + 1) {
    }
    for (; (*(char *)(param_8 + local_8) != '>' && (local_8 < param_4)); local_8 = local_8 + 1) {
      iVar3 = FUN_1028_04a0(param_8 + local_8,param_9,(char *)CONCAT22(param_7,param_6),uVar2);
      if ((iVar3 == 0) || (param_4 < (int)(local_8 + uVar2))) {
        for (; (((*(char *)(param_8 + local_8) != '>' && (*(char *)(param_8 + local_8) != ' ')) &&
                (*(char *)(param_8 + local_8) != '\t')) &&
               (((*(char *)(param_8 + local_8) != '\n' && (*(char *)(param_8 + local_8) != '\r')) &&
                (local_8 < param_4)))); local_8 = local_8 + 1) {
        }
      }
      else {
        local_12 = 0;
        iVar3 = param_8 + uVar2 + local_8;
        for (local_4 = 0;
            ((*(char *)(iVar3 + local_4) == ' ' || (*(char *)(iVar3 + local_4) == '\t')) ||
            ((*(char *)(iVar3 + local_4) == '\n' || (*(char *)(iVar3 + local_4) == '\r'))));
            local_4 = local_4 + 1) {
        }
        iVar1 = local_4;
        if (*(char *)(iVar3 + local_4) == '=') {
          do {
            do {
              local_4 = iVar1;
              iVar1 = local_4 + 1;
            } while (*(char *)(iVar3 + iVar1) == ' ');
          } while (((*(char *)(iVar3 + iVar1) == '\t') || (*(char *)(iVar3 + iVar1) == '\n')) ||
                  (*(char *)(iVar3 + iVar1) == '\r'));
          if (param_4 <= (int)(uVar2 + local_8 + iVar1)) {
            return 0;
          }
          iVar4 = (int)param_3;
          uVar5 = (undefined2)((ulong)param_3 >> 0x10);
          if (*(char *)(iVar3 + iVar1) == '\"') {
            local_6 = 0;
            for (local_4 = local_4 + 2; *(char *)(iVar3 + local_4) != '\"'; local_4 = local_4 + 1) {
              *(undefined1 *)(iVar4 + local_6) = *(undefined1 *)(iVar3 + local_4);
              local_6 = local_6 + 1;
            }
          }
          else {
            local_6 = 0;
            for (local_4 = iVar1;
                (((*(char *)(iVar3 + local_4) != '>' && (*(char *)(iVar3 + local_4) != ' ')) &&
                 (*(char *)(iVar3 + local_4) != '\t')) &&
                ((*(char *)(iVar3 + local_4) != '\n' && (*(char *)(iVar3 + local_4) != '\r'))));
                local_4 = local_4 + 1) {
              *(undefined1 *)(iVar4 + local_6) = *(undefined1 *)(iVar3 + local_4);
              local_6 = local_6 + 1;
            }
          }
          *(undefined1 *)(iVar4 + local_6) = 0;
          return 1;
        }
      }
    }
  }
  return local_12;
}


