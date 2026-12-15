/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02dd80
 * RVA: 0x42DD80
 * Ghidra symbol: FUN_1e5dd02dd80
 * Signature: undefined FUN_1e5dd02dd80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd02dd80(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 auStack_508 [32];
  longlong *local_4e8;
  undefined8 local_4e0;
  undefined8 local_4d8;
  char *local_4d0;
  undefined8 local_4c8;
  undefined4 *local_4c0;
  longlong local_4b8 [2];
  undefined4 local_4a8;
  undefined1 local_4a4;
  undefined4 local_4a3;
  undefined2 local_49f;
  undefined4 local_49d;
  undefined4 local_499;
  undefined4 local_495;
  undefined4 local_491;
  undefined2 local_48d;
  undefined8 local_48b;
  undefined8 uStack_483;
  undefined8 local_47b;
  undefined4 local_473;
  undefined4 uStack_46f;
  undefined4 uStack_46b;
  undefined4 uStack_467;
  undefined8 local_463;
  undefined1 local_45b [979];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined1 local_58 [24];
  undefined1 local_40 [24];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_508;
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(char *)(*(longlong *)(lVar1 + 0x6a8) + lVar5) != '\0');
  lVar2 = -1;
  do {
    lVar3 = lVar2;
    lVar2 = lVar3 + 1;
  } while (*(char *)(*(longlong *)(lVar1 + 0x6a0) + 1 + lVar3) != '\0');
  uVar6 = lVar3 + 0x40 + lVar5;
  if (uVar6 < 0x401) {
    FUN_1e5dd042020(*(undefined8 *)(lVar1 + 0x1e8),local_58);
    FUN_1e5dd041fc0(local_58,lVar1 + 0x6b8,&local_88);
    FUN_1e5dd0420f0(*(undefined8 *)(lVar1 + 0x1e8),local_40);
    FUN_1e5dd041fc0(local_40,lVar1 + 0x6b8,&local_70);
    local_4a8 = 0xff0d;
    local_4a4 = 0;
    local_49f = 1;
    local_495 = 0;
    local_48d = 0;
    local_4a3 = 0x19000;
    local_49d = *(undefined4 *)(lVar1 + 0x6c0);
    local_4c0 = &DAT_1e5dd1bbc00;
    local_48b = local_88;
    uStack_483 = uStack_80;
    local_4c8 = 0;
    local_4d0 = "Windows";
    local_47b = local_78;
    local_491 = 8;
    local_499 = 0x180018;
    local_473 = local_70;
    uStack_46f = uStack_6c;
    uStack_46b = uStack_68;
    uStack_467 = uStack_64;
    local_4d8 = 0;
    local_463 = local_60;
    local_4e0 = *(undefined8 *)(lVar1 + 0x6a8);
    local_4e8 = (longlong *)0x0;
    FUN_1e5dcfe9aa0(local_45b,uVar6 - 0x30,"%s%c%s%c%s%c%s",*(undefined8 *)(lVar1 + 0x6a0));
    lVar1 = *(longlong *)(param_1 + 0x18);
    local_48d = (undefined2)uVar6;
    FUN_1e5dd02da30(param_1,*(undefined8 *)(lVar1 + 0x6d0),0x73,uVar6 + 0x1d);
    FUN_1e5dd16b4d0(*(longlong *)(lVar1 + 0x6d0) + 0x24,&local_4a8,uVar6 + 0x1d);
    lVar1 = *(longlong *)(param_1 + 0x18);
    local_4e8 = local_4b8;
    lVar5 = uVar6 + 0x41;
    uVar4 = FUN_1e5dd033640(param_1,*(undefined8 *)(lVar1 + 0x6d0),lVar5,0);
    if ((int)uVar4 == 0) {
      if (local_4b8[0] != lVar5) {
        *(longlong *)(lVar1 + 0x6e0) = lVar5;
        *(longlong *)(lVar1 + 0x6e8) = local_4b8[0];
      }
      *(undefined8 *)(lVar1 + 0x6d8) = 0;
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0x3f;
  }
  return uVar4;
}

