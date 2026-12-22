/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdf840
 * RVA: 0x3DF840
 * Ghidra symbol: FUN_1e5dcfdf840
 * Signature: undefined FUN_1e5dcfdf840(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_1e5dcfdf840(longlong param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
               ulonglong *param_5,byte *param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  ulonglong uVar4;
  longlong lVar5;
  char *pcVar6;
  ulonglong uVar7;
  undefined1 auStack_1a8 [32];
  undefined8 local_188;
  undefined8 local_180;
  ulonglong local_178;
  uint local_170;
  undefined1 local_168 [4];
  undefined4 local_164;
  undefined8 local_160;
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1a8;
  lVar1 = *(longlong *)(param_2 + 0x10);
  local_160 = param_3;
  if (*(char *)(lVar1 + 0x81) != '\0') {
    FUN_1e5dcfe93b0(param_1,"cr_mime_read(len=%zu) is errored -> %d, eos=0",param_4,
                    *(undefined4 *)(lVar1 + 0x38));
    *param_5 = 0;
    *param_6 = 0;
    return *(undefined4 *)(lVar1 + 0x38);
  }
  if (*(char *)(lVar1 + 0x80) != '\0') {
    FUN_1e5dcfe93b0(param_1,"cr_mime_read(len=%zu) seen eos -> 0, eos=1",param_4);
    *param_5 = 0;
    *param_6 = 1;
    return 0;
  }
  uVar7 = param_4;
  if (((-1 < *(longlong *)(lVar1 + 0x28)) &&
      (uVar4 = *(longlong *)(lVar1 + 0x28) - *(longlong *)(lVar1 + 0x30), uVar7 = 0,
      0 < (longlong)uVar4)) && (uVar7 = param_4, (longlong)uVar4 < (longlong)param_4)) {
    uVar7 = uVar4;
  }
  cVar3 = FUN_1e5dcfe8980(lVar1 + 0x40);
  if (cVar3 == '\0') {
    local_164 = 0;
LAB_1e5dcfdf995:
    uVar4 = FUN_1e5dcfe8a90(lVar1 + 0x40,param_3,uVar7,&local_164);
    if ((longlong)uVar4 < 0) {
LAB_1e5dcfdf9ab:
      *(undefined4 *)(lVar1 + 0x38) = local_164;
      *(undefined1 *)(lVar1 + 0x81) = 1;
      return local_164;
    }
  }
  else if (uVar7 < 5) {
    FUN_1e5dcfe93b0(param_1,"cr_mime_read(len=%zu), small read, using tmp");
    uVar2 = *(undefined8 *)(lVar1 + 0x20);
    do {
      local_168[0] = 0;
      uVar4 = FUN_1e5dcfe1ac0(uVar2,local_158,0x100,local_168);
    } while (uVar4 == 0xfffffffffffffffe);
    if (uVar4 < 0x101) {
      local_164 = 0;
      lVar5 = FUN_1e5dcfe8d10(lVar1 + 0x40,local_158,uVar4,&local_164);
      param_3 = local_160;
      if (lVar5 < 0) goto LAB_1e5dcfdf9ab;
      goto LAB_1e5dcfdf995;
    }
  }
  else {
    uVar4 = FUN_1e5dcfe0610(param_3,1,uVar7,*(undefined8 *)(lVar1 + 0x20));
  }
  FUN_1e5dcfe93b0(param_1,"cr_mime_read(len=%zu), mime_read() -> %zd",uVar7,uVar4);
  if (uVar4 == 0) {
    if ((-1 < *(longlong *)(lVar1 + 0x28)) &&
       (*(longlong *)(lVar1 + 0x30) < *(longlong *)(lVar1 + 0x28))) {
      FUN_1e5dcfe90a0(param_1,"client mime read EOF fail, only %lld/%lld of needed bytes read");
      return 0x1a;
    }
    *param_5 = 0;
    *param_6 = 1;
    *(undefined1 *)(lVar1 + 0x80) = 1;
  }
  else {
    if (uVar4 == 0x10000000) {
      FUN_1e5dcfe90a0(param_1,"operation aborted by callback");
      *param_5 = 0;
      *param_6 = 0;
      *(undefined1 *)(lVar1 + 0x81) = 1;
      *(undefined4 *)(lVar1 + 0x38) = 0x2a;
      return 0x2a;
    }
    if (uVar4 != 0x10000001) {
      if (uVar4 < 0xfffffffffffffffe) {
        if (uVar4 <= uVar7) {
          lVar5 = *(longlong *)(lVar1 + 0x30) + uVar4;
          *(longlong *)(lVar1 + 0x30) = lVar5;
          if (-1 < *(longlong *)(lVar1 + 0x28)) {
            *(bool *)(lVar1 + 0x80) = *(longlong *)(lVar1 + 0x28) <= lVar5;
          }
          *param_5 = uVar4;
          *param_6 = *(byte *)(lVar1 + 0x80);
          goto LAB_1e5dcfdfb00;
        }
        pcVar6 = "read function returned funny value";
      }
      else {
        pcVar6 = "read error getting mime data";
      }
      FUN_1e5dcfe90a0(param_1,pcVar6);
      *param_5 = 0;
      *param_6 = 0;
      *(undefined1 *)(lVar1 + 0x81) = 1;
      *(undefined4 *)(lVar1 + 0x38) = 0x1a;
      return 0x1a;
    }
    FUN_1e5dcfe93b0(param_1,"cr_mime_read(len=%zu), paused by callback",uVar7);
    *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) | 0x20;
    *param_5 = 0;
    *param_6 = 0;
  }
LAB_1e5dcfdfb00:
  local_170 = (uint)*param_6;
  local_178 = *param_5;
  local_188 = *(undefined8 *)(lVar1 + 0x30);
  local_180 = 0;
  FUN_1e5dcfe93b0(param_1,"cr_mime_read(len=%zu, total=%lld, read=%lld) -> %d, %zu, %d",uVar7,
                  *(undefined8 *)(lVar1 + 0x28));
  return 0;
}

