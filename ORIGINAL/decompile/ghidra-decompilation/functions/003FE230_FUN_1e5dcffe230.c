/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffe230
 * RVA: 0x3FE230
 * Ghidra symbol: FUN_1e5dcffe230
 * Signature: undefined FUN_1e5dcffe230(void)
 */

void FUN_1e5dcffe230(undefined8 *param_1)

{
  longlong *plVar1;
  SOCKET s;
  longlong lVar2;
  longlong lVar3;
  
  plVar1 = (longlong *)param_1[2];
  if (plVar1 != (longlong *)0x0) {
    s = plVar1[7];
    lVar2 = plVar1[6];
    EnterCriticalSection((LPCRITICAL_SECTION)plVar1[3]);
    lVar3 = plVar1[4];
    *(undefined1 *)(plVar1 + 4) = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)plVar1[3]);
    if ((char)lVar3 == '\0') {
      FUN_1e5dd0370c0(*plVar1);
    }
    else {
      if (*plVar1 != 0) {
        FUN_1e5dd0370d0(plVar1);
      }
      FUN_1e5dcffe2f0(plVar1 + 3);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[2]);
    }
    FUN_1e5dcff9c70(lVar2,s);
    closesocket(s);
  }
  param_1[2] = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
  *param_1 = 0;
  return;
}

