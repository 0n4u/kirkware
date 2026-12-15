/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01da70
 * RVA: 0x41DA70
 * Ghidra symbol: FUN_1e5dd01da70
 * Signature: undefined FUN_1e5dd01da70(void)
 */

ulonglong FUN_1e5dd01da70(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 *puVar16;
  int local_res10 [2];
  int local_res18 [2];
  undefined8 local_res20;
  
  lVar1 = param_2 + 0x698;
  local_res20 = 0;
  if (*(int *)(param_2 + 0x738) == 4) {
    uVar9 = FUN_1e5dd01d770();
    return uVar9;
  }
  if (*(longlong *)(param_2 + 0x6b0) != 0) {
    uVar9 = FUN_1e5dd03e1c0(param_1,lVar1);
    return uVar9;
  }
  do {
    uVar9 = 0;
    uVar10 = FUN_1e5dd03e320(param_1,0,lVar1,local_res10,&local_res20);
    iVar5 = local_res10[0];
    if ((int)uVar10 != 0) {
      return uVar10;
    }
    if (local_res10[0] == 0) {
      return uVar10 & 0xffffffff;
    }
    switch(*(undefined4 *)(param_2 + 0x738)) {
    case 1:
      lVar4 = *(longlong *)(param_1 + 0x18);
      lVar11 = FUN_1e5dcc0eab0(lVar4 + 0x6f8);
      uVar10 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + 0x720);
      if (iVar5 == 0x2b) {
        if (3 < uVar10) {
          lVar12 = FUN_1e5dd16bb50(lVar11,0x3c,uVar10);
          if ((lVar12 != 0) &&
             (lVar11 = FUN_1e5dd16bb50(lVar12,0x3e,lVar11 + (uVar10 - lVar12)), lVar11 != 0)) {
            lVar13 = FUN_1e5dd16bb50(lVar12,0x40,(lVar11 - lVar12) + 1);
            if (lVar13 != 0) {
              lVar11 = FUN_1e5dcfe9670(lVar12,(lVar11 - lVar12) + 1);
              *(longlong *)(lVar4 + 0x778) = lVar11;
              if (lVar11 == 0) {
                return 0x1b;
              }
              *(byte *)(lVar4 + 0x780) = *(byte *)(lVar4 + 0x780) | 2;
            }
          }
          uVar8 = FUN_1e5dd01d710(param_1);
          uVar9 = (ulonglong)uVar8;
        }
      }
      else {
        FUN_1e5dcfe90a0(param_1);
        uVar9 = 8;
      }
      break;
    case 2:
      uVar8 = FUN_1e5dd01d890(param_1);
      uVar9 = (ulonglong)uVar8;
      break;
    case 3:
      if (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x718) != 0) {
        return 8;
      }
      if (local_res10[0] == 0x2b) {
        uVar8 = FUN_1e5dd01d770(param_1);
        uVar9 = (ulonglong)uVar8;
      }
      else if (*(char *)(param_1 + 0xa34) == '\x01') {
        uVar8 = FUN_1e5dd01d620();
        uVar9 = (ulonglong)uVar8;
      }
      else {
        FUN_1e5dcfe90a0();
        uVar9 = 0x40;
      }
      break;
    default:
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 0;
      uVar9 = uVar10 & 0xffffffff;
      goto LAB_1e5dd01de98;
    case 5:
      lVar4 = *(longlong *)(param_1 + 0x18);
      uVar8 = FUN_1e5dd03ec20(lVar4 + 0x750,param_1,local_res10[0],local_res18);
      uVar9 = (ulonglong)uVar8;
      if (uVar8 == 0) {
        if (local_res18[0] == 0) {
          bVar6 = *(byte *)(lVar4 + 0x781) & *(byte *)(lVar4 + 0x780);
          if ((bVar6 & 2) == 0) {
            if ((bVar6 & 1) == 0) {
              FUN_1e5dcfe90a0(param_1);
              uVar9 = 0x43;
            }
            else {
              uVar8 = FUN_1e5dd01d820();
              uVar9 = (ulonglong)uVar8;
            }
          }
          else {
            uVar8 = FUN_1e5dd01d4b0();
            uVar9 = (ulonglong)uVar8;
          }
        }
        else if (local_res18[0] == 2) goto LAB_1e5dd01de75;
      }
      break;
    case 6:
      if (local_res10[0] == 0x2b) {
LAB_1e5dd01dd22:
        *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 0;
      }
      else {
        FUN_1e5dcfe90a0(param_1,"Authentication failed: %d",local_res10[0]);
        uVar9 = 0x43;
      }
      break;
    case 7:
      if (local_res10[0] == 0x2b) {
        puVar2 = *(undefined1 **)(*(longlong *)(param_1 + 0x18) + 0x1e8);
        puVar16 = &DAT_1e5dd243c45;
        if (puVar2 != (undefined1 *)0x0) {
          puVar16 = puVar2;
        }
        uVar8 = FUN_1e5dd03e590(param_1,*(longlong *)(param_1 + 0x18) + 0x698,"PASS %s",puVar16);
        uVar9 = (ulonglong)uVar8;
        if (uVar8 == 0) {
          *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 8;
        }
      }
      else {
        FUN_1e5dcfe90a0(param_1,"Access denied. %c",local_res10[0]);
        uVar9 = 0x43;
      }
      break;
    case 8:
      if (local_res10[0] == 0x2b) goto LAB_1e5dd01dd22;
      FUN_1e5dcfe90a0(param_1,"Access denied. %c",local_res10[0]);
      uVar9 = 0x43;
      break;
    case 9:
      piVar3 = *(int **)(param_1 + 0x1c8);
      lVar4 = *(longlong *)(param_1 + 0x18);
      if (local_res10[0] != 0x2b) {
        *(undefined4 *)(lVar4 + 0x738) = 0;
        return 8;
      }
      *(undefined8 *)(lVar4 + 0x740) = 2;
      *(undefined8 *)(lVar4 + 0x748) = 2;
      if (*piVar3 == 0) {
        FUN_1e5dd033720(param_1,1,0xffffffffffffffff);
        if (*(longlong *)(lVar4 + 0x718) != 0) {
          FUN_1e5dcfe8600(lVar4 + 0x6f8);
          *(undefined8 *)(lVar4 + 0x720) = 0;
          if (*(char *)(param_1 + 0x1ea) == '\0') {
            uVar14 = FUN_1e5dcc0eaa0(lVar4 + 0x6f8);
            uVar15 = FUN_1e5dcc0eab0(lVar4 + 0x6f8);
            uVar8 = FUN_1e5dd01d0d0(param_1,uVar15,uVar14,0);
            uVar9 = (ulonglong)uVar8;
            if (uVar8 != 0) {
              return uVar9;
            }
          }
          FUN_1e5dcfe85c0(lVar4 + 0x6f8);
          goto LAB_1e5dd01de6e;
        }
      }
      else {
LAB_1e5dd01de6e:
        *(undefined8 *)(lVar4 + 0x718) = 0;
      }
LAB_1e5dd01de75:
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 0;
    }
    if ((int)uVar9 != 0) {
      return uVar9;
    }
LAB_1e5dd01de98:
    if (*(int *)(param_2 + 0x738) == 0) {
      return uVar9;
    }
    cVar7 = FUN_1e5dd03e2d0(lVar1);
    if (cVar7 == '\0') {
      return uVar9;
    }
  } while( true );
}

