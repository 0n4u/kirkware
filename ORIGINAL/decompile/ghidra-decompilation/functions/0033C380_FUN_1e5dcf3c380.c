/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3c380
 * RVA: 0x33C380
 * Ghidra symbol: FUN_1e5dcf3c380
 * Signature: undefined FUN_1e5dcf3c380(void)
 */

void FUN_1e5dcf3c380(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  for (; param_2 != param_3; param_2 = param_2 + 0x130) {
    piVar5 = (int *)(param_2 + 0x110);
    if (0xf < *(ulonglong *)(param_2 + 0x128)) {
      piVar5 = *(int **)piVar5;
    }
    if (*(longlong *)(param_2 + 0x120) == 6) {
      iVar6 = *piVar5 + -0x65696c63;
      if (iVar6 == 0) {
        iVar6 = *(ushort *)(piVar5 + 1) - 0x746e;
      }
      if (iVar6 == 0) break;
    }
  }
  if (param_2 == param_3) {
    *param_1 = param_2;
    return;
  }
  lVar7 = param_2 + 0x130;
  if (lVar7 != param_3) {
    puVar8 = (undefined8 *)(param_2 + 0x230);
    puVar9 = (undefined8 *)(param_2 + 0xe8);
    do {
      piVar5 = (int *)(puVar8 + 2);
      if (0xf < (ulonglong)puVar8[5]) {
        piVar5 = (int *)puVar8[2];
      }
      if (puVar8[4] == 6) {
        iVar6 = *piVar5 + -0x65696c63;
        if (iVar6 == 0) {
          iVar6 = *(ushort *)(piVar5 + 1) - 0x746e;
        }
        if (iVar6 != 0) goto LAB_1e5dcf3c461;
      }
      else {
LAB_1e5dcf3c461:
        FUN_1e5dcc1eb30(param_2,lVar7);
        FUN_1e5dcc1eb30(puVar9 + -0x19,puVar8 + -0x1c);
        FUN_1e5dcc1eb30(puVar9 + -0x15,puVar8 + -0x18);
        *(undefined4 *)(puVar9 + -0x11) = *(undefined4 *)(puVar8 + -0x14);
        FUN_1e5dcc1eb30(puVar9 + -0x10,puVar8 + -0x13);
        *(undefined4 *)(puVar9 + -0xc) = *(undefined4 *)(puVar8 + -0xf);
        *(undefined4 *)((longlong)puVar9 + -0x5c) = *(undefined4 *)((longlong)puVar8 + -0x74);
        FUN_1e5dcc1eb30(puVar9 + -0xb,puVar8 + -0xe);
        plVar1 = puVar9 + -7;
        if (plVar1 != puVar8 + -10) {
          plVar4 = (longlong *)*puVar9;
          if (plVar4 != (longlong *)0x0) {
            (**(code **)(*plVar4 + 0x20))(plVar4,plVar4 != plVar1);
            *puVar9 = 0;
          }
          FUN_1e5dccd4630(plVar1,puVar8 + -10);
        }
        puVar2 = puVar9 + 1;
        puVar3 = puVar8 + -2;
        if (puVar2 != puVar3) {
          FUN_1e5dcc2a450(puVar2);
          *puVar2 = *puVar3;
          puVar9[2] = puVar8[-1];
          puVar9[3] = *puVar8;
          *puVar3 = 0;
          puVar8[-1] = 0;
          *puVar8 = 0;
        }
        *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar8 + 1);
        FUN_1e5dcc1eb30(puVar9 + 5,puVar8 + 2);
        param_2 = param_2 + 0x130;
        puVar9 = puVar9 + 0x26;
      }
      lVar7 = lVar7 + 0x130;
      puVar8 = puVar8 + 0x26;
    } while (lVar7 != param_3);
  }
  *param_1 = param_2;
  return;
}

