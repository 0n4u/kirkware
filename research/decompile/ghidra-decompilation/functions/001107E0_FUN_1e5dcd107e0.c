/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd107e0
 * RVA: 0x1107E0
 * Ghidra symbol: FUN_1e5dcd107e0
 * Signature: undefined FUN_1e5dcd107e0(void)
 */

void FUN_1e5dcd107e0(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  SOCKET s;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  longlong lVar7;
  int iVar8;
  bool bVar9;
  u_long local_res8 [2];
  int local_28 [2];
  undefined **ppuStack_20;
  
  iVar8 = 0;
  local_28[0] = 0;
  ppuStack_20 = &PTR_PTR_1e5dd2faa68;
  if (param_1[1] == -1) {
    local_28[0] = 0;
    ppuStack_20 = &PTR_PTR_1e5dd2faa68;
    iVar5 = local_28[0];
  }
  else {
    LOCK();
    lVar7 = *(longlong *)(*param_1 + 0x38);
    bVar9 = lVar7 == 0;
    if (bVar9) {
      *(longlong *)(*param_1 + 0x38) = 0;
      lVar7 = 0;
    }
    UNLOCK();
    if (!bVar9) {
      FUN_1e5dccd8660(lVar7,param_1[1]);
    }
    s = param_1[1];
    iVar5 = iVar8;
    if ((s != 0xffffffffffffffff) && (iVar4 = closesocket(s), iVar4 != 0)) {
      ppuVar6 = (undefined **)FUN_1e5dccd6340();
      iVar4 = WSAGetLastError();
      local_28[0] = iVar4;
      ppuStack_20 = ppuVar6;
      lVar7 = FUN_1e5dccd6340();
      if (((ppuVar6[1] == *(undefined **)(lVar7 + 8)) && (iVar4 == 0x2733)) ||
         ((lVar7 = FUN_1e5dccd6340(), iVar5 = local_28[0], ppuVar6[1] == *(undefined **)(lVar7 + 8)
          && (iVar4 == 0x4d5)))) {
        local_res8[0] = 0;
        ioctlsocket(s,-0x7ffb9982,local_res8);
        *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfc;
        iVar5 = closesocket(s);
        if (iVar5 == 0) {
          local_28[0] = 0;
          iVar5 = iVar8;
          ppuStack_20 = ppuVar6;
        }
        else {
          ppuVar6 = (undefined **)FUN_1e5dccd6340();
          local_28[0] = WSAGetLastError();
          iVar5 = local_28[0];
          ppuStack_20 = ppuVar6;
        }
      }
    }
  }
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = -1;
  plVar3 = (longlong *)param_1[4];
  param_1[3] = 0;
  param_1[4] = 0;
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar3 + 1;
    lVar7 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      (**(code **)*plVar3)(plVar3);
      LOCK();
      piVar2 = (int *)((longlong)plVar3 + 0xc);
      iVar8 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar8 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd6310(local_28,"close");
  }
  return;
}

