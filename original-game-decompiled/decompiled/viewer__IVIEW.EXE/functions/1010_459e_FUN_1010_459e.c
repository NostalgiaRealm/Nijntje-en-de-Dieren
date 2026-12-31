
/* ==== FUN_1010_459e @ 1010:459e ==== 
 * signature: undefined __cdecl16far FUN_1010_459e(undefined4 param_1)
 * body: 1010:459e-1010:46f8
 */

void __cdecl16far FUN_1010_459e(long param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  uint local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  if (param_1 != 0) {
    local_4 = 0;
    while( true ) {
      uVar4 = (undefined2)((ulong)param_1 >> 0x10);
      iVar3 = (int)param_1;
      if (*(char *)(iVar3 + local_4) == '\0') break;
      if (*(char *)(iVar3 + local_4) == '&') {
        if (*(char *)(iVar3 + local_4 + 1) == '#') {
          local_6 = 2;
          local_8 = 0;
          while (((iVar2 = iVar3 + local_6, *(char *)(iVar2 + local_4) != '\0' &&
                  ('/' < *(char *)(iVar2 + local_4))) && (*(char *)(iVar2 + local_4) < ':'))) {
            local_8 = ((int)*(char *)(iVar2 + local_4) + local_8 * 10) - 0x30;
            local_6 = local_6 + 1;
          }
          if (local_8 != 0) {
            *(undefined1 *)(iVar3 + local_4) = (undefined1)local_8;
            if (*(char *)(iVar3 + local_6 + local_4) == ';') {
              local_6 = local_6 + 1;
            }
            pcVar1 = (char *)(iVar3 + local_6 + local_4);
            local_a = FUN_1040_2cb8((char *)CONCAT22(uVar4,pcVar1));
            local_a = local_a + 1;
            FUN_1040_4a3a((undefined2 *)CONCAT22(uVar4,(undefined2 *)(iVar3 + local_4 + 1)),
                          (undefined2 *)CONCAT22(uVar4,pcVar1),local_a);
            while( true ) {
              iVar2 = iVar3 + local_a + local_6;
              if (*(char *)(iVar2 + local_4) == '\0') break;
              *(undefined1 *)(iVar3 + local_a + local_4 + 1) = *(undefined1 *)(iVar2 + local_4);
              local_a = local_a + 1;
            }
          }
        }
        else {
          local_a = 0;
          pcVar1 = (char *)(iVar3 + local_4);
          iVar2 = FUN_1028_0d58((byte *)CONCAT22(uVar4,pcVar1 + 1),
                                (int *)CONCAT22(unaff_SS,&local_a));
          *pcVar1 = (char)iVar2;
          if ((char)iVar2 == '\0') {
            *pcVar1 = '&';
          }
          else {
            local_8 = FUN_1040_2cb8((char *)CONCAT22(uVar4,(char *)(iVar3 + local_a + local_4 + 1)))
            ;
            local_8 = local_8 + 1;
            FUN_1040_4a3a((undefined2 *)CONCAT22(uVar4,(undefined2 *)(iVar3 + local_4 + 1)),
                          (undefined2 *)
                          CONCAT22(uVar4,(undefined2 *)(iVar3 + local_a + local_4 + 1)),local_8);
          }
        }
      }
      local_4 = local_4 + 1;
    }
  }
  return;
}


