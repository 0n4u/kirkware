/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd026dc0
 * RVA: 0x426DC0
 * Ghidra symbol: FUN_1e5dd026dc0
 * Signature: undefined FUN_1e5dd026dc0(void)
 */

int FUN_1e5dd026dc0(longlong param_1,int param_2,char param_3)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0xd25) = 0;
  *(undefined1 *)(param_1 + 0xd35) = 0;
  FUN_1e5dcfe85c0(param_1 + 0xc60);
  if (param_2 == 0) {
    if ((((param_3 == '\0') && (*(char *)(lVar1 + 0x3c6) == '\0')) &&
        (*(char *)(param_1 + 0xa3a) == '\0')) &&
       ((longlong)
        (((ulonglong)*(uint *)(param_1 + 0x130) - (ulonglong)*(uint *)(param_1 + 0x138)) +
        *(longlong *)(param_1 + 0x110)) < 1)) {
      FUN_1e5dcfe90a0(param_1,"Empty reply from server");
      FUN_1e5dd004d60(lVar1,2);
      param_2 = 0x34;
    }
    else {
      param_2 = 0;
    }
  }
  return param_2;
}

