/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccddc80
 * RVA: 0xDDC80
 * Ghidra symbol: FUN_1e5dccddc80
 * Signature: undefined FUN_1e5dccddc80(void)
 */

longlong FUN_1e5dccddc80(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_res18 [2];
  char *local_68;
  undefined8 local_60;
  undefined1 local_48 [24];
  undefined1 local_30 [48];
  
  if (param_2 == -0x48) {
    FUN_1e5dccd9bf0(&local_68,"unspecified fields cannot be searched by id");
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_68,&DAT_1e5dd2f1de0);
  }
  lVar1 = *(longlong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  if (lVar1 != lVar2) {
    do {
      if (*(char *)(lVar2 + 0x40) == param_2) break;
      lVar2 = lVar2 + 0x48;
    } while (lVar2 != lVar1);
    if (lVar1 != lVar2) {
      return lVar2 + 0x20;
    }
  }
  local_res18[0] = FUN_1e5dccdce60(param_2);
  local_68 = "field \'{}\' doesn\'t exist";
  local_60 = 0x18;
  uVar3 = FUN_1e5dccfe310(local_30,&local_68,local_res18);
  FUN_1e5dccd9c40(local_48,uVar3);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_48,&DAT_1e5dd2f1de0);
}

