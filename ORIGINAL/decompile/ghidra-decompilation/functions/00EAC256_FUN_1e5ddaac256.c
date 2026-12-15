/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaac256
 * RVA: 0xEAC256
 * Ghidra symbol: FUN_1e5ddaac256
 * Signature: undefined FUN_1e5ddaac256(void)
 */

void FUN_1e5ddaac256(undefined8 param_1,undefined2 param_2)

{
  code *pcVar1;
  ulonglong in_RAX;
  undefined1 unaff_XMM11 [16];
  
  vpslld_avx(unaff_XMM11,*(undefined1 (*) [16])(&stack0x00000038 + (in_RAX | 0x77) * 8));
  in(param_2);
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

