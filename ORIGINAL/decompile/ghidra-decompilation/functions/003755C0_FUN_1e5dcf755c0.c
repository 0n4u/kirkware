/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf755c0
 * RVA: 0x3755C0
 * Ghidra symbol: FUN_1e5dcf755c0
 * Signature: undefined FUN_1e5dcf755c0(void)
 */

undefined8 FUN_1e5dcf755c0(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong *plVar12;
  longlong *plVar13;
  ulonglong uVar11;
  
  if (param_1 == (longlong *)0x0) {
    return 0x21;
  }
  *(int *)(param_1 + 0x2e) = (int)param_1[0x2e] + -1;
  if ((int)param_1[0x2e] < 1) {
    lVar1 = *param_1;
    uVar11 = 0;
    uVar9 = 0;
    uVar10 = uVar11;
    if (*(int *)((longlong)param_1 + 0x14) != 0) {
      do {
        puVar2 = (undefined8 *)param_1[uVar10 + 3];
        pbVar3 = (byte *)*puVar2;
        iVar5 = strcmp(*(char **)(pbVar3 + 8),"type42");
        if ((iVar5 == 0) && ((*pbVar3 & 1) != 0)) {
          lVar4 = puVar2[4];
          while (lVar4 != 0) {
            FUN_1e5dcf75450(*(undefined8 *)(lVar4 + 0x10));
            lVar4 = puVar2[4];
          }
        }
        uVar9 = *(uint *)((longlong)param_1 + 0x14);
        uVar8 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar8;
      } while (uVar8 < uVar9);
    }
    uVar8 = 0;
    if (uVar9 != 0) {
      do {
        puVar2 = (undefined8 *)param_1[uVar11 + 3];
        if ((*(byte *)*puVar2 & 1) != 0) {
          lVar4 = puVar2[4];
          while (lVar4 != 0) {
            FUN_1e5dcf75450(*(undefined8 *)(lVar4 + 0x10));
            lVar4 = puVar2[4];
          }
        }
        uVar8 = *(uint *)((longlong)param_1 + 0x14);
        uVar9 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar9;
      } while (uVar9 < uVar8);
    }
    while (uVar8 != 0) {
      lVar4 = param_1[(ulonglong)(uVar8 - 1) + 3];
      if (lVar4 != 0) {
        plVar12 = param_1 + 3;
        plVar7 = plVar12 + uVar8;
        if (plVar12 < plVar7) {
LAB_1e5dcf756e0:
          if (*plVar12 != lVar4) goto code_r0x01e5dcf756e5;
          *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + -1;
          plVar7 = plVar7 + -1;
          if (plVar12 < plVar7) {
            plVar13 = plVar12;
            for (lVar6 = ((ulonglong)((longlong)plVar7 + (-1 - (longlong)plVar12)) >> 3) + 1;
                plVar12 = plVar12 + 1, lVar6 != 0; lVar6 = lVar6 + -1) {
              *plVar13 = *plVar12;
              plVar13 = plVar13 + 1;
            }
          }
          *plVar7 = 0;
          FUN_1e5dcf74cf0(lVar4);
        }
      }
LAB_1e5dcf7571e:
      uVar8 = *(uint *)((longlong)param_1 + 0x14);
    }
    (**(code **)(lVar1 + 0x10))(lVar1,param_1);
  }
  return 0;
code_r0x01e5dcf756e5:
  plVar12 = plVar12 + 1;
  if (plVar7 <= plVar12) goto LAB_1e5dcf7571e;
  goto LAB_1e5dcf756e0;
}

