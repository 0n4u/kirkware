/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13a590
 * RVA: 0x53A590
 * Ghidra symbol: FUN_1e5dd13a590
 * Signature: undefined FUN_1e5dd13a590(void)
 */

void FUN_1e5dd13a590(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                    uint param_5)

{
  uint uVar1;
  ulonglong uVar2;
  
  FUN_1e5dd1599b0();
  uVar2 = 0;
  uVar1 = 1;
  do {
    if ((uVar1 & param_5 & 0xd) != 0) {
      FUN_1e5dd1599b0(param_1,param_2,param_3,param_4,"- %s is set.",
                      *(undefined8 *)((longlong)&PTR_s_ALLOW_PSK_RESUMPTION_1e5dd2f9e08 + uVar2));
    }
    uVar2 = uVar2 + 8;
    uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
  } while (uVar2 < 0x20);
  return;
}

