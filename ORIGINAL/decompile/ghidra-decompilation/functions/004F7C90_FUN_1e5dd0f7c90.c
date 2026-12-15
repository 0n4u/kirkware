/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f7c90
 * RVA: 0x4F7C90
 * Ghidra symbol: FUN_1e5dd0f7c90
 * Signature: undefined FUN_1e5dd0f7c90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char FUN_1e5dd0f7c90(longlong param_1)

{
  int *piVar1;
  undefined1 uVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined1 auStack_48 [32];
  undefined1 local_28 [8];
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  iVar5 = *(int *)(param_1 + 0x84);
  if (iVar5 == 0) {
LAB_1e5dd0f7de1:
    cVar4 = '\x01';
  }
  else {
    uVar6 = *(ulonglong *)(param_1 + 0x10);
    if (7 < uVar6) {
      puVar9 = local_28;
      iVar7 = (int)uVar6 >> 3;
      if (iVar5 < iVar7) {
        iVar7 = iVar5;
      }
      lVar8 = (longlong)iVar7;
      do {
        if (lVar8 == 0) {
          lVar8 = 0;
          if (0x3f < uVar6) goto LAB_1e5dd0f7d49;
          break;
        }
        uVar2 = *(undefined1 *)(param_1 + 8);
        uVar6 = uVar6 - 8;
        *(ulonglong *)(param_1 + 8) = *(ulonglong *)(param_1 + 8) >> 8;
        lVar8 = lVar8 + -1;
        *puVar9 = uVar2;
        puVar9 = puVar9 + 1;
        *(ulonglong *)(param_1 + 0x10) = uVar6;
      } while (7 < uVar6);
      *(ulonglong *)(param_1 + 8) = *(ulonglong *)(param_1 + 8) & (1L << ((byte)uVar6 & 0x3f)) - 1U;
      if (lVar8 != 0) {
        lVar3 = *(longlong *)(param_1 + 0x18);
        FUN_1e5dd16b4d0(puVar9,lVar3,lVar8);
        *(longlong *)(param_1 + 0x18) = lVar3 + lVar8;
      }
LAB_1e5dd0f7d49:
      if (*(code **)(param_1 + 0x2d8) != (code *)0x0) {
        (**(code **)(param_1 + 0x2d8))(*(undefined8 *)(param_1 + 0x2e0),local_28,(longlong)iVar7);
      }
      iVar5 = *(int *)(param_1 + 0x84) - iVar7;
      *(int *)(param_1 + 0x84) = iVar5;
      if (iVar5 == 0) goto LAB_1e5dd0f7de1;
    }
    iVar7 = 0x40000000;
    uVar6 = *(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x18);
    if (uVar6 < 0x40000001) {
      iVar7 = (int)(*(ulonglong *)(param_1 + 0x10) >> 3) + (int)uVar6;
    }
    if (iVar5 < iVar7) {
      iVar7 = iVar5;
    }
    if (iVar7 < 1) {
      cVar4 = '\x02';
    }
    else {
      if (*(code **)(param_1 + 0x2d8) != (code *)0x0) {
        (**(code **)(param_1 + 0x2d8))
                  (*(undefined8 *)(param_1 + 0x2e0),*(longlong *)(param_1 + 0x18),(longlong)iVar7);
      }
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + (longlong)iVar7;
      piVar1 = (int *)(param_1 + 0x84);
      *piVar1 = *piVar1 - iVar7;
      cVar4 = (*piVar1 != 0) + '\x01';
    }
  }
  return cVar4;
}

