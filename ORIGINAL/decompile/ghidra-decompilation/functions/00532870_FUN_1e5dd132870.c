/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132870
 * RVA: 0x532870
 * Ghidra symbol: FUN_1e5dd132870
 * Signature: undefined FUN_1e5dd132870(void)
 */

undefined8 FUN_1e5dd132870(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if ((param_3 != 0) && (lVar1 = *(longlong *)(param_1 + 0x48), lVar1 != 0)) {
    uVar2 = 0x10 - lVar1;
    lVar1 = param_1 + 0x34 + lVar1;
    if (param_3 < uVar2) {
      FUN_1e5dd16b4d0(lVar1);
      *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + param_3;
      return 0;
    }
    FUN_1e5dd16b4d0(lVar1,param_2,uVar2);
    *(undefined8 *)(param_1 + 0x48) = 0;
    FUN_1e5dd132950(param_1,1,param_1 + 0x34,1);
    param_3 = param_3 - uVar2;
  }
  if (0xf < param_3) {
    FUN_1e5dd132950(param_1,param_3 >> 4,uVar2 + param_2,1);
    uVar2 = uVar2 + (param_3 >> 4) * 0x10;
    param_3 = (ulonglong)((uint)param_3 & 0xf);
  }
  if (param_3 != 0) {
    *(ulonglong *)(param_1 + 0x48) = param_3;
    FUN_1e5dd16b4d0(param_1 + 0x34,uVar2 + param_2,param_3);
  }
  return 0;
}

