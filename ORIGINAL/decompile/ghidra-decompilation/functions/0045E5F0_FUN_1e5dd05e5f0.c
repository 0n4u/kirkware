/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05e5f0
 * RVA: 0x45E5F0
 * Ghidra symbol: FUN_1e5dd05e5f0
 * Signature: undefined FUN_1e5dd05e5f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd05e5f0(longlong param_1)

{
  undefined8 uVar1;
  uint uVar2;
  ulonglong uVar3;
  byte in_XCR0;
  undefined1 auStack_48 [32];
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  FUN_1e5dd05e570(&local_28,0);
  if (local_28 == 0) {
    return 0xffffffff;
  }
  FUN_1e5dd05e570(&local_28,1);
  uVar3 = (ulonglong)local_20;
  *(uint *)(param_1 + 0x10) = local_20 & 1;
  *(uint *)(param_1 + 0xc) = local_1c >> 0x1a & 1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(uint *)(param_1 + 0x14) = local_20 >> 9 & 1;
  *(uint *)(param_1 + 0x18) = local_20 >> 0x13 & 1;
  if ((local_20 & 0x1c000000) == 0x1c000000) {
    uVar1 = xinuse(0);
    in_XCR0 = in_XCR0 & (byte)uVar1;
    if ((in_XCR0 & 6) == 6) {
      *(undefined8 *)(param_1 + 0x1c) = 1;
      FUN_1e5dd05e570(&local_28,7);
      uVar2 = local_24 >> 5 & 1;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(uint *)(param_1 + 0x20) = uVar2;
      if (uVar2 != 0) {
        FUN_1e5dd05e570(&local_28,7);
        if (((local_24 & 0x10000) != 0) && ((in_XCR0 & 0xe0) == 0xe0)) {
          *(undefined4 *)(param_1 + 0x24) = 1;
        }
      }
      goto LAB_1e5dd05e70c;
    }
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
LAB_1e5dd05e70c:
  *(uint *)(param_1 + 0x28) = (uint)(uVar3 >> 1) & 1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(uint *)(param_1 + 0x2c) = (uint)uVar3 >> 0x19 & 1;
  return 0;
}

