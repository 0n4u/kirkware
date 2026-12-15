/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff08f0
 * RVA: 0x3F08F0
 * Ghidra symbol: FUN_1e5dcff08f0
 * Signature: undefined FUN_1e5dcff08f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcff08f0(longlong param_1,undefined8 param_2,undefined1 *param_3)

{
  longlong lVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_58 [32];
  ulonglong local_38;
  uint local_30;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  lVar1 = *(longlong *)(param_1 + 0x10);
  *param_3 = 0;
  if ((lVar1 != 0) && (local_38 = *(ulonglong *)(lVar1 + 0x98), local_38 != 0xffffffffffffffff)) {
    local_30 = 0x700;
    iVar2 = FUN_1e5dd015800(&local_38,1);
    if (iVar2 < 0) {
      pcVar3 = "is_alive: poll error, assume dead";
    }
    else {
      if (iVar2 == 0) {
        FUN_1e5dcfe91e0(param_2,param_1,"is_alive: poll timeout, assume alive");
        return 1;
      }
      if ((local_30 & 0x4070000) == 0) {
        FUN_1e5dcfe91e0(param_2,param_1,"is_alive: valid events, looks alive");
        *param_3 = 1;
        return 1;
      }
      pcVar3 = "is_alive: err/hup/etc events, assume dead";
    }
    FUN_1e5dcfe91e0(param_2,param_1,pcVar3);
  }
  return 0;
}

