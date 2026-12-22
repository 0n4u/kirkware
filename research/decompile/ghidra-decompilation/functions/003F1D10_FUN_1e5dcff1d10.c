/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff1d10
 * RVA: 0x3F1D10
 * Ghidra symbol: FUN_1e5dcff1d10
 * Signature: undefined FUN_1e5dcff1d10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcff1d10(longlong param_1,longlong param_2)

{
  SOCKET *pSVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  SOCKET SVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined1 auStackY_1a8 [32];
  int local_178 [2];
  int local_170 [2];
  int local_168 [2];
  undefined1 local_160 [24];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_1a8;
  lVar3 = *(longlong *)(param_1 + 0x10);
  puVar12 = (undefined4 *)FUN_1e5dd010ae0(local_160);
  pSVar1 = (SOCKET *)(lVar3 + 0x98);
  uVar2 = puVar12[1];
  uVar6 = puVar12[2];
  uVar7 = puVar12[3];
  *(undefined4 *)(lVar3 + 0x108) = *puVar12;
  *(undefined4 *)(lVar3 + 0x10c) = uVar2;
  *(undefined4 *)(lVar3 + 0x110) = uVar6;
  *(undefined4 *)(lVar3 + 0x114) = uVar7;
  iVar10 = FUN_1e5dcff2540(param_2,lVar3 + 8,pSVar1);
  if (iVar10 == 0) {
    lVar4 = *(longlong *)(param_1 + 0x10);
    cVar9 = FUN_1e5dd0048f0(lVar4 + 0x18,*(undefined4 *)(lVar4 + 0x14),lVar4 + 0xa0,lVar4 + 0xfc);
    if (cVar9 == '\0') {
      puVar12 = (undefined4 *)FUN_1e5dd0c5c70();
      *(undefined4 *)(lVar4 + 0x14c) = *puVar12;
      puVar12 = (undefined4 *)FUN_1e5dd0c5c70();
      uVar2 = *puVar12;
      puVar12 = (undefined4 *)FUN_1e5dd0c5c70();
      uVar13 = FUN_1e5dd0126f0(uVar2,local_148,0x100);
      FUN_1e5dcfe90a0(param_2,"curl_sa_addr inet_ntop() failed with errno %d: %s",*puVar12,uVar13);
      iVar10 = 2;
    }
    else {
      iVar10 = 0;
      if (*(int *)(lVar3 + 8) == 0x17) {
        local_170[0] = 0;
        setsockopt(*pSVar1,0x29,0x1b,(char *)local_170,4);
        pcVar14 = "  Trying [%s]:%d...";
      }
      else {
        pcVar14 = "  Trying %s:%d...";
      }
      FUN_1e5dcfe9190(param_2,pcVar14,lVar3 + 0xa0,*(undefined4 *)(lVar3 + 0xfc));
      if (((*(int *)(lVar3 + 8) == 2) || (*(int *)(lVar3 + 8) == 0x17)) &&
         (*(int *)(lVar3 + 0xc) == 1)) {
        bVar8 = true;
        if (*(char *)(param_2 + 0xa5d) != '\0') {
          local_170[0] = 1;
          iVar11 = setsockopt(*pSVar1,6,1,(char *)local_170,4);
          if (iVar11 < 0) {
            iVar11 = WSAGetLastError();
            uVar13 = FUN_1e5dd0126f0(iVar11,local_148,0x100);
            FUN_1e5dcfe9190(param_2,"Could not set TCP_NODELAY: %s",uVar13);
          }
        }
      }
      else {
        bVar8 = false;
      }
      SVar5 = *pSVar1;
      local_170[0] = 0x4020;
      local_178[0] = 0;
      local_168[0] = 4;
      if (DAT_1e5dd3e4100 == 0) {
        cVar9 = FUN_1e5dd016060(6,0,0,2);
        if (cVar9 == '\0') {
          DAT_1e5dd3e4100 = 1;
LAB_1e5dcff1f74:
          iVar11 = getsockopt(SVar5,0xffff,0x1001,(char *)local_178,local_168);
          if ((iVar11 != 0) || (local_178[0] <= local_170[0])) {
            setsockopt(SVar5,0xffff,0x1001,(char *)local_170,4);
          }
        }
        else {
          DAT_1e5dd3e4100 = 2;
        }
      }
      else if (DAT_1e5dd3e4100 != 2) goto LAB_1e5dcff1f74;
      if ((bVar8) && (*(char *)(param_2 + 0xa64) != '\0')) {
        SVar5 = *pSVar1;
        local_178[0] = 1;
        iVar11 = setsockopt(SVar5,0xffff,8,(char *)local_178,4);
        if (iVar11 < 0) {
          iVar11 = WSAGetLastError();
          pcVar14 = "Failed to set SO_KEEPALIVE on fd %qd: errno %d";
        }
        else {
          local_178[0] = FUN_1e5dcfe84b0(*(undefined4 *)(param_2 + 0x9cc));
          iVar11 = setsockopt(SVar5,6,3,(char *)local_178,4);
          if (iVar11 < 0) {
            iVar11 = WSAGetLastError();
            FUN_1e5dcfe9190(param_2,"Failed to set TCP_KEEPIDLE on fd %qd: errno %d",SVar5,iVar11);
          }
          local_178[0] = FUN_1e5dcfe84b0(*(undefined4 *)(param_2 + 0x9d0));
          iVar11 = setsockopt(SVar5,6,0x11,(char *)local_178,4);
          if (iVar11 < 0) {
            iVar11 = WSAGetLastError();
            FUN_1e5dcfe9190(param_2,"Failed to set TCP_KEEPINTVL on fd %qd: errno %d",SVar5,iVar11);
          }
          local_178[0] = FUN_1e5dcfe84b0(*(undefined4 *)(param_2 + 0x9d4));
          iVar11 = setsockopt(SVar5,6,0x10,(char *)local_178,4);
          if (-1 < iVar11) goto LAB_1e5dcff2105;
          iVar11 = WSAGetLastError();
          pcVar14 = "Failed to set TCP_KEEPCNT on fd %qd: errno %d";
        }
        FUN_1e5dcfe9190(param_2,pcVar14,SVar5,iVar11);
      }
LAB_1e5dcff2105:
      if (*(longlong *)(param_2 + 0x288) == 0) {
LAB_1e5dcff2150:
        bVar8 = false;
      }
      else {
        FUN_1e5dcffa720(param_2,1);
        iVar11 = (**(code **)(param_2 + 0x288))(*(undefined8 *)(param_2 + 0x290),*pSVar1,0);
        FUN_1e5dcffa720(param_2,0);
        if (iVar11 != 2) {
          if (iVar11 != 0) {
            iVar10 = 0x2a;
            goto LAB_1e5dcff1de3;
          }
          goto LAB_1e5dcff2150;
        }
        bVar8 = true;
      }
      if ((*(int *)(lVar3 + 8) == 2) || (*(int *)(lVar3 + 8) == 0x17)) {
        FUN_1e5dd015770(lVar3 + 0x18);
        iVar10 = FUN_1e5dcff1790(param_2,*(undefined8 *)(param_1 + 0x18),*pSVar1,
                                 *(undefined4 *)(lVar3 + 8));
        if (iVar10 != 0) {
          if (iVar10 == 1) {
            iVar10 = 7;
          }
          goto LAB_1e5dcff1de3;
        }
      }
      iVar11 = FUN_1e5dd015740(*pSVar1,1);
      if (iVar11 < 0) {
        iVar10 = 1;
        iVar11 = WSAGetLastError();
        *(int *)(lVar3 + 0x14c) = iVar11;
      }
      else {
        *(bool *)(lVar3 + 0x153) = *(int *)(lVar3 + 0xc) != 2;
        if (iVar10 == 0) {
          if (bVar8) {
            FUN_1e5dcff22a0(param_1,param_2);
            puVar12 = (undefined4 *)FUN_1e5dd010ae0(local_160);
            uVar2 = puVar12[1];
            uVar6 = puVar12[2];
            uVar7 = puVar12[3];
            *(undefined4 *)(lVar3 + 0x118) = *puVar12;
            *(undefined4 *)(lVar3 + 0x11c) = uVar2;
            *(undefined4 *)(lVar3 + 0x120) = uVar6;
            *(undefined4 *)(lVar3 + 0x124) = uVar7;
            *(undefined1 *)(param_1 + 0x24) = 1;
          }
          goto LAB_1e5dcff1e05;
        }
      }
    }
  }
LAB_1e5dcff1de3:
  if (*pSVar1 != 0xffffffffffffffff) {
    FUN_1e5dcff2420(param_2,*(undefined8 *)(param_1 + 0x18),1);
    *pSVar1 = 0xffffffffffffffff;
  }
LAB_1e5dcff1e05:
  FUN_1e5dcfe91e0(param_2,param_1,"cf_socket_open() -> %d, fd=%qd",iVar10);
  return iVar10;
}

