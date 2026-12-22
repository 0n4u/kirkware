/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf98450
 * RVA: 0x398450
 * Ghidra symbol: FUN_1e5dcf98450
 * Signature: undefined FUN_1e5dcf98450(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcf98450(longlong param_1,uint param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  longlong lVar4;
  int *piVar5;
  undefined4 *puVar6;
  longlong lVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  int iVar16;
  longlong lVar17;
  undefined1 auStack_b8 [32];
  longlong local_98;
  undefined4 local_88 [16];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  lVar4 = *(longlong *)(param_1 + 0x2e0);
  if (lVar4 == 0) {
    uVar10 = 6;
  }
  else {
    uVar14 = *(uint *)(lVar4 + 4);
    if (uVar14 < param_2) {
      param_2 = uVar14;
    }
    uVar15 = 0;
    uVar3 = 0;
    local_98 = param_1;
    if (uVar14 != 0) {
      do {
        lVar17 = -1;
        iVar16 = -1;
        piVar5 = *(int **)(lVar4 + 0xb0 + uVar15 * 0x18);
        pbVar1 = (byte *)(lVar4 + 0xa8 + uVar15 * 0x18);
        puVar6 = *(undefined4 **)(pbVar1 + 0x10);
        if ((uint)uVar15 < param_2) {
          iVar8 = *(int *)(uVar15 * 4 + param_3);
        }
        else {
          iVar8 = (piVar5[(ulonglong)*pbVar1 - 1] - *piVar5) / 2;
        }
        bVar2 = *pbVar1;
        iVar12 = 0;
        lVar7 = 0;
        if (bVar2 == 0) {
LAB_1e5dcf9858a:
          uVar9 = *puVar6;
        }
        else {
          do {
            lVar11 = lVar7;
            if (iVar8 == piVar5[lVar11]) {
              uVar9 = puVar6[lVar11];
              goto LAB_1e5dcf9858c;
            }
            if (iVar8 < piVar5[lVar11]) {
              if (iVar16 < 0) goto LAB_1e5dcf9858a;
              if (lVar11 < 0) {
                uVar9 = puVar6[(ulonglong)bVar2 - 1];
              }
              else {
                uVar9 = FUN_1e5dcf77650(iVar8 - piVar5[lVar17],puVar6[lVar11] - puVar6[lVar17],
                                        piVar5[lVar11] - piVar5[lVar17]);
              }
              goto LAB_1e5dcf9858c;
            }
            iVar13 = iVar12 + 1;
            lVar7 = lVar11 + 1;
            lVar17 = lVar11;
            iVar16 = iVar12;
            iVar12 = iVar13;
          } while (iVar13 < (int)(uint)bVar2);
          uVar9 = puVar6[(ulonglong)bVar2 - 1];
        }
LAB_1e5dcf9858c:
        uVar3 = *(uint *)(lVar4 + 4);
        uVar14 = (uint)uVar15 + 1;
        local_88[uVar15] = uVar9;
        uVar15 = (ulonglong)uVar14;
      } while (uVar14 < uVar3);
    }
    uVar10 = FUN_1e5dcf9cbc0(local_98,uVar3,local_88);
  }
  return uVar10;
}

