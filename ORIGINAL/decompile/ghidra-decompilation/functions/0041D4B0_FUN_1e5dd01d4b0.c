/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01d4b0
 * RVA: 0x41D4B0
 * Ghidra symbol: FUN_1e5dd01d4b0
 * Signature: undefined FUN_1e5dd01d4b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd01d4b0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  undefined1 auStack_88 [32];
  undefined1 *local_68;
  undefined1 local_58 [16];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  if (*(longlong *)(param_1 + 0x1328) == 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 0;
    uVar3 = 0;
  }
  else {
    lVar2 = FUN_1e5dd03fb70(&PTR_FUN_1e5dd1be5a8);
    if (lVar2 == 0) {
      uVar3 = 0x1b;
    }
    else {
      lVar5 = -1;
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(char *)(*(longlong *)(param_2 + 0x778) + lVar4) != '\0');
      uVar1 = FUN_1e5dcfe84e0();
      FUN_1e5dd03ddd0(lVar2,*(undefined8 *)(param_2 + 0x778),uVar1);
      do {
        lVar5 = lVar5 + 1;
      } while (*(char *)(*(longlong *)(param_2 + 0x1e8) + lVar5) != '\0');
      uVar1 = FUN_1e5dcfe84e0(lVar5);
      FUN_1e5dd03ddd0(lVar2,*(undefined8 *)(param_2 + 0x1e8),uVar1);
      FUN_1e5dd03fb30(lVar2,local_58);
      uVar6 = 0;
      puVar7 = local_48;
      do {
        FUN_1e5dcfe9aa0(puVar7,3,&DAT_1e5dd1b48f8,local_58[uVar6]);
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 2;
      } while (uVar6 < 0x10);
      local_68 = local_48;
      uVar3 = FUN_1e5dd03e590(param_1,param_2 + 0x698,"APOP %s %s",*(undefined8 *)(param_2 + 0x1e0))
      ;
      if ((int)uVar3 == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 6;
      }
    }
  }
  return uVar3;
}

