/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c464
 * RVA: 0x49C464
 * Ghidra symbol: tls_callback_2
 * Signature: undefined tls_callback_2(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void tls_callback_2(undefined8 param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  longlong unaff_GS_OFFSET;
  
  if ((param_2 == 3) || (param_2 == 0)) {
    lVar1 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8);
    piVar4 = *(int **)(lVar1 + 0x20);
    if (*(int **)(lVar1 + 0x20) != (int *)0x0) {
      while( true ) {
        iVar2 = *piVar4 + -1;
        if (-1 < iVar2) {
          piVar3 = piVar4 + ((longlong)iVar2 + 2) * 2;
          do {
            if (*(code **)piVar3 != (code *)0x0) {
              (**(code **)piVar3)();
            }
            piVar3 = piVar3 + -2;
            iVar2 = iVar2 + -1;
          } while (-1 < iVar2);
        }
        piVar3 = *(int **)(piVar4 + 2);
        if (piVar3 == (int *)0x0) break;
        thunk_FUN_1e5dd0e06e0(piVar4);
        *(int **)(lVar1 + 0x20) = piVar3;
        piVar4 = piVar3;
      }
      *(undefined8 *)(lVar1 + 0x20) = 0;
    }
  }
  return;
}

