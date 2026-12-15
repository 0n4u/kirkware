/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ab0b0
 * RVA: 0x4AB0B0
 * Ghidra symbol: FUN_1e5dd0ab0b0
 * Signature: undefined FUN_1e5dd0ab0b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

timeval FUN_1e5dd0ab0b0(ulonglong *param_1,uint param_2,int param_3,timeval *param_4)

{
  timeval tVar1;
  undefined8 *puVar2;
  timeval *ptVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  timeval tVar8;
  timeval *ptVar9;
  timeval *ptVar10;
  timeval tVar11;
  uint uVar12;
  ulonglong uVar14;
  ushort *puVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong lVar18;
  timeval *ptVar19;
  timeval *ptVar20;
  ulonglong *puVar21;
  timeval tVar22;
  timeval tVar23;
  timeval tVar24;
  timeval *ptVar25;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 uVar26;
  undefined1 auStackY_758 [32];
  timeval local_720;
  ulonglong *local_718;
  longlong local_710;
  timeval *ptStack_708;
  timeval *local_700;
  timeval local_6f8;
  timeval tStack_6f0;
  timeval local_6e8;
  int local_6e0;
  timeval local_6d8;
  timeval local_6d0;
  timeval local_6c8;
  ulonglong *local_6c0;
  timeval *local_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 local_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined4 local_688;
  fd_set local_678;
  fd_set local_468;
  fd_set local_258;
  ulonglong local_48;
  timeval *ptVar13;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_758;
  uVar14 = (ulonglong)param_2;
  local_718 = param_1;
  local_6e0 = param_3;
  local_6b8 = param_4;
  if ((param_4 == (timeval *)0x0) ||
     (local_6d8 = *param_4, local_6d0 = local_6d8, local_6d8 == (timeval)0x0)) {
    ptVar25 = (timeval *)0x0;
    local_678.fd_count = 0;
    local_468.fd_count = 0;
    local_258.fd_count = 0;
    ptVar10 = ptVar25;
    ptVar9 = ptVar25;
    ptVar13 = ptVar25;
    ptVar19 = ptVar25;
    ptVar20 = ptVar25;
    puVar21 = param_1;
    if (param_2 != 0) {
      do {
        ptVar3 = (timeval *)*puVar21;
        ptVar9 = ptVar3;
        if (ptVar3 <= ptVar13) {
          ptVar9 = ptVar13;
        }
        if ((puVar21[1] & 0x300) != 0) {
          uVar7 = (uint)ptVar20;
          ptVar13 = ptVar25;
          if (uVar7 != 0) {
            do {
              if ((timeval *)local_678.fd_array[(longlong)ptVar13] == ptVar3) break;
              uVar12 = (int)ptVar13 + 1;
              ptVar13 = (timeval *)(ulonglong)uVar12;
            } while (uVar12 < uVar7);
          }
          if (((uint)ptVar13 == uVar7) && (uVar7 < 0x40)) {
            local_678.fd_array[(longlong)ptVar13] = (SOCKET)ptVar3;
            local_678.fd_count = local_678.fd_count + 1;
            ptVar20 = (timeval *)(ulonglong)local_678.fd_count;
          }
        }
        if ((puVar21[1] & 0x10) != 0) {
          uVar7 = (uint)ptVar19;
          ptVar13 = ptVar25;
          if (uVar7 != 0) {
            do {
              if ((timeval *)local_468.fd_array[(longlong)ptVar13] == ptVar3) break;
              uVar12 = (int)ptVar13 + 1;
              ptVar13 = (timeval *)(ulonglong)uVar12;
            } while (uVar12 < uVar7);
          }
          if (((uint)ptVar13 == uVar7) && (uVar7 < 0x40)) {
            local_468.fd_array[(longlong)ptVar13] = (SOCKET)ptVar3;
            ptVar19 = (timeval *)(ulonglong)(local_468.fd_count + 1);
            local_468.fd_count = local_468.fd_count + 1;
          }
        }
        if ((puVar21[1] & 1) != 0) {
          uVar7 = (uint)ptVar10;
          ptVar13 = ptVar25;
          if (uVar7 != 0) {
            do {
              if ((timeval *)local_258.fd_array[(longlong)ptVar13] == ptVar3) break;
              uVar12 = (int)ptVar13 + 1;
              ptVar13 = (timeval *)(ulonglong)uVar12;
            } while (uVar12 < uVar7);
          }
          if (((uint)ptVar13 == uVar7) && (uVar7 < 0x40)) {
            local_258.fd_array[(longlong)ptVar13] = *puVar21;
            ptVar10 = (timeval *)(ulonglong)(local_258.fd_count + 1);
            local_258.fd_count = local_258.fd_count + 1;
          }
        }
        uVar14 = uVar14 - 1;
        ptVar13 = ptVar9;
        puVar21 = puVar21 + 2;
      } while (uVar14 != 0);
    }
    uVar14 = (ulonglong)param_2;
    local_720.tv_usec = (param_3 % 1000) * 1000;
    local_720.tv_sec = param_3 / 1000;
    ptVar10 = &local_720;
    if (param_3 == -1) {
      ptVar10 = ptVar25;
    }
    uVar7 = select((int)ptVar9 + 1,&local_678,&local_468,&local_258,ptVar10);
    tVar11.tv_usec = 0;
    tVar11.tv_sec = uVar7;
    if ((-1 < (int)uVar7) && (param_2 != 0)) {
      puVar15 = (ushort *)((longlong)param_1 + 10);
      do {
        *puVar15 = 0;
        iVar4 = __WSAFDIsSet(*(SOCKET *)(puVar15 + -5),&local_678);
        if (iVar4 != 0) {
          *puVar15 = *puVar15 | 0x300;
        }
        iVar4 = __WSAFDIsSet(*(SOCKET *)(puVar15 + -5),&local_468);
        if (iVar4 != 0) {
          *puVar15 = *puVar15 | 0x10;
        }
        iVar4 = __WSAFDIsSet(*(SOCKET *)(puVar15 + -5),&local_258);
        if (iVar4 != 0) {
          *puVar15 = *puVar15 | 1;
        }
        puVar15 = puVar15 + 8;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
  }
  else {
    tVar11.tv_sec = 0;
    tVar11.tv_usec = 0;
    param_4->tv_sec = 0;
    param_4->tv_usec = 0;
    if (param_2 < 0x3f) {
      local_6f8.tv_sec = 0;
      local_6f8.tv_usec = 0;
      tStack_6f0.tv_sec = 0;
      tStack_6f0.tv_usec = 0;
      uVar7 = 0;
      local_720.tv_sec = 0;
      local_720.tv_usec = 0;
      local_6e8.tv_sec = 0;
      local_6e8.tv_usec = 0;
      local_710 = 0;
      ptStack_708 = (timeval *)0x0;
      local_700 = (timeval *)0x0;
      FUN_1e5dcc20bc0(&local_710,0,&local_6d8);
      ptVar9 = ptStack_708;
      tVar8 = tStack_6f0;
      tVar22 = tVar11;
      tVar23 = tVar11;
      if (param_2 != 0) {
        do {
          *(undefined2 *)((longlong)param_1 + 10) = 0;
          local_6c0 = param_1;
          local_6c8 = (timeval)WSACreateEvent();
          if (tVar8 == tVar23) {
            FUN_1e5dd0aac90(&local_6f8,tVar8,&local_6c8);
            local_720 = local_6e8;
            param_1 = local_6c0;
            tVar23 = local_6e8;
            tVar24 = local_6c8;
          }
          else {
            *(timeval *)tVar8 = local_6c8;
            *(ulonglong **)((longlong)tVar8 + 8) = local_718;
            tStack_6f0 = (timeval)((longlong)tVar8 + 0x10);
            tVar24 = tVar11;
          }
          tVar8 = tStack_6f0;
          if (tVar24 != (timeval)0x0) {
            if ((param_1 != (ulonglong *)0x0) && ((int)*param_1 != -1)) {
              WSAEventSelect(*param_1,tVar24,0);
            }
            WSACloseEvent(tVar24);
          }
          tVar24 = (timeval)((longlong)tVar8 + -0x10);
          tVar1 = *(timeval *)tVar24;
          local_6d8 = tVar1;
          if (tVar1 == (timeval)0x0) {
            WSASetLastError(0x2747);
            tVar11.tv_sec = -1;
            tVar11.tv_usec = 0;
            lVar17 = local_710;
            uVar26 = extraout_XMM0_Da_00;
            goto LAB_1e5dd0ab436;
          }
          if (ptVar9 == local_700) {
            FUN_1e5dcc20bc0(&local_710,ptVar9,&local_6d8);
          }
          else {
            *ptVar9 = tVar1;
            ptStack_708 = ptVar9 + 1;
          }
          ptVar9 = ptStack_708;
          param_1 = local_718;
          iVar4 = WSAEventSelect(*local_718,tVar1);
          if (iVar4 != 0) {
            *(undefined2 *)((longlong)param_1 + 10) = 4;
            if (*(timeval *)tVar24 != (timeval)0x0) {
              tVar8 = *(timeval *)((longlong)tVar8 + -8);
              if ((tVar8 != (timeval)0x0) && (*(int *)tVar8 != -1)) {
                WSAEventSelect(*(undefined8 *)tVar8);
              }
              WSACloseEvent(*(timeval *)tVar24);
            }
            ptVar9 = ptVar9 + -1;
            tVar8 = tVar24;
            ptStack_708 = ptVar9;
            tStack_6f0 = tVar24;
          }
          tVar22.tv_sec = tVar22.tv_sec + 1;
          tVar22.tv_usec = 0;
          param_1 = param_1 + 2;
          local_718 = param_1;
        } while (tVar22.tv_sec < param_2);
      }
      lVar17 = local_710;
      iVar4 = -1;
      if (local_6e0 != -1) {
        iVar4 = local_6e0;
      }
      iVar4 = WSAWaitForMultipleEvents
                        ((longlong)ptVar9 - local_710 >> 3 & 0xffffffff,local_710,0,iVar4);
      uVar26 = extraout_XMM0_Da;
      if (iVar4 == -1) {
        tVar11.tv_sec = -1;
        tVar11.tv_usec = 0;
      }
      else if (iVar4 != 0x102) {
        if (iVar4 == 0) {
          *local_6b8 = local_6d0;
          tVar11.tv_sec = 1;
          tVar11.tv_usec = 0;
        }
        else {
          iVar4 = iVar4 + -1;
          local_6d0 = (timeval)((longlong)tVar8 - (longlong)local_6f8 >> 4);
          iVar5 = local_6d0.tv_sec;
          if (iVar4 < iVar5) {
            plVar16 = (longlong *)((longlong)iVar4 * 0x10 + (longlong)local_6f8);
            tVar23 = tVar11;
            do {
              puVar2 = (undefined8 *)plVar16[1];
              local_6b0 = 0;
              uStack_6a8 = 0;
              local_6a0 = 0;
              uStack_698 = 0;
              local_690 = 0;
              local_688 = 0;
              iVar6 = WSAEnumNetworkEvents(*puVar2,*plVar16,&local_6b0);
              if (iVar6 == 0) {
                if ((int)local_6b0 != 0) {
                  if ((local_6b0 & 0x2d) != 0) {
                    *(ushort *)((longlong)puVar2 + 10) = *(ushort *)((longlong)puVar2 + 10) | 0x300;
                  }
                  if ((local_6b0 & 0x12) != 0) {
                    *(ushort *)((longlong)puVar2 + 10) = *(ushort *)((longlong)puVar2 + 10) | 0x10;
                  }
                  tVar8 = tVar11;
                  if ((local_6b0 & 0x20) != 0) {
                    *(ushort *)((longlong)puVar2 + 10) = *(ushort *)((longlong)puVar2 + 10) | 2;
                  }
                  do {
                    if (*(int *)((longlong)&local_6b0 + (longlong)tVar8 * 4 + 4) != 0) {
                      *(ushort *)((longlong)puVar2 + 10) = *(ushort *)((longlong)puVar2 + 10) | 1;
                      break;
                    }
                    tVar8 = (timeval)((longlong)tVar8 + 1);
                  } while ((longlong)tVar8 < 10);
                  if (*(short *)((longlong)puVar2 + 10) != 0) {
                    tVar23.tv_sec = tVar23.tv_sec + 1;
                    tVar23.tv_usec = 0;
                  }
                }
              }
              else {
                *(undefined2 *)((longlong)puVar2 + 10) = 1;
              }
              uVar7 = tVar23.tv_sec;
              iVar4 = iVar4 + 1;
              plVar16 = plVar16 + 2;
              lVar17 = local_710;
              tVar8 = tStack_6f0;
              uVar26 = extraout_XMM0_Da_01;
            } while (iVar4 < iVar5);
          }
          tVar11.tv_usec = 0;
          tVar11.tv_sec = uVar7;
        }
      }
LAB_1e5dd0ab436:
      tVar22 = local_6f8;
      if (lVar17 != 0) {
        uVar14 = ((longlong)local_700 - lVar17 >> 3) * 8;
        lVar18 = lVar17;
        if (0xfff < uVar14) {
          lVar18 = *(longlong *)(lVar17 + -8);
          if (0x1f < (lVar17 - lVar18) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(uVar26,uVar14 + 0x27);
          }
        }
        uVar26 = thunk_FUN_1e5dcd2e250(lVar18);
      }
      tVar23 = tVar22;
      if (tVar22 != (timeval)0x0) {
        for (; tVar23 != tVar8; tVar23 = (timeval)((longlong)tVar23 + 0x10)) {
          if (*(timeval *)tVar23 != (timeval)0x0) {
            tVar24 = *(timeval *)((longlong)tVar23 + 8);
            if ((tVar24 != (timeval)0x0) && (*(int *)tVar24 != -1)) {
              WSAEventSelect(*(undefined8 *)tVar24,*(timeval *)tVar23,0);
            }
            uVar26 = WSACloseEvent(*(timeval *)tVar23);
          }
        }
        uVar14 = (longlong)local_720 - (longlong)tVar22 & 0xfffffffffffffff0;
        tVar8 = tVar22;
        if (0xfff < uVar14) {
          tVar8 = *(timeval *)((longlong)tVar22 + -8);
          if (0x1f < ((longlong)tVar22 - (longlong)tVar8) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(uVar26,uVar14 + 0x27);
          }
        }
        thunk_FUN_1e5dcd2e250(tVar8);
      }
    }
    else {
      WSASetLastError(0x2726);
      tVar11.tv_sec = -1;
      tVar11.tv_usec = 0;
    }
  }
  return tVar11;
}

