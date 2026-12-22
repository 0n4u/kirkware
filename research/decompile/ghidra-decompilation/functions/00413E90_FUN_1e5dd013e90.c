/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd013e90
 * RVA: 0x413E90
 * Ghidra symbol: FUN_1e5dd013e90
 * Signature: undefined FUN_1e5dd013e90(void)
 */

ulonglong FUN_1e5dd013e90(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (*(longlong *)(param_1 + 0xd40) != 0) {
    *(longlong *)(lVar1 + 0x48) = *(longlong *)(param_1 + 0xd40);
    *(undefined8 *)(param_1 + 0xd40) = 0;
  }
  uVar2 = FUN_1e5dcff36f0();
  if ((int)uVar2 != 0) {
    FUN_1e5dcff9ab0(param_1);
    FUN_1e5dd000280(param_1,lVar1,1);
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}

