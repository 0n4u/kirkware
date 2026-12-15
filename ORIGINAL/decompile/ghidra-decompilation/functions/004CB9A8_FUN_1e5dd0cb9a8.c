/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cb9a8
 * RVA: 0x4CB9A8
 * Ghidra symbol: FUN_1e5dd0cb9a8
 * Signature: undefined FUN_1e5dd0cb9a8(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1e5dd0cb9a8(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  FILE *in_RCX;
  longlong local_48 [2];
  undefined1 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_20 = DAT_1e5dd3e5c90 == 0;
  local_38 = 0;
  local_18 = '\0';
  local_10 = '\0';
  if ((bool)local_20) {
    local_30 = PTR_PTR_1e5dd2f93f8._0_4_;
    uStack_2c = PTR_PTR_1e5dd2f93f8._4_4_;
    uStack_28 = _DAT_1e5dd2f9400;
    uStack_24 = uRam000001e5dd2f9404;
    param_1 = PTR_PTR_1e5dd2f93f8._0_4_;
  }
  if (in_RCX == (FILE *)0x0) {
    iVar1 = common_flush_all(false);
    goto LAB_1e5dd0cba2d;
  }
  iVar1 = FUN_1e5dd0cb91c(param_1,local_48);
  if (iVar1 == 0) {
    if ((*(uint *)((longlong)&in_RCX->_base + 4) >> 0xb & 1) != 0) {
      iVar1 = _fileno(in_RCX);
      iVar1 = _commit(iVar1);
      if (iVar1 != 0) goto LAB_1e5dd0cba08;
    }
    iVar1 = 0;
  }
  else {
LAB_1e5dd0cba08:
    iVar1 = -1;
  }
LAB_1e5dd0cba2d:
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar2 = FUN_1e5dd0c1be8(local_48);
    *(undefined4 *)(lVar2 + 0x20) = local_1c;
  }
  if (local_10 != '\0') {
    lVar2 = FUN_1e5dd0c1be8(local_48);
    *(undefined4 *)(lVar2 + 0x24) = local_14;
  }
  return iVar1;
}

