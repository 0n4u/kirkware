/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfce80
 * RVA: 0x1FCE80
 * Ghidra symbol: FUN_1e5dcdfce80
 * Signature: undefined FUN_1e5dcdfce80(void)
 */

void FUN_1e5dcdfce80(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  plVar7 = *(longlong **)(param_1 + 0x80);
  plVar8 = plVar7 + (longlong)*(int *)(param_1 + 0x78) * 0x11;
  lVar2 = DAT_1e5dd3ea8c8;
  for (; DAT_1e5dd3ea8c8 = lVar2, plVar7 != plVar8; plVar7 = plVar7 + 0x11) {
    lVar1 = *plVar7;
    if ((lVar1 != 0) && (*(char *)((longlong)plVar7 + 0xc) != '\0')) {
      if (lVar2 != 0) {
        piVar6 = (int *)(lVar2 + 0x6074 + (longlong)*(short *)(lVar2 + 0x6070) * 8);
        if (*piVar6 != *(int *)(lVar2 + 0x3fa0)) {
          iVar5 = *(short *)(lVar2 + 0x6070) + 1;
          lVar3 = (longlong)iVar5;
          sVar4 = (short)iVar5 +
                  ((short)((ulonglong)(lVar3 * 0x2aaaaaab) >> 0x20) +
                  (short)((lVar3 / 6 + (lVar3 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
          *(short *)(lVar2 + 0x6070) = sVar4;
          piVar6 = (int *)(lVar2 + 0x6074 + (longlong)sVar4 * 8);
          *piVar6 = *(int *)(lVar2 + 0x3fa0);
          *(undefined4 *)(lVar2 + 0x6078 + (longlong)sVar4 * 8) = 0;
        }
        *(short *)((longlong)piVar6 + 6) = *(short *)((longlong)piVar6 + 6) + 1;
        *(int *)(lVar2 + 0x606c) = *(int *)(lVar2 + 0x606c) + 1;
      }
      thunk_FUN_1e5dd0e06e0(lVar1);
      *plVar7 = 0;
    }
    lVar2 = DAT_1e5dd3ea8c8;
  }
  plVar8 = *(longlong **)(param_1 + 0x60);
  plVar7 = plVar8 + *(int *)(param_1 + 0x58);
  for (; plVar8 != plVar7; plVar8 = plVar8 + 1) {
    lVar2 = *plVar8;
    if ((*(ulonglong *)(param_1 + 0x80) <= *(ulonglong *)(lVar2 + 0x48)) &&
       (*(ulonglong *)(lVar2 + 0x48) <
        (longlong)*(int *)(param_1 + 0x78) * 0x88 + *(ulonglong *)(param_1 + 0x80))) {
      *(undefined8 *)(lVar2 + 0x48) = 0;
      *(undefined2 *)(lVar2 + 0x50) = 0;
    }
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    *(undefined8 *)(param_1 + 0x78) = 0;
    FUN_1e5dcdca910();
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  if (*(longlong *)(param_1 + 0x70) != 0) {
    *(undefined8 *)(param_1 + 0x68) = 0;
    FUN_1e5dcdca910();
    *(undefined8 *)(param_1 + 0x70) = 0;
  }
  *(undefined8 *)(param_1 + 0x494) = 0xffffffffffffffff;
  return;
}

