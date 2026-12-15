/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0167a0
 * RVA: 0x4167A0
 * Ghidra symbol: FUN_1e5dd0167a0
 * Signature: undefined FUN_1e5dd0167a0(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0167a0(longlong param_1,undefined1 *param_2)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  DWORD DVar6;
  BOOL BVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  HANDLE pvVar11;
  HANDLE hFile;
  undefined4 *puVar12;
  longlong lVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined1 auStackY_1128 [32];
  DWORD local_10f8;
  DWORD local_10f4;
  DWORD local_10f0;
  longlong local_10e8;
  HANDLE local_10e0;
  int *local_10d8;
  HANDLE local_10d0;
  undefined8 local_10c8;
  longlong local_10c0;
  HANDLE local_10b8;
  HANDLE local_10b0;
  undefined4 local_10a8;
  undefined4 uStack_10a4;
  undefined4 uStack_10a0;
  undefined4 uStack_109c;
  undefined4 local_1098;
  undefined4 uStack_1094;
  undefined4 uStack_1090;
  undefined4 uStack_108c;
  undefined1 local_1088 [16];
  uint local_1078;
  undefined1 local_1048 [4096];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_1128;
  local_10c0 = *(longlong *)(param_1 + 0x18);
  bVar4 = true;
  bVar3 = true;
  uVar15 = *(undefined8 *)(local_10c0 + 0x238);
  *param_2 = 1;
  local_10c8 = uVar15;
  lVar9 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x1e58);
  if (lVar9 == 0) {
    uVar10 = 0x1b;
  }
  else {
    FUN_1e5dcfe85a0(lVar9 + 0x1c28,0xffff);
    *(longlong *)(param_1 + 0x1c8) = lVar9;
    *(undefined4 *)(lVar9 + 0x1c1c) = 0;
    *(undefined4 *)(lVar9 + 0x814) = 1;
    *(longlong *)(lVar9 + 0x1e48) = lVar9 + 0x1c48;
    *(undefined4 *)(lVar9 + 0x1414) = 1;
    *(undefined4 *)(lVar9 + 0x808) = 1;
    *(undefined4 *)(lVar9 + 0x1408) = 1;
    *(undefined4 *)(lVar9 + 0x140c) = 1;
    *(undefined4 *)(lVar9 + 0x1884) = 1;
    piVar14 = *(int **)(param_1 + 0x1c8);
    local_10d8 = piVar14;
    uVar10 = FUN_1e5dd016da0(param_1);
    if ((int)uVar10 == 0) {
      pvVar11 = (HANDLE)WSACreateEvent();
      local_10d0 = pvVar11;
      if (pvVar11 == (HANDLE)0x0) {
        iVar5 = WSAGetLastError();
        FUN_1e5dcfe90a0(param_1,"WSACreateEvent failed (%d)",iVar5);
        uVar10 = 2;
      }
      else {
        iVar5 = WSAEventSelect(uVar15,pvVar11,0x21);
        if (iVar5 == -1) {
          WSACloseEvent(pvVar11);
          uVar10 = 0;
        }
        else {
          hFile = GetStdHandle(0xfffffff6);
          local_10e0 = hFile;
          local_10b8 = pvVar11;
          local_10b0 = hFile;
          DVar6 = GetFileType(hFile);
          if ((DVar6 == 3) || (*(char *)(param_1 + 0xa3e) != '\0')) {
            local_10f4 = 1;
            local_10f0 = 100;
            uVar10 = uVar10 & 0xffffffff;
          }
          else {
            local_10f4 = 2;
            local_10f0 = 1000;
            uVar10 = uVar10 & 0xffffffff;
          }
          do {
            DVar6 = WaitForMultipleObjects(local_10f4,&local_10b8,0,local_10f0);
            if (DVar6 == 0) {
              local_1078 = 0;
              iVar5 = WSAEnumNetworkEvents(uVar15,pvVar11);
              if (iVar5 == -1) {
                iVar5 = WSAGetLastError();
                if (iVar5 != 0x2734) {
                  FUN_1e5dcfe9190(param_1,"WSAEnumNetworkEvents failed (%d)");
                  bVar4 = false;
                  uVar10 = 0x1a;
                  bVar3 = false;
                }
              }
              else if ((local_1078 & 1) == 0) {
LAB_1e5dd016c76:
                bVar3 = bVar4;
                if ((local_1078 & 0x20) != 0) {
                  bVar4 = false;
                  bVar3 = false;
                }
              }
              else {
                uVar8 = FUN_1e5dd0335f0(param_1,local_1048,0x1000,&local_10e8);
                uVar10 = (ulonglong)uVar8;
                if (uVar8 != 0x51) {
                  if (uVar8 == 0) {
                    if (local_10e8 < 1) {
                      bVar4 = false;
                      bVar3 = false;
                    }
                    else {
                      uVar8 = FUN_1e5dd017c80(param_1,local_1048);
                      uVar10 = (ulonglong)uVar8;
                      if (uVar8 == 0) {
                        if ((*piVar14 != 0) && (piVar14[1] == 0)) {
                          lVar9 = *(longlong *)(param_1 + 0x1c8);
                          iVar5 = 0;
                          lVar13 = 0x408;
                          do {
                            if (iVar5 != 1) {
                              if (*(int *)(lVar13 + 0x400 + lVar9) == 1) {
                                lVar2 = *(longlong *)(param_1 + 0x1c8);
                                iVar1 = *(int *)(lVar13 + -0x400 + lVar2);
                                if (iVar1 == 0) {
                                  *(undefined4 *)(lVar13 + -0x400 + lVar2) = 2;
                                  FUN_1e5dd017580(param_1,0xfb);
                                }
                                else if (iVar1 == 2) {
                                  if (*(int *)(lVar13 + lVar2) == 1) {
                                    *(undefined4 *)(lVar13 + lVar2) = 0;
                                  }
                                }
                                else if ((iVar1 == 3) && (*(int *)(lVar13 + lVar2) == 0)) {
                                  *(undefined4 *)(lVar13 + lVar2) = 1;
                                }
                              }
                              if (*(int *)(lVar13 + 0x1000 + lVar9) == 1) {
                                lVar2 = *(longlong *)(param_1 + 0x1c8);
                                iVar1 = *(int *)(lVar2 + 0x800 + lVar13);
                                if (iVar1 == 0) {
                                  *(undefined4 *)(lVar2 + 0x800 + lVar13) = 2;
                                  FUN_1e5dd017580(param_1,0xfd);
                                }
                                else if (iVar1 == 2) {
                                  if (*(int *)(lVar2 + 0xc00 + lVar13) == 1) {
                                    *(undefined4 *)(lVar2 + 0xc00 + lVar13) = 0;
                                  }
                                }
                                else if ((iVar1 == 3) && (*(int *)(lVar2 + 0xc00 + lVar13) == 0)) {
                                  *(undefined4 *)(lVar2 + 0xc00 + lVar13) = 1;
                                }
                              }
                            }
                            iVar5 = iVar5 + 1;
                            lVar13 = lVar13 + 4;
                          } while (iVar5 < 0x28);
                          local_10d8[1] = 1;
                          piVar14 = local_10d8;
                          pvVar11 = local_10d0;
                          hFile = local_10e0;
                          uVar15 = local_10c8;
                        }
                        goto LAB_1e5dd016c76;
                      }
                      bVar4 = false;
                      bVar3 = false;
                    }
                  }
                  else {
                    bVar4 = false;
                    bVar3 = false;
                  }
                }
              }
            }
            else if (DVar6 == 1) {
              BVar7 = ReadFile(hFile,local_1048,0x1000,&local_10f8,(LPOVERLAPPED)0x0);
              if (BVar7 == 0) {
LAB_1e5dd016a79:
                bVar4 = false;
                uVar10 = 0x1a;
                bVar3 = false;
              }
              else {
                uVar8 = FUN_1e5dd017610(param_1,local_1048);
                uVar10 = (ulonglong)uVar8;
                if (uVar8 != 0) {
                  bVar4 = false;
                  bVar3 = false;
                }
              }
            }
            else if (DVar6 == 0x102) {
              do {
                if (*(char *)(param_1 + 0xa3e) == '\0') {
                  BVar7 = PeekNamedPipe(hFile,(LPVOID)0x0,0,(LPDWORD)0x0,&local_10f8,(LPDWORD)0x0);
                  if (BVar7 == 0) goto LAB_1e5dd016a79;
                  if (local_10f8 == 0) goto LAB_1e5dd016c87;
                  BVar7 = ReadFile(hFile,local_1048,0x1000,&local_10f8,(LPOVERLAPPED)0x0);
                  if (BVar7 == 0) goto LAB_1e5dd016a79;
                }
                else {
                  lVar9 = (**(code **)(param_1 + 0x1168))(local_1048,1);
                  if (lVar9 == 0x10000000) goto LAB_1e5dd016a79;
                  if ((lVar9 == 0x10000001) || (lVar9 == 0)) goto LAB_1e5dd016c87;
                  local_10f8 = (DWORD)lVar9;
                }
                uVar8 = FUN_1e5dd017610(param_1);
                uVar10 = (ulonglong)uVar8;
              } while (uVar8 == 0);
              bVar4 = false;
              bVar3 = false;
            }
LAB_1e5dd016c87:
            if (*(int *)(param_1 + 0x9b8) != 0) {
              puVar12 = (undefined4 *)FUN_1e5dd010ae0(local_1088);
              local_1098 = *puVar12;
              uStack_1094 = puVar12[1];
              uStack_1090 = puVar12[2];
              uStack_108c = puVar12[3];
              local_10a8 = *(undefined4 *)(local_10c0 + 0x218);
              uStack_10a4 = *(undefined4 *)(local_10c0 + 0x21c);
              uStack_10a0 = *(undefined4 *)(local_10c0 + 0x220);
              uStack_109c = *(undefined4 *)(local_10c0 + 0x224);
              lVar9 = FUN_1e5dd010b70(&local_1098,&local_10a8);
              if ((longlong)(ulonglong)*(uint *)(param_1 + 0x9b8) <= lVar9) {
                FUN_1e5dcfe90a0(param_1,"Time-out");
                uVar10 = 0x1c;
                break;
              }
            }
          } while (bVar3);
          iVar5 = WSACloseEvent(pvVar11);
          if (iVar5 == 0) {
            iVar5 = WSAGetLastError();
            FUN_1e5dcfe9190(param_1,"WSACloseEvent failed (%d)",iVar5);
          }
          FUN_1e5dd0337a0(param_1);
        }
      }
    }
  }
  return uVar10;
}

