
/* ==== FUN_1058_6d4f @ 1058:6d4f ==== 
 * signature: undefined __stdcall16far FUN_1058_6d4f(void)
 * body: 1058:6d4f-1058:6e1b
 */

undefined1 __stdcall16far FUN_1058_6d4f(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_16 [2];
  int local_14;
  char local_4;
  undefined1 local_3;
  
  local_3 = 0;
  iVar2 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_16,unaff_SS);
  if (iVar2 != 0) {
    local_3 = 1;
    iVar2 = (int)param_1;
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if (local_14 == 0x12) {
      *(undefined1 *)(iVar2 + 0x59) = 1;
    }
    else {
      local_4 = '\0';
      if (*(int *)(iVar2 + 0x6f) != 0) {
        (*(code *)*(undefined2 *)(iVar2 + 0x6d))
                  (0x1340,*(undefined2 *)(iVar2 + 0x71),*(undefined2 *)(iVar2 + 0x73),&local_4);
      }
      cVar1 = FUN_1058_6d0f(iVar2,uVar3,local_16,unaff_SS);
      if ((((cVar1 == '\0') && (local_4 == '\0')) &&
          (cVar1 = FUN_1058_6c1d(iVar2,uVar3,local_16,unaff_SS), cVar1 == '\0')) &&
         ((cVar1 = FUN_1058_6c82(iVar2,uVar3,local_16,unaff_SS), cVar1 == '\0' &&
          (cVar1 = FUN_1058_6bed(iVar2,uVar3,local_16,unaff_SS), cVar1 == '\0')))) {
        TRANSLATEMESSAGE(0x1058,local_16);
        DISPATCHMESSAGE(0x1340,local_16);
      }
    }
  }
  return local_3;
}


