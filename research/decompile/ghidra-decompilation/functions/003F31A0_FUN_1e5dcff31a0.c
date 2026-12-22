/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff31a0
 * RVA: 0x3F31A0
 * Ghidra symbol: FUN_1e5dcff31a0
 * Signature: undefined FUN_1e5dcff31a0(void)
 */

ulonglong FUN_1e5dcff31a0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  
  if (((param_2 != 0) && (*(undefined1 *)(param_2 + 0x3c4) = 0, *(char *)(param_1 + 0x135e) != '\0')
      ) && ((*(uint *)(*(longlong *)(param_2 + 0x3e0) + 0x9c) & 0x1000) == 0)) {
    *(undefined1 *)(param_1 + 0x135e) = 0;
  }
  *(undefined1 *)(param_1 + 0x1362) = 0;
  if (*(char *)(param_1 + 0x1ea) != '\0') {
    *(undefined1 *)(param_1 + 0x1352) = 5;
  }
  uVar1 = FUN_1e5dcffecd0(param_1 + 0x100,param_1);
  if ((int)uVar1 == 0) {
    FUN_1e5dd0344b0(param_1);
    FUN_1e5dd0070e0(param_1,0);
    FUN_1e5dd0070a0(param_1,0);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

