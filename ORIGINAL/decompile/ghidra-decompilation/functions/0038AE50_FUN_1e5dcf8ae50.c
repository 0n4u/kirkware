/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8ae50
 * RVA: 0x38AE50
 * Ghidra symbol: FUN_1e5dcf8ae50
 * Signature: undefined FUN_1e5dcf8ae50(void)
 */

void FUN_1e5dcf8ae50(longlong *param_1)

{
  longlong lVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  byte bVar12;
  longlong lVar13;
  uint local_res10;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  uint local_40;
  ulonglong uVar6;
  
  if ((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x28) &&
     (*(char *)((longlong)param_1 + 0x39b) != '\0')) {
    if ((*(char *)((longlong)param_1 + 0x39c) != '\0') &&
       (*(char *)((longlong)param_1 + 0x39d) != '\0')) {
      return;
    }
    if ((*(byte *)(param_1 + 0x44) & 1) == 0) {
      *(undefined1 *)((longlong)param_1 + 0x39d) = 1;
    }
    else {
      *(undefined1 *)((longlong)param_1 + 0x39c) = 1;
    }
  }
  if (*(short *)((longlong)param_1 + 0x106) == 0) {
    return;
  }
  lVar1 = param_1[0x21];
  local_48 = param_1[0x23];
  lVar13 = param_1[0x22];
  if ((*(byte *)(param_1 + 0x44) & 1) == 0) {
    lVar1 = lVar1 + 4;
    lVar13 = lVar13 + 4;
    local_48 = local_48 + 4;
    bVar12 = 0x10;
  }
  else {
    bVar12 = 8;
  }
  uVar6 = 0;
  local_40 = (uint)*(ushort *)((longlong)param_1 + 0x104);
  local_res10 = 0;
  uVar11 = uVar6;
  local_58 = lVar1;
  local_50 = lVar13;
  do {
    uVar7 = (uint)uVar11;
    uVar4 = (uint)*(ushort *)(param_1[0x25] + (longlong)(short)uVar6 * 2) -
            (uint)*(ushort *)(param_1 + 0x26);
    uVar10 = *(ushort *)((longlong)param_1 + 0x104) - 1;
    if (uVar4 < *(ushort *)((longlong)param_1 + 0x104)) {
      uVar10 = uVar4;
    }
    uVar9 = uVar11;
    if (uVar7 <= uVar10) {
      uVar6 = uVar11;
      while( true ) {
        iVar5 = (int)uVar6;
        uVar4 = iVar5 + 1;
        if ((*(byte *)(uVar6 + param_1[0x24]) & bVar12) != 0) break;
        uVar9 = (ulonglong)uVar4;
        uVar6 = uVar9;
        if (uVar10 < uVar4) goto LAB_1e5dcf8b07f;
      }
      uVar9 = (ulonglong)uVar4;
      if (uVar10 < uVar4) goto LAB_1e5dcf8b02b;
      do {
        iVar8 = (int)uVar9;
        if ((*(byte *)(uVar9 + param_1[0x24]) & bVar12) != 0) {
          FUN_1e5dcf93390(&local_58,(int)uVar6 + 1,iVar8 + -1,uVar6,iVar8);
          uVar6 = uVar9;
        }
        uVar9 = (ulonglong)(iVar8 + 1U);
      } while (iVar8 + 1U <= uVar10);
      if ((int)uVar6 == iVar5) {
LAB_1e5dcf8b02b:
        uVar4 = (uint)uVar6;
        iVar5 = *(int *)(lVar13 + uVar6 * 8) - *(int *)(lVar1 + uVar6 * 8);
        if (iVar5 != 0) {
          if (uVar7 < uVar4) {
            piVar2 = (int *)(uVar11 * 8 + lVar13);
            uVar11 = (ulonglong)(uVar4 - uVar7);
            do {
              *piVar2 = *piVar2 + iVar5;
              piVar2 = piVar2 + 2;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          while (uVar4 = uVar4 + 1, uVar4 <= uVar10) {
            piVar2 = (int *)(lVar13 + (ulonglong)uVar4 * 8);
            *piVar2 = *piVar2 + iVar5;
          }
        }
      }
      else {
        FUN_1e5dcf93390(&local_58,(int)uVar6 + 1U & 0xffff,uVar10,uVar6,iVar5);
        if (iVar5 != 0) {
          FUN_1e5dcf93390(&local_58,uVar7,iVar5 + -1,uVar6,iVar5);
        }
      }
    }
LAB_1e5dcf8b07f:
    uVar3 = (short)local_res10 + 1;
    local_res10 = (uint)uVar3;
    uVar6 = (ulonglong)local_res10;
    uVar11 = uVar9;
    if ((int)(uint)*(ushort *)((longlong)param_1 + 0x106) <= (int)(short)uVar3) {
      return;
    }
  } while( true );
}

