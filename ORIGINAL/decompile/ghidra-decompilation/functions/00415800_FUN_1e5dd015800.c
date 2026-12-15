/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd015800
 * RVA: 0x415800
 * Ghidra symbol: FUN_1e5dd015800
 * Signature: undefined FUN_1e5dd015800(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

fd_set * FUN_1e5dd015800(longlong *param_1,uint param_2,longlong param_3)

{
  ushort uVar1;
  ulonglong uVar2;
  int iVar3;
  longlong *plVar4;
  fd_set *pfVar5;
  timeval *timeout;
  uint uVar6;
  DWORD DVar7;
  fd_set *pfVar8;
  uint uVar9;
  fd_set *pfVar10;
  fd_set *pfVar11;
  ushort *puVar12;
  ulonglong uVar13;
  fd_set *pfVar14;
  uint uVar15;
  ulonglong uVar16;
  fd_set *pfVar17;
  undefined1 auStackY_6b8 [32];
  undefined1 local_680 [8];
  fd_set local_678;
  fd_set local_468;
  fd_set local_258;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_6b8;
  pfVar5 = (fd_set *)0x0;
  uVar13 = (ulonglong)param_2;
  if ((param_1 != (longlong *)0x0) && (plVar4 = param_1, pfVar10 = pfVar5, param_2 != 0)) {
    do {
      if (*plVar4 != -1) {
        puVar12 = (ushort *)(param_1 + 1);
        local_678.fd_count = 0;
        local_468.fd_count = 0;
        local_258.fd_count = 0;
        uVar16 = 0xffffffffffffffff;
        pfVar10 = pfVar5;
        pfVar14 = pfVar5;
        pfVar11 = pfVar5;
        pfVar17 = pfVar5;
        goto LAB_1e5dd0158d0;
      }
      uVar9 = (int)pfVar10 + 1;
      plVar4 = plVar4 + 2;
      pfVar10 = (fd_set *)(ulonglong)uVar9;
    } while (uVar9 < param_2);
  }
  if (param_3 == 0) {
    return (fd_set *)0x0;
  }
  if (-1 < param_3) {
    DVar7 = 0xfffffffe;
    if (param_3 < 0xffffffff) {
      DVar7 = (DWORD)param_3;
    }
    Sleep(DVar7);
    return (fd_set *)0x0;
  }
  WSASetLastError(0x2726);
  return (fd_set *)0xffffffff;
LAB_1e5dd0158d0:
  do {
    uVar2 = *(ulonglong *)(puVar12 + -4);
    puVar12[1] = 0;
    if (uVar2 != 0xffffffffffffffff) {
      if (0xfffffffffffffffe < uVar2) {
        WSASetLastError(0x2726);
        pfVar10 = (fd_set *)&DAT_ffffffffffffffff;
        goto LAB_1e5dd015a2d;
      }
      uVar1 = *puVar12;
      if ((uVar1 & 0x710) != 0) {
        if (uVar16 < uVar2) {
          uVar16 = uVar2;
        }
        if ((uVar1 & 0x300) != 0) {
          uVar6 = (uint)pfVar14;
          pfVar8 = pfVar5;
          uVar9 = 0;
          if (uVar6 != 0) {
            do {
              uVar9 = (uint)pfVar8;
              if (local_678.fd_array[(longlong)pfVar8] == uVar2) break;
              uVar9 = uVar9 + 1;
              pfVar8 = (fd_set *)(ulonglong)uVar9;
            } while (uVar9 < uVar6);
          }
          if ((uVar9 == uVar6) && (uVar6 < 0x40)) {
            local_678.fd_array[uVar9] = uVar2;
            local_678.fd_count = local_678.fd_count + 1;
            pfVar14 = (fd_set *)(ulonglong)local_678.fd_count;
          }
        }
        uVar9 = 0;
        if ((uVar1 & 0x10) != 0) {
          uVar15 = (uint)pfVar11;
          pfVar8 = pfVar5;
          uVar6 = uVar9;
          if (uVar15 != 0) {
            do {
              uVar6 = (uint)pfVar8;
              if (local_468.fd_array[(longlong)pfVar8] == uVar2) break;
              uVar6 = uVar6 + 1;
              pfVar8 = (fd_set *)(ulonglong)uVar6;
            } while (uVar6 < uVar15);
          }
          if ((uVar6 == uVar15) && (uVar15 < 0x40)) {
            local_468.fd_array[uVar6] = uVar2;
            pfVar11 = (fd_set *)(ulonglong)(local_468.fd_count + 1);
            local_468.fd_count = local_468.fd_count + 1;
          }
        }
        if ((uVar1 & 0x600) != 0) {
          uVar6 = (uint)pfVar10;
          pfVar8 = pfVar5;
          if (uVar6 != 0) {
            do {
              uVar9 = (uint)pfVar8;
              if (local_258.fd_array[(longlong)pfVar8] == uVar2) break;
              uVar9 = uVar9 + 1;
              pfVar8 = (fd_set *)(ulonglong)uVar9;
            } while (uVar9 < uVar6);
          }
          if ((uVar9 == uVar6) && (uVar6 < 0x40)) {
            local_258.fd_array[uVar9] = uVar2;
            pfVar10 = (fd_set *)(ulonglong)(local_258.fd_count + 1);
            local_258.fd_count = local_258.fd_count + 1;
          }
        }
      }
    }
    uVar9 = (int)pfVar17 + 1;
    pfVar17 = (fd_set *)(ulonglong)uVar9;
    puVar12 = puVar12 + 8;
  } while (uVar9 < param_2);
  if ((((int)pfVar14 == 0) && ((int)pfVar11 == 0)) && ((int)pfVar10 == 0)) {
    pfVar10 = pfVar5;
    if (param_3 != 0) {
      if (param_3 < 0) {
        WSASetLastError(0x2726);
        pfVar10 = (fd_set *)&DAT_ffffffffffffffff;
      }
      else {
        DVar7 = 0xfffffffe;
        if (param_3 < 0xffffffff) {
          DVar7 = (DWORD)param_3;
        }
        Sleep(DVar7);
        pfVar10 = (fd_set *)0x0;
      }
    }
  }
  else {
    timeout = (timeval *)FUN_1e5dd03e120(local_680,param_3);
    pfVar10 = &local_258;
    if (local_258.fd_count == 0) {
      pfVar10 = pfVar5;
    }
    pfVar14 = &local_468;
    if (local_468.fd_count == 0) {
      pfVar14 = pfVar5;
    }
    pfVar11 = &local_678;
    if (local_678.fd_count == 0) {
      pfVar11 = pfVar5;
    }
    uVar9 = select((int)uVar16 + 1,pfVar11,pfVar14,pfVar10,timeout);
    pfVar10 = (fd_set *)(ulonglong)uVar9;
  }
  if ((int)pfVar10 < 1) {
    if ((int)pfVar10 == -1) {
      iVar3 = WSAGetLastError();
      pfVar10 = (fd_set *)((ulonglong)pfVar10 & 0xffffffff);
      if (iVar3 == 0x2714) {
        pfVar10 = pfVar5;
      }
    }
LAB_1e5dd015a2d:
    pfVar5 = (fd_set *)((ulonglong)pfVar10 & 0xffffffff);
  }
  else {
    puVar12 = (ushort *)((longlong)param_1 + 10);
    do {
      *puVar12 = 0;
      if (*(SOCKET *)(puVar12 + -5) != 0xffffffffffffffff) {
        iVar3 = __WSAFDIsSet(*(SOCKET *)(puVar12 + -5),&local_678);
        if (iVar3 != 0) {
          if ((puVar12[-1] & 0x100) != 0) {
            *puVar12 = *puVar12 | 0x100;
          }
          if ((puVar12[-1] & 0x300) != 0) {
            *puVar12 = *puVar12 | 0x300;
          }
        }
        iVar3 = __WSAFDIsSet(*(SOCKET *)(puVar12 + -5),&local_468);
        if ((iVar3 != 0) && ((puVar12[-1] & 0x10) != 0)) {
          *puVar12 = *puVar12 | 0x10;
        }
        iVar3 = __WSAFDIsSet(*(SOCKET *)(puVar12 + -5),&local_258);
        if (iVar3 != 0) {
          if ((puVar12[-1] & 0x200) != 0) {
            *puVar12 = *puVar12 | 0x200;
          }
          if ((puVar12[-1] & 0x400) != 0) {
            *puVar12 = *puVar12 | 0x400;
          }
        }
        if (*puVar12 != 0) {
          pfVar5 = (fd_set *)(ulonglong)((int)pfVar5 + 1);
        }
      }
      puVar12 = puVar12 + 8;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  return pfVar5;
}

