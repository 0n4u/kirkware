/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd9de0
 * RVA: 0x3D9DE0
 * Ghidra symbol: FUN_1e5dcfd9de0
 * Signature: undefined FUN_1e5dcfd9de0(void)
 */

undefined8 FUN_1e5dcfd9de0(longlong *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  char cVar7;
  longlong lVar8;
  ulonglong uVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  longlong local_res18;
  
  if ((param_1 != (longlong *)0x0) && (param_2 != (uint *)0x0)) {
    uVar1 = param_2[1];
    pcVar12 = *(char **)(param_2 + 4);
    if (uVar1 == *(uint *)(param_1 + 1)) {
      uVar2 = *param_2;
      uVar6 = (ulonglong)uVar2;
      if (uVar2 == *(uint *)((longlong)param_1 + 0xc)) {
        iVar11 = (int)param_1[0xc] << 0x10;
        if (0 < (int)uVar2) {
          local_res18 = 0;
          do {
            if (0 < (int)uVar1) {
              uVar9 = (ulonglong)uVar1;
              lVar8 = local_res18;
              pcVar10 = pcVar12;
              do {
                iVar5 = *(int *)(*param_1 + lVar8);
                if ((iVar5 < 0) || (iVar11 < iVar5)) {
                  iVar5 = iVar11;
                }
                cVar3 = '\x01';
                if (*(byte *)(*param_1 + 0xc + lVar8) < 0x7f) {
                  cVar3 = -1;
                }
                cVar7 = -cVar3;
                if (*(char *)((longlong)param_1 + 100) == '\0') {
                  cVar7 = cVar3;
                }
                iVar4 = FUN_1e5dcf753e0(cVar7 * iVar5,iVar11);
                iVar5 = -iVar4;
                if (-iVar4 < 0) {
                  iVar5 = iVar4;
                }
                iVar5 = iVar5 >> 9;
                if (iVar4 < 1) {
                  if ((iVar4 < 0) && (0x80 < iVar5)) {
                    iVar5 = 0x80;
                  }
                }
                else if (0x7f < iVar5) {
                  iVar5 = 0x7f;
                }
                cVar3 = -(char)iVar5;
                if (-1 < iVar4) {
                  cVar3 = (char)iVar5;
                }
                lVar8 = lVar8 + 0x10;
                *pcVar10 = cVar3 + -0x80;
                pcVar10 = pcVar10 + 1;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
            }
            pcVar12 = pcVar12 + (int)uVar1;
            local_res18 = local_res18 + (longlong)(int)uVar1 * 0x10;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        return 0;
      }
    }
    return 6;
  }
  return 6;
}

