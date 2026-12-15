/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd019510
 * RVA: 0x419510
 * Ghidra symbol: FUN_1e5dd019510
 * Signature: undefined FUN_1e5dd019510(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd019510(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  char *pcVar12;
  undefined1 auStackY_1c8 [32];
  longlong local_188 [2];
  char local_178 [64];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_1c8;
  lVar2 = *(longlong *)(param_1 + 4);
  uVar9 = 0;
  pcVar12 = "netascii";
  if (*(char *)(lVar2 + 0x1364) == '\0') {
    pcVar12 = "octet";
  }
  switch(param_2) {
  case 0:
  case 7:
    param_1[8] = param_1[8] + 1;
    if ((int)param_1[10] < (int)param_1[8]) {
      param_1[2] = 0xffffff9e;
      *param_1 = 3;
      return 0;
    }
    cVar1 = *(char *)(lVar2 + 0x1369);
    **(undefined1 **)(param_1 + 0x56) = 0;
    if (cVar1 == '\0') {
      *(undefined1 *)(*(longlong *)(param_1 + 0x56) + 1) = 1;
    }
    else {
      *(undefined1 *)(*(longlong *)(param_1 + 0x56) + 1) = 2;
      if (*(longlong *)(lVar2 + 0x1160) != -1) {
        FUN_1e5dd0070f0(lVar2);
      }
    }
    uVar9 = FUN_1e5dcfe5f00(*(longlong *)(*(longlong *)(param_1 + 4) + 0x11b0) + 1,0,local_188,0);
    uVar10 = uVar9 & 0xffffffff;
    if ((int)uVar9 != 0) {
      return uVar9;
    }
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (pcVar12[lVar5] != '\0');
    uVar9 = 0xffffffffffffffff;
    do {
      uVar9 = uVar9 + 1;
    } while (*(char *)(local_188[0] + uVar9) != '\0');
    if (((int)param_1[0x51] - lVar5) - 4U < uVar9) {
      pcVar12 = "TFTP filename too long";
    }
    else {
      FUN_1e5dcfe9aa0(*(longlong *)(param_1 + 0x56) + 2,(longlong)(int)param_1[0x51],"%s%c%s%c");
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (pcVar12[lVar5] != '\0');
      lVar11 = -1;
      do {
        lVar6 = lVar11;
        lVar11 = lVar6 + 1;
      } while (*(char *)(local_188[0] + 1 + lVar6) != '\0');
      lVar5 = lVar6 + 5 + lVar5;
      if (*(char *)(lVar2 + 0xa3f) != '\0') {
LAB_1e5dd0199a4:
        lVar11 = *(longlong *)(*(longlong *)(lVar2 + 0x18) + 0x50);
        iVar3 = sendto(*(SOCKET *)(param_1 + 6),*(char **)(param_1 + 0x56),(int)lVar5,0,
                       (sockaddr *)(lVar11 + 0x10),*(int *)(lVar11 + 0xc));
        if (iVar3 != lVar5) {
          iVar3 = WSAGetLastError();
          uVar7 = FUN_1e5dd0126f0(iVar3,local_138,0x100);
          FUN_1e5dcfe90a0(lVar2,&DAT_1e5dd24786c,uVar7);
        }
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_188[0]);
        return uVar10;
      }
      if ((*(char *)(lVar2 + 0x1369) == '\0') ||
         (lVar11 = *(longlong *)(lVar2 + 0x1160), lVar11 == -1)) {
        lVar11 = 0;
      }
      FUN_1e5dcfe9aa0(local_178,0x40,&DAT_1e5dd1b7edc,lVar11);
      uVar9 = lVar5 + 6;
      if ((ulonglong)(longlong)(int)param_1[0x51] < uVar9) {
LAB_1e5dd019773:
        FUN_1e5dcfe9aa0(local_178,0x40,&DAT_1e5dd264b58,param_1[0x52]);
LAB_1e5dd01978b:
        FUN_1e5dcfe9aa0(local_178,0x40,&DAT_1e5dd264b58,param_1[9]);
      }
      else {
        pcVar12 = "tsize";
        pcVar8 = (char *)(*(longlong *)(param_1 + 0x56) + lVar5);
        do {
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          *pcVar8 = cVar1;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        lVar5 = -1;
        do {
          lVar11 = lVar5;
          lVar5 = lVar11 + 1;
        } while (local_178[lVar11 + 1] != '\0');
        pcVar12 = local_178;
        if ((ulonglong)(longlong)(int)param_1[0x51] < lVar11 + 2 + uVar9) goto LAB_1e5dd019773;
        pcVar8 = (char *)(*(longlong *)(param_1 + 0x56) + uVar9);
        do {
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          *pcVar8 = cVar1;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        lVar5 = -1;
        do {
          lVar11 = lVar5;
          lVar5 = lVar11 + 1;
        } while (local_178[lVar11 + 1] != '\0');
        lVar5 = lVar11 + 2 + uVar9;
        FUN_1e5dcfe9aa0(local_178,0x40,&DAT_1e5dd264b58,param_1[0x52]);
        uVar9 = lVar5 + 8;
        if ((ulonglong)(longlong)(int)param_1[0x51] < uVar9) goto LAB_1e5dd01978b;
        pcVar12 = "blksize";
        pcVar8 = (char *)(*(longlong *)(param_1 + 0x56) + lVar5);
        do {
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          *pcVar8 = cVar1;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        lVar5 = -1;
        do {
          lVar11 = lVar5;
          lVar5 = lVar11 + 1;
        } while (local_178[lVar11 + 1] != '\0');
        pcVar12 = local_178;
        if ((ulonglong)(longlong)(int)param_1[0x51] < lVar11 + 2 + uVar9) {
          FUN_1e5dcfe9aa0(pcVar12,0x40,&DAT_1e5dd264b58,param_1[9]);
          pcVar12 = "TFTP buffer too small for options";
          goto LAB_1e5dd019648;
        }
        pcVar8 = (char *)(*(longlong *)(param_1 + 0x56) + uVar9);
        do {
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          *pcVar8 = cVar1;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        lVar5 = -1;
        do {
          lVar11 = lVar5;
          lVar5 = lVar11 + 1;
        } while (local_178[lVar11 + 1] != '\0');
        lVar5 = lVar11 + 2 + uVar9;
        FUN_1e5dcfe9aa0(local_178,0x40,&DAT_1e5dd264b58,param_1[9]);
        uVar9 = lVar5 + 8;
        if (uVar9 <= (ulonglong)(longlong)(int)param_1[0x51]) {
          pcVar12 = "timeout";
          pcVar8 = (char *)(*(longlong *)(param_1 + 0x56) + lVar5);
          do {
            cVar1 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            *pcVar8 = cVar1;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          lVar5 = -1;
          do {
            lVar11 = lVar5;
            lVar5 = lVar11 + 1;
          } while (local_178[lVar11 + 1] != '\0');
          if (lVar11 + 2 + uVar9 <= (ulonglong)(longlong)(int)param_1[0x51]) {
            pcVar12 = local_178;
            pcVar8 = (char *)(*(longlong *)(param_1 + 0x56) + uVar9);
            do {
              cVar1 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              *pcVar8 = cVar1;
              pcVar8 = pcVar8 + 1;
              lVar5 = -1;
            } while (cVar1 != '\0');
            do {
              lVar11 = lVar5;
              lVar5 = lVar11 + 1;
            } while (local_178[lVar11 + 1] != '\0');
            lVar5 = lVar11 + 2 + uVar9;
            uVar10 = 0;
            goto LAB_1e5dd0199a4;
          }
        }
      }
      pcVar12 = "TFTP buffer too small for options";
    }
LAB_1e5dd019648:
    FUN_1e5dcfe90a0(lVar2,pcVar12);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_188[0]);
    uVar9 = 0x47;
    break;
  default:
    FUN_1e5dcfe90a0(lVar2,"tftp_send_first: internal error");
    uVar9 = 0;
    break;
  case 3:
    goto LAB_1e5dd019a35;
  case 4:
    uVar4 = FUN_1e5dd018cc0(param_1);
    uVar9 = (ulonglong)uVar4;
    break;
  case 5:
    *param_1 = 3;
    break;
  case 6:
    if (*(char *)(lVar2 + 0x1369) != '\0') {
      uVar4 = FUN_1e5dd018cc0(param_1);
      return (ulonglong)uVar4;
    }
LAB_1e5dd019a35:
    uVar4 = FUN_1e5dd018c70(param_1);
    uVar9 = (ulonglong)uVar4;
  }
  return uVar9;
}

