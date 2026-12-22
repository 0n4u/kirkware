/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0bed0
 * RVA: 0x10BED0
 * Ghidra symbol: FUN_1e5dcd0bed0
 * Signature: undefined FUN_1e5dcd0bed0(void)
 */

longlong FUN_1e5dcd0bed0(longlong param_1,longlong param_2,longlong *param_3,longlong param_4)

{
  int *piVar1;
  int iVar2;
  LPOVERLAPPED p_Var3;
  longlong lVar4;
  longlong lVar5;
  BOOL BVar6;
  undefined8 uVar7;
  LPOVERLAPPED p_Var8;
  LPOVERLAPPED p_Var9;
  LPOVERLAPPED p_Var10;
  longlong lVar11;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0x3c);
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar2 == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
    p_Var10 = (LPOVERLAPPED)0x0;
    p_Var9 = (LPOVERLAPPED)0x0;
    lVar11 = 0;
    if ((param_3[4] != 0) || (param_3 == *(longlong **)(param_2 + 0x10))) {
      while ((lVar11 != param_4 && (p_Var3 = (LPOVERLAPPED)*param_3, p_Var3 != (LPOVERLAPPED)0x0)))
      {
        uVar7 = FUN_1e5dccd6340();
        uStack_30 = (undefined4)uVar7;
        uStack_2c = (undefined4)((ulonglong)uVar7 >> 0x20);
        *(undefined4 *)&p_Var3[1].hEvent = 0x3e3;
        *(undefined4 *)((longlong)&p_Var3[1].hEvent + 4) = uStack_34;
        *(undefined4 *)&p_Var3[2].Internal = uStack_30;
        *(undefined4 *)((longlong)&p_Var3[2].Internal + 4) = uStack_2c;
        lVar4 = *param_3;
        if (lVar4 != 0) {
          lVar5 = *(longlong *)(lVar4 + 0x20);
          *param_3 = lVar5;
          if (lVar5 == 0) {
            param_3[1] = 0;
          }
          *(undefined8 *)(lVar4 + 0x20) = 0;
        }
        p_Var3[1].Internal = 0;
        if (p_Var9 == (LPOVERLAPPED)0x0) {
          lVar11 = lVar11 + 1;
          p_Var9 = p_Var3;
          p_Var10 = p_Var3;
        }
        else {
          p_Var9[1].Internal = (ULONG_PTR)p_Var3;
          lVar11 = lVar11 + 1;
          p_Var9 = p_Var3;
        }
      }
      if (*param_3 == 0) {
        FUN_1e5dcd08440(param_2,param_3);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
    do {
      p_Var3 = p_Var10;
      if (p_Var3 == (LPOVERLAPPED)0x0) {
        return lVar11;
      }
      p_Var10 = (LPOVERLAPPED)p_Var3[1].Internal;
      p_Var3[1].Internal = 0;
      p_Var8 = (LPOVERLAPPED)0x0;
      if (p_Var10 != (LPOVERLAPPED)0x0) {
        p_Var8 = p_Var9;
      }
      p_Var3[1].u.s.Offset = 1;
      BVar6 = PostQueuedCompletionStatus(*(HANDLE *)(param_1 + 0x28),0,0,p_Var3);
      p_Var9 = p_Var8;
    } while (BVar6 != 0);
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
    p_Var3[1].Internal = 0;
    if (*(longlong *)(param_1 + 0x98) == 0) {
      *(LPOVERLAPPED *)(param_1 + 0x90) = p_Var3;
    }
    else {
      *(LPOVERLAPPED *)(*(longlong *)(param_1 + 0x98) + 0x20) = p_Var3;
    }
    *(LPOVERLAPPED *)(param_1 + 0x98) = p_Var3;
    if (p_Var10 != (LPOVERLAPPED)0x0) {
      p_Var3[1].Internal = (ULONG_PTR)p_Var10;
      *(LPOVERLAPPED *)(param_1 + 0x98) = p_Var8;
    }
    LOCK();
    *(undefined4 *)(param_1 + 0x58) = 1;
    UNLOCK();
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  }
  else {
    lVar11 = 0;
  }
  return lVar11;
}

