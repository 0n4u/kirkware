/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd86e0
 * RVA: 0xD86E0
 * Ghidra symbol: FUN_1e5dccd86e0
 * Signature: undefined FUN_1e5dccd86e0(void)
 */

void FUN_1e5dccd86e0(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  LPOVERLAPPED p_Var3;
  bool bVar4;
  bool bVar5;
  LPOVERLAPPED lpOverlapped;
  char cVar6;
  char cVar7;
  BOOL BVar8;
  int iVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  LPOVERLAPPED p_Var12;
  undefined **ppuVar13;
  undefined1 local_res8 [8];
  undefined4 local_res20 [2];
  LPOVERLAPPED local_48;
  undefined **ppuStack_40;
  
  local_48 = (LPOVERLAPPED)0x0;
  ppuStack_40 = (undefined **)0x0;
  if (*(ulonglong *)(param_1 + 0x98) == 0) {
LAB_1e5dccd8752:
    puVar11 = *(undefined8 **)(param_1 + 0x70);
  }
  else {
    plVar10 = (longlong *)
              (*(longlong *)(param_1 + 0x90) + (param_2 % *(ulonglong *)(param_1 + 0x98)) * 0x10);
    puVar1 = (undefined8 *)*plVar10;
    puVar11 = *(undefined8 **)(param_1 + 0x70);
    if (puVar1 != puVar11) {
      for (puVar11 = puVar1; puVar11 != *(undefined8 **)plVar10[1]; puVar11 = (undefined8 *)*puVar11
          ) {
        if (puVar11[2] == param_2) goto LAB_1e5dccd8756;
      }
      goto LAB_1e5dccd8752;
    }
  }
LAB_1e5dccd8756:
  cVar6 = FUN_1e5dcd08810(param_1 + 0x68,puVar11,&local_48,param_3);
  if (*(ulonglong *)(param_1 + 0xd0) == 0) {
LAB_1e5dccd87c2:
    puVar11 = *(undefined8 **)(param_1 + 0xa8);
  }
  else {
    plVar10 = (longlong *)
              (*(longlong *)(param_1 + 200) + (param_2 % *(ulonglong *)(param_1 + 0xd0)) * 0x10);
    puVar1 = (undefined8 *)*plVar10;
    puVar11 = *(undefined8 **)(param_1 + 0xa8);
    if (puVar1 != puVar11) {
      for (puVar11 = puVar1; puVar11 != *(undefined8 **)plVar10[1]; puVar11 = (undefined8 *)*puVar11
          ) {
        if (puVar11[2] == param_2) goto LAB_1e5dccd87c9;
      }
      goto LAB_1e5dccd87c2;
    }
  }
LAB_1e5dccd87c9:
  cVar7 = FUN_1e5dcd08810(param_1 + 0xa0,puVar11,&local_48,param_3);
  if ((cVar7 != '\0') || (bVar4 = false, cVar6 != '\0')) {
    bVar4 = true;
  }
  if (*(ulonglong *)(param_1 + 0x108) == 0) {
LAB_1e5dccd8838:
    puVar11 = *(undefined8 **)(param_1 + 0xe0);
  }
  else {
    plVar10 = (longlong *)
              (*(longlong *)(param_1 + 0x100) + (param_2 % *(ulonglong *)(param_1 + 0x108)) * 0x10);
    puVar1 = (undefined8 *)*plVar10;
    puVar11 = *(undefined8 **)(param_1 + 0xe0);
    if (puVar1 != puVar11) {
      for (puVar11 = puVar1; puVar11 != *(undefined8 **)plVar10[1]; puVar11 = (undefined8 *)*puVar11
          ) {
        if (puVar11[2] == param_2) goto LAB_1e5dccd883f;
      }
      goto LAB_1e5dccd8838;
    }
  }
LAB_1e5dccd883f:
  cVar6 = FUN_1e5dcd08810(param_1 + 0xd8,puVar11,&local_48,param_3);
  if ((cVar6 != '\0') || (bVar5 = false, bVar4)) {
    bVar5 = true;
  }
  if (*(ulonglong *)(param_1 + 0x140) != 0) {
    plVar10 = (longlong *)
              (*(longlong *)(param_1 + 0x138) + (param_2 % *(ulonglong *)(param_1 + 0x140)) * 0x10);
    puVar1 = (undefined8 *)*plVar10;
    puVar11 = *(undefined8 **)(param_1 + 0x118);
    if (puVar1 == puVar11) goto LAB_1e5dccd88b5;
    for (puVar11 = puVar1; puVar11 != *(undefined8 **)plVar10[1]; puVar11 = (undefined8 *)*puVar11)
    {
      if (puVar11[2] == param_2) goto LAB_1e5dccd88b5;
    }
  }
  puVar11 = *(undefined8 **)(param_1 + 0x118);
LAB_1e5dccd88b5:
  cVar6 = FUN_1e5dcd08810(param_1 + 0x110,puVar11,&local_48,param_3);
  if ((cVar6 != '\0') || (bVar5)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  lVar2 = *(longlong *)(param_1 + 0x28);
  p_Var12 = (LPOVERLAPPED)0x0;
  p_Var3 = local_48;
  ppuVar13 = ppuStack_40;
  do {
    lpOverlapped = p_Var3;
    if (lpOverlapped == (LPOVERLAPPED)0x0) goto LAB_1e5dccd89b1;
    p_Var12 = (LPOVERLAPPED)lpOverlapped[1].Internal;
    if (p_Var12 == (LPOVERLAPPED)0x0) {
      ppuVar13 = (undefined **)0;
    }
    lpOverlapped[1].Internal = 0;
    lpOverlapped[1].u.s.Offset = 1;
    BVar8 = PostQueuedCompletionStatus(*(HANDLE *)(lVar2 + 0x28),0,0,lpOverlapped);
    p_Var3 = p_Var12;
  } while (BVar8 != 0);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x60));
  lpOverlapped[1].Internal = 0;
  if (*(longlong *)(lVar2 + 0x98) == 0) {
    *(LPOVERLAPPED *)(lVar2 + 0x90) = lpOverlapped;
  }
  else {
    *(LPOVERLAPPED *)(*(longlong *)(lVar2 + 0x98) + 0x20) = lpOverlapped;
  }
  *(LPOVERLAPPED *)(lVar2 + 0x98) = lpOverlapped;
  if (p_Var12 != (LPOVERLAPPED)0x0) {
    lpOverlapped[1].Internal = (ULONG_PTR)p_Var12;
    *(undefined ***)(lVar2 + 0x98) = ppuVar13;
    p_Var12 = (LPOVERLAPPED)0x0;
  }
  LOCK();
  *(undefined4 *)(lVar2 + 0x58) = 1;
  UNLOCK();
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x60));
LAB_1e5dccd89b1:
  if (bVar4) {
    local_res8[0] = 0;
    ppuStack_40 = (undefined **)local_res8;
    local_48 = (LPOVERLAPPED)CONCAT44(local_48._4_4_,1);
    local_res20[0] = 0;
    WSASend(*(undefined8 *)(param_1 + 0x60),&local_48,1,local_res20,0,0,0);
    FUN_1e5dccd6340();
    iVar9 = WSAGetLastError();
    if ((iVar9 == 0x40) || (iVar9 == 0x4d2)) {
      FUN_1e5dccd6340();
    }
  }
  while (p_Var12 != (LPOVERLAPPED)0x0) {
    p_Var3 = (LPOVERLAPPED)p_Var12[1].Internal;
    p_Var12[1].Internal = 0;
    local_48 = (LPOVERLAPPED)((ulonglong)local_48 & 0xffffffff00000000);
    ppuStack_40 = &PTR_PTR_1e5dd2faa68;
    (*(code *)p_Var12[1].InternalHigh)(0,p_Var12,&local_48,0);
    p_Var12 = p_Var3;
  }
  return;
}

