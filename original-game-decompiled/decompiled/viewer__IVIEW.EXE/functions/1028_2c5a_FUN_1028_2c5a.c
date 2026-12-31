
/* ==== FUN_1028_2c5a @ 1028:2c5a ==== 
 * signature: int __cdecl16far FUN_1028_2c5a(undefined4 param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 1028:2c5a-1028:2dd3
 */

int __cdecl16far
FUN_1028_2c5a(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int local_e;
  int local_c;
  int local_a;
  undefined2 uVar7;
  
  bVar2 = true;
  bVar3 = false;
  local_a = 0;
  local_c = 0;
  local_e = 0;
  do {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    iVar5 = (int)param_5;
    uVar7 = (undefined2)((ulong)param_5 >> 0x10);
    if (((param_3 <= local_e + param_2) ||
        (iVar4 = (int)param_1 + local_e, *(char *)(iVar4 + param_2) == '\0')) ||
       (*(char *)(iVar4 + param_2) == ';')) {
      if (((*(char *)((int)param_1 + local_e + param_2) == ';') || (param_2 + local_e == param_3))
         && (!bVar2)) {
        if (!bVar3) {
          local_a = local_a + -1;
        }
        *(undefined1 *)(iVar5 + local_a) = 0;
      }
      return param_2 + local_e + 1;
    }
    cVar1 = *(char *)(iVar4 + param_2);
    iVar4 = (int)param_4;
    uVar6 = (undefined2)((ulong)param_4 >> 0x10);
    if (((cVar1 == '\n') || (cVar1 == '\r')) ||
       (((cVar1 == '\t' ||
         ((((cVar1 == ' ' || (cVar1 == ',')) || (cVar1 == ':')) ||
          ((cVar1 == '/' || (cVar1 == '(')))))) || (cVar1 == ')')))) {
      if (cVar1 == ':') {
        if (bVar3) {
          *(undefined1 *)(iVar4 + local_c) = 0;
        }
        else {
          *(undefined1 *)(iVar4 + local_c + -1) = 0;
        }
        bVar2 = false;
        bVar3 = false;
      }
      else {
        if (((cVar1 == ',') || (cVar1 == '(')) || ((cVar1 == '/' || (cVar1 == ')')))) {
          if (!bVar2) {
            if (bVar3) {
              *(char *)(iVar5 + local_a) = cVar1;
              local_a = local_a + 1;
            }
            else {
              *(char *)(iVar5 + local_a + -1) = cVar1;
            }
          }
          if (cVar1 == ')') goto LAB_1028_2cda;
        }
        else {
          if (!bVar3) goto LAB_1028_2d83;
          if (bVar2) {
            *(undefined1 *)(iVar4 + local_c) = 0;
          }
          else {
            *(undefined1 *)(iVar5 + local_a) = 0x20;
            local_a = local_a + 1;
          }
        }
        bVar3 = false;
      }
    }
    else {
      if (bVar2) {
        *(char *)(iVar4 + local_c) = cVar1;
        local_c = local_c + 1;
      }
      else {
        *(char *)(iVar5 + local_a) = cVar1;
        local_a = local_a + 1;
      }
LAB_1028_2cda:
      bVar3 = true;
    }
LAB_1028_2d83:
    local_e = local_e + 1;
  } while( true );
}


