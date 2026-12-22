/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda5f38a
 * RVA: 0xE5F38A
 * Ghidra symbol: FUN_1e5dda5f38a
 * Signature: undefined FUN_1e5dda5f38a(void)
 */

void FUN_1e5dda5f38a(undefined8 param_1,ushort param_2)

{
  code *pcVar1;
  int in_EAX;
  longlong unaff_RBX;
  
  func_0x01e5600857f5((int)CONCAT71((int7)((ulonglong)param_1 >> 8),
                                    (byte)param_1 & (byte)((uint)in_EAX >> 8)) - in_EAX);
  in(param_2 | (ushort)*(undefined4 *)(unaff_RBX + -0x5b9ad222));
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

