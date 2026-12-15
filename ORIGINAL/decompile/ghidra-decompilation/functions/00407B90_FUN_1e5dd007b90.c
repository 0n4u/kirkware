/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd007b90
 * RVA: 0x407B90
 * Ghidra symbol: FUN_1e5dd007b90
 * Signature: undefined FUN_1e5dd007b90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd007b90(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined1 auStack_128 [32];
  longlong local_108;
  undefined8 local_100;
  longlong local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 *local_d8;
  undefined1 *local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  longlong local_b8;
  longlong local_b0;
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [10];
  undefined1 local_6e [10];
  undefined1 local_64 [10];
  undefined1 local_5a [10];
  undefined1 local_50 [10];
  undefined1 local_46 [14];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_128;
  uVar1 = *(uint *)(param_1 + 0xb0c);
  lVar11 = *(longlong *)(param_1 + 0xb10) / 1000000;
  if (-1 < (char)uVar1) {
    if (*(longlong *)(param_1 + 0x1128) != 0) {
      FUN_1e5dcfe9a70(*(undefined8 *)(param_1 + 0x1f0),
                      "** Resuming transfer from byte position %lld\n");
    }
    FUN_1e5dcfe9a70(*(undefined8 *)(param_1 + 0x1f0),
                    "  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n                                 Dload  Upload   Total   Spent    Left  Speed\n"
                   );
    *(uint *)(param_1 + 0xb0c) = *(uint *)(param_1 + 0xb0c) | 0x80;
    uVar1 = *(uint *)(param_1 + 0xb0c);
  }
  lVar4 = 0;
  local_b8 = 0;
  lVar2 = lVar4;
  if (((uVar1 >> 5 & 1) != 0) && (lVar2 = 0, 0 < *(longlong *)(param_1 + 0xaa8))) {
    local_b8 = *(longlong *)(param_1 + 0xa98);
    lVar2 = local_b8 / *(longlong *)(param_1 + 0xaa8);
    if (local_b8 < 0x2711) {
      if (local_b8 < 1) {
        local_b8 = 0;
      }
      else {
        local_b8 = (*(longlong *)(param_1 + 0xaa0) * 100) / local_b8;
      }
    }
    else {
      local_b8 = local_b8 + SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(local_b8),8);
      local_b8 = *(longlong *)(param_1 + 0xaa0) / ((local_b8 >> 6) - (local_b8 >> 0x3f));
    }
  }
  local_b0 = 0;
  lVar3 = lVar4;
  if (((uVar1 >> 6 & 1) != 0) && (0 < *(longlong *)(param_1 + 0xad8))) {
    local_b0 = *(longlong *)(param_1 + 0xac8);
    lVar3 = local_b0 / *(longlong *)(param_1 + 0xad8);
    if (local_b0 < 0x2711) {
      if (local_b0 < 1) {
        local_b0 = 0;
      }
      else {
        local_b0 = (*(longlong *)(param_1 + 0xad0) * 100) / local_b0;
      }
    }
    else {
      local_b0 = local_b0 + SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(local_b0),8);
      local_b0 = *(longlong *)(param_1 + 0xad0) / ((local_b0 >> 6) - (local_b0 >> 0x3f));
    }
  }
  if (lVar3 < lVar2) {
    lVar3 = lVar2;
  }
  lVar2 = lVar3 - lVar11;
  if (lVar3 < 1) {
    lVar2 = lVar4;
  }
  FUN_1e5dd007f30(local_a8,lVar2);
  FUN_1e5dd007f30(local_88,lVar3);
  FUN_1e5dd007f30(local_98,lVar11);
  if ((*(uint *)(param_1 + 0xb0c) & 0x20) == 0) {
    lVar11 = *(longlong *)(param_1 + 0xaa0);
  }
  else {
    lVar11 = *(longlong *)(param_1 + 0xa98);
  }
  if ((*(uint *)(param_1 + 0xb0c) & 0x40) == 0) {
    lVar2 = *(longlong *)(param_1 + 0xad0);
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0xac8);
  }
  lVar2 = lVar2 + lVar11;
  lVar11 = *(longlong *)(param_1 + 0xad0) + *(longlong *)(param_1 + 0xaa0);
  if (lVar2 < 0x2711) {
    if (0 < lVar2) {
      lVar4 = (lVar11 * 100) / lVar2;
    }
  }
  else {
    lVar4 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(lVar2),8) + lVar2;
    lVar4 = lVar11 / ((lVar4 >> 6) - (lVar4 >> 0x3f));
  }
  uVar5 = FUN_1e5dd0077c0(*(undefined8 *)(param_1 + 0xaf8),local_46);
  uVar6 = FUN_1e5dd0077c0(*(undefined8 *)(param_1 + 0xaa8),local_50);
  uVar7 = FUN_1e5dd0077c0(*(undefined8 *)(param_1 + 0xad8),local_5a);
  uVar8 = FUN_1e5dd0077c0(*(undefined8 *)(param_1 + 0xaa0),local_6e);
  uVar9 = FUN_1e5dd0077c0(*(undefined8 *)(param_1 + 0xad0),local_78);
  uVar10 = FUN_1e5dd0077c0(lVar2,local_64);
  local_c8 = local_a8;
  local_d0 = local_98;
  local_d8 = local_88;
  local_f8 = local_b8;
  local_108 = local_b0;
  local_100 = uVar9;
  local_f0 = uVar8;
  local_e8 = uVar7;
  local_e0 = uVar6;
  local_c0 = uVar5;
  FUN_1e5dcfe9a70(*(undefined8 *)(param_1 + 0x1f0),
                  "\r%3lld %s  %3lld %s  %3lld %s  %s  %s %s %s %s %s",lVar4,uVar10);
  fflush(*(FILE **)(param_1 + 0x1f0));
  return;
}

