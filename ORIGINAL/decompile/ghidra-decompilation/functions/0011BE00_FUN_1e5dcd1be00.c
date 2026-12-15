/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1be00
 * RVA: 0x11BE00
 * Ghidra symbol: FUN_1e5dcd1be00
 * Signature: undefined FUN_1e5dcd1be00(void)
 */

void FUN_1e5dcd1be00(longlong param_1,SOCKET *param_2,PVOID param_3,ULONG_PTR param_4,
                    ULONG_PTR *param_5,undefined8 param_6)

{
  int *piVar1;
  longlong lVar2;
  SOCKET SVar3;
  ULONG_PTR *pUVar4;
  BOOL BVar5;
  int iVar6;
  LPVOID pvVar7;
  LPOVERLAPPED lpOverlapped;
  SOCKET SVar8;
  undefined8 uVar9;
  undefined4 extraout_XMM0_Da;
  ULONG_PTR *local_78;
  LPOVERLAPPED local_70;
  LPOVERLAPPED local_68;
  undefined1 local_60 [24];
  undefined8 *local_48;
  longlong lStack_40;
  _union_540 local_38;
  HANDLE local_30;
  
  pUVar4 = param_5;
  local_78 = param_5;
  pvVar7 = TlsGetValue(DAT_1e5dd76e6f4);
  uVar9 = 0;
  if (pvVar7 != (LPVOID)0x0) {
    uVar9 = *(undefined8 *)((longlong)pvVar7 + 8);
  }
  lpOverlapped = (LPOVERLAPPED)FUN_1e5dccfe090(extraout_XMM0_Da,uVar9,0x268);
  local_68 = (LPOVERLAPPED)0x0;
  SVar3 = param_2[1];
  SVar8 = *param_2;
  lpOverlapped[1].Internal = 0;
  lpOverlapped[1].InternalHigh = (ULONG_PTR)FUN_1e5dcd1ee20;
  lpOverlapped->Internal = 0;
  lpOverlapped->InternalHigh = 0;
  (lpOverlapped->u).Pointer = (PVOID)0x0;
  lpOverlapped->hEvent = (HANDLE)0x0;
  lpOverlapped[1].u.s.Offset = 0;
  lpOverlapped[1].hEvent = (HANDLE)(param_1 + 0x28);
  lpOverlapped[2].Internal = SVar8;
  lpOverlapped[2].InternalHigh = 0xffffffffffffffff;
  lpOverlapped[2].u.Pointer = param_3;
  *(int *)&lpOverlapped[2].hEvent = (int)param_2[7];
  lpOverlapped[3].Internal = param_4;
  *(byte *)&lpOverlapped[0xc].InternalHigh = (byte)SVar3 >> 2 & 1;
  lpOverlapped[0xc].u.Pointer = (PVOID)0x0;
  lpOverlapped[0xc].hEvent = (HANDLE)0x0;
  local_70 = lpOverlapped;
  FUN_1e5dcd0dc90(lpOverlapped + 0xd,pUVar4);
  uVar9 = param_6;
  FUN_1e5dcd14270(&lpOverlapped[0xf].hEvent);
  if (lpOverlapped[0xe].InternalHigh == 0) {
    local_48 = (undefined8 *)0x0;
    lStack_40 = 0;
    local_38.Pointer = (PVOID)0x0;
  }
  else {
    local_48 = (undefined8 *)lpOverlapped[0xe].Internal;
    local_38 = lpOverlapped[0xe].u;
    (*(code *)local_48[1])(local_60,&lpOverlapped[0xd].InternalHigh);
  }
  local_30 = lpOverlapped[0xe].hEvent;
  FUN_1e5dcd14100(&lpOverlapped[0x11].u,lpOverlapped[0x10].hEvent != (HANDLE)0x0,local_60,uVar9);
  if (lStack_40 != 0) {
    (*(code *)*local_48)(local_60);
  }
  SVar8 = param_2[7];
  lVar2 = *(longlong *)((longlong)param_3 + 8);
  LOCK();
  piVar1 = (int *)(*(longlong *)(param_1 + 0x30) + 0x30);
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  local_68 = lpOverlapped;
  if (*param_2 == 0xffffffffffffffff) {
    FUN_1e5dccd77b0(*(undefined8 *)(param_1 + 0x30),lpOverlapped,0x2719,0);
  }
  else if (lVar2 == -1) {
    local_78 = (ULONG_PTR *)((ulonglong)local_78 & 0xffffffff00000000);
    local_70 = (LPOVERLAPPED)&PTR_PTR_1e5dd2faa68;
    SVar8 = FUN_1e5dccd8270((int)SVar8,1,6,&local_78);
    FUN_1e5dccd8590(&lpOverlapped[2].InternalHigh);
    lpOverlapped[2].InternalHigh = SVar8;
    if (SVar8 == 0xffffffffffffffff) {
      FUN_1e5dccd7870(*(undefined8 *)(param_1 + 0x30),lpOverlapped,&local_78);
    }
    else {
      param_5._0_4_ = 0;
      BVar5 = AcceptEx(*param_2,SVar8,&lpOverlapped[3].InternalHigh,0,0x90,0x90,(LPDWORD)&param_5,
                       lpOverlapped);
      iVar6 = WSAGetLastError();
      if ((BVar5 == 0) && (iVar6 != 0x3e5)) {
        FUN_1e5dccd77b0(*(undefined8 *)(param_1 + 0x30),lpOverlapped,iVar6,0);
      }
      else {
        FUN_1e5dccd7710(*(undefined8 *)(param_1 + 0x30),lpOverlapped);
      }
    }
  }
  else {
    FUN_1e5dccd77b0(*(undefined8 *)(param_1 + 0x30),lpOverlapped,1,0);
  }
  return;
}

