/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18a380
 * RVA: 0x58A380
 * Ghidra symbol: FUN_1e5dd18a380
 * Signature: undefined FUN_1e5dd18a380(void)
 */

void FUN_1e5dd18a380(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong unaff_GS_OFFSET;
  
  lVar1 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8);
  lVar2 = *(longlong *)(lVar1 + 0x130);
  if (lVar2 != 0) {
    lVar3 = lVar2;
    if ((0xfff < (ulonglong)((*(longlong *)(lVar1 + 0x140) - lVar2 >> 3) * 8)) &&
       (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar3);
    *(longlong *)(lVar1 + 0x130) = 0;
    *(undefined8 *)(lVar1 + 0x138) = 0;
    *(undefined8 *)(lVar1 + 0x140) = 0;
  }
  return;
}

