/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c3fc
 * RVA: 0x49C3FC
 * Ghidra symbol: tls_callback_0
 * Signature: undefined tls_callback_0(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void tls_callback_0(undefined8 param_1,int param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong unaff_GS_OFFSET;
  
  if ((param_2 == 2) &&
     (lVar1 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8),
     *(char *)(lVar1 + 0x14) != '\x01')) {
    *(undefined1 *)(lVar1 + 0x14) = 1;
    for (puVar2 = &DAT_1e5dd1902e8; puVar2 != &DAT_1e5dd1902e8; puVar2 = puVar2 + 1) {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
    }
  }
  return;
}

