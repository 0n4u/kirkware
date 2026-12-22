/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf49520
 * RVA: 0x349520
 * Ghidra symbol: FUN_1e5dcf49520
 * Signature: undefined FUN_1e5dcf49520(void)
 */

void FUN_1e5dcf49520(longlong *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  BOOL BVar4;
  char *pcVar5;
  undefined **ppuVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  DWORD local_res8 [2];
  
  if ((param_1 != (longlong *)0x0) && (param_2 < 9)) {
    if (param_1[3] != 0) {
      FUN_1e5dcf49520(param_1[3],param_2 + 1);
    }
    if (((*param_1 != 0) && ((int)param_1[1] - 1U < 0x200)) && (iVar7 = 0, 0 < (int)param_1[1])) {
      lVar8 = 0;
      do {
        lVar9 = *param_1;
        if ((*(int *)(lVar8 + lVar9) == 10) &&
           (lVar3 = *(longlong *)(lVar8 + 0x30 + lVar9), lVar3 != 0)) {
          FUN_1e5dcf49520(lVar3,param_2 + 1);
        }
        if (((*(int *)(lVar8 + lVar9) == 1) || (*(int *)(lVar8 + lVar9) == 3)) &&
           (((*(ushort *)(lVar8 + 0x16 + lVar9) & 0x100) != 0 &&
            (lVar3 = *(longlong *)(lVar8 + 8 + lVar9), lVar3 != 0)))) {
          ppuVar6 = &PTR_s_m_flDucktime_1e5dd25c050;
          do {
            pcVar5 = *ppuVar6;
            lVar10 = lVar3 - (longlong)pcVar5;
            do {
              cVar1 = *pcVar5;
              cVar2 = pcVar5[lVar10];
              if (cVar1 != cVar2) break;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            if (cVar1 == cVar2) {
              lVar9 = lVar9 + lVar8;
              if (*(float *)(lVar9 + 0x4c) < *(float *)(ppuVar6 + 3)) {
                local_res8[0] = 0;
                BVar4 = VirtualProtect((LPVOID)(lVar9 + 0x4c),4,4,local_res8);
                if (BVar4 != 0) {
                  *(undefined4 *)(lVar9 + 0x4c) = *(undefined4 *)(ppuVar6 + 3);
                  VirtualProtect((LPVOID)(lVar9 + 0x4c),4,local_res8[0],local_res8);
                }
              }
              break;
            }
            ppuVar6 = ppuVar6 + 4;
          } while (ppuVar6 != (undefined **)&DAT_1e5dd25c250);
        }
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 0x60;
      } while (iVar7 < (int)param_1[1]);
    }
  }
  return;
}

