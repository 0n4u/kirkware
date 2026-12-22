/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd90000
 * RVA: 0x190000
 * Ghidra symbol: FUN_1e5dcd90000
 * Signature: undefined FUN_1e5dcd90000(void)
 */

void FUN_1e5dcd90000(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,longlong *param_4)

{
  size_t *psVar1;
  longlong *plVar2;
  size_t sVar3;
  longlong *plVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  while ((param_2 != param_3 && (cVar5 = FUN_1e5dcd8ca70(param_4,param_2), cVar5 == '\0'))) {
    param_2 = param_2 + 0x26;
  }
  if (param_2 == param_3) {
    *param_1 = param_2;
    return;
  }
  puVar11 = param_2 + 0x26;
  if (puVar11 != param_3) {
    puVar9 = param_2 + 0x45;
    puVar10 = param_2 + 0x1d;
    do {
      puVar8 = (undefined8 *)*param_4;
      psVar1 = puVar8 + 2;
      if (0xf < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      sVar3 = puVar9[-0x1d];
      puVar7 = puVar11;
      if (0xf < (ulonglong)puVar9[-0x1c]) {
        puVar7 = (undefined8 *)*puVar11;
      }
      if ((sVar3 == *psVar1) && ((sVar3 == 0 || (iVar6 = memcmp(puVar7,puVar8,sVar3), iVar6 == 0))))
      {
        puVar8 = (undefined8 *)param_4[1];
        psVar1 = puVar8 + 2;
        if (0xf < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        puVar7 = puVar9 + -0x1b;
        sVar3 = puVar9[-0x19];
        if (0xf < (ulonglong)puVar9[-0x18]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        if ((sVar3 != *psVar1) ||
           ((sVar3 != 0 && (iVar6 = memcmp(puVar7,puVar8,sVar3), iVar6 != 0))))
        goto LAB_1e5dcd90151;
        puVar8 = (undefined8 *)param_4[2];
        psVar1 = puVar8 + 2;
        if (0xf < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        puVar7 = puVar9 + -0x17;
        sVar3 = puVar9[-0x15];
        if (0xf < (ulonglong)puVar9[-0x14]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        if ((sVar3 != *psVar1) ||
           (((sVar3 != 0 && (iVar6 = memcmp(puVar7,puVar8,sVar3), iVar6 != 0)) ||
            (*(int *)(puVar9 + 2) != (int)param_4[3])))) goto LAB_1e5dcd90151;
      }
      else {
LAB_1e5dcd90151:
        FUN_1e5dcc1eb30(param_2,puVar11);
        FUN_1e5dcc1eb30(puVar10 + -0x19,puVar9 + -0x1b);
        FUN_1e5dcc1eb30(puVar10 + -0x15,puVar9 + -0x17);
        *(undefined4 *)(puVar10 + -0x11) = *(undefined4 *)(puVar9 + -0x13);
        FUN_1e5dcc1eb30(puVar10 + -0x10,puVar9 + -0x12);
        *(undefined4 *)(puVar10 + -0xc) = *(undefined4 *)(puVar9 + -0xe);
        *(undefined4 *)((longlong)puVar10 + -0x5c) = *(undefined4 *)((longlong)puVar9 + -0x6c);
        FUN_1e5dcc1eb30(puVar10 + -0xb,puVar9 + -0xd);
        plVar2 = puVar10 + -7;
        if (plVar2 != puVar9 + -9) {
          plVar4 = (longlong *)*puVar10;
          if (plVar4 != (longlong *)0x0) {
            (**(code **)(*plVar4 + 0x20))(plVar4,plVar4 != plVar2);
            *puVar10 = 0;
          }
          FUN_1e5dccd4630(plVar2,puVar9 + -9);
        }
        puVar8 = puVar10 + 1;
        puVar7 = puVar9 + -1;
        if (puVar8 != puVar7) {
          FUN_1e5dcc2a450(puVar8);
          *puVar8 = *puVar7;
          puVar10[2] = *puVar9;
          puVar10[3] = puVar9[1];
          *puVar7 = 0;
          *puVar9 = 0;
          puVar9[1] = 0;
        }
        *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(puVar9 + 2);
        FUN_1e5dcc1eb30(puVar10 + 5,puVar9 + 3);
        param_2 = param_2 + 0x26;
        puVar10 = puVar10 + 0x26;
      }
      puVar11 = puVar11 + 0x26;
      puVar9 = puVar9 + 0x26;
    } while (puVar11 != param_3);
  }
  *param_1 = param_2;
  return;
}

