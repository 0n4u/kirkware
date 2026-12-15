/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce81950
 * RVA: 0x281950
 * Ghidra symbol: FUN_1e5dce81950
 * Signature: undefined FUN_1e5dce81950(void)
 */

void FUN_1e5dce81950(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t sVar3;
  longlong *plVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  
  puVar8 = DAT_1e5dd769d50;
  puVar10 = DAT_1e5dd769d48;
  for (; param_2 != param_3; param_2 = param_2 + 0x11) {
    puVar9 = puVar10;
    if (puVar10 != puVar8) {
      uVar1 = param_2[3];
      sVar2 = param_2[2];
      do {
        puVar7 = param_2;
        if (0xf < uVar1) {
          puVar7 = (undefined8 *)*param_2;
        }
        sVar3 = puVar9[2];
        puVar6 = puVar9;
        if (0xf < (ulonglong)puVar9[3]) {
          puVar6 = (undefined8 *)*puVar9;
        }
      } while (((sVar3 != sVar2) ||
               ((sVar3 != 0 && (iVar5 = memcmp(puVar6,puVar7,sVar3), iVar5 != 0)))) &&
              (puVar9 = puVar9 + 4, puVar9 != puVar8));
    }
    if (puVar9 == puVar8) break;
  }
  if ((param_2 != param_3) && (puVar9 = param_2 + 0x11, puVar9 != param_3)) {
    plVar11 = param_2 + 8;
    do {
      if (puVar10 != puVar8) {
        uVar1 = puVar9[3];
        sVar2 = puVar9[2];
        do {
          puVar7 = puVar9;
          if (0xf < uVar1) {
            puVar7 = (undefined8 *)*puVar9;
          }
          sVar3 = puVar10[2];
          puVar6 = puVar10;
          if (0xf < (ulonglong)puVar10[3]) {
            puVar6 = (undefined8 *)*puVar10;
          }
        } while (((sVar3 != sVar2) ||
                 ((sVar3 != 0 && (iVar5 = memcmp(puVar6,puVar7,sVar3), iVar5 != 0)))) &&
                (puVar10 = puVar10 + 4, puVar10 != puVar8));
      }
      if (puVar10 != puVar8) {
        FUN_1e5dcc1eb30(param_2,puVar9);
        FUN_1e5dcc1eb30(plVar11 + -4,puVar9 + 4);
        if (plVar11 != puVar9 + 8) {
          plVar4 = (longlong *)plVar11[7];
          if (plVar4 != (longlong *)0x0) {
            (**(code **)(*plVar4 + 0x20))(plVar4,plVar4 != plVar11);
            plVar11[7] = 0;
          }
          FUN_1e5dccd4630(plVar11,puVar9 + 8);
        }
        param_2 = param_2 + 0x11;
        *(undefined1 *)(plVar11 + 8) = *(undefined1 *)(puVar9 + 0x10);
        plVar11 = plVar11 + 0x11;
        puVar8 = DAT_1e5dd769d50;
      }
      puVar9 = puVar9 + 0x11;
      puVar10 = DAT_1e5dd769d48;
    } while (puVar9 != param_3);
  }
  *param_1 = param_2;
  return;
}

