/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce57cb0
 * RVA: 0x257CB0
 * Ghidra symbol: FUN_1e5dce57cb0
 * Signature: undefined FUN_1e5dce57cb0(void)
 */

void FUN_1e5dce57cb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  
  lVar2 = DAT_1e5dd769ec0;
  lVar3 = DAT_1e5dd769ec0 - DAT_1e5dd769eb8 >> 4;
  uVar4 = lVar3 * -0x71c71c71c71c71c7;
  uVar5 = (ulonglong)(DAT_1e5dd769ed0 + 1);
  if (uVar5 < uVar4) {
    lVar8 = uVar5 * 0x90 + DAT_1e5dd769eb8;
    for (lVar3 = lVar8; lVar3 != lVar2; lVar3 = lVar3 + 0x90) {
      FUN_1e5dcc10ce0(lVar3 + 0x30);
      FUN_1e5dcc10ce0(lVar3);
    }
  }
  else {
    lVar8 = DAT_1e5dd769ec0;
    if (uVar4 < uVar5) {
      if ((ulonglong)((DAT_1e5dd769ec8 - DAT_1e5dd769eb8 >> 4) * -0x71c71c71c71c71c7) < uVar5) {
        FUN_1e5dce67980(&DAT_1e5dd769eb8);
        lVar8 = DAT_1e5dd769ec0;
      }
      else {
        lVar8 = FUN_1e5dce67be0(DAT_1e5dd769ec0,uVar5 + lVar3 * 0x71c71c71c71c71c7);
      }
    }
  }
  DAT_1e5dd769ec0 = lVar8;
  lVar2 = DAT_1e5dd769ec0;
  if ((undefined8 *)(DAT_1e5dd769ec0 + -0x90) != param_2) {
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    FUN_1e5dcc2a700((undefined8 *)(DAT_1e5dd769ec0 + -0x90),puVar6,param_2[2]);
  }
  plVar7 = param_2 + 6;
  *(undefined8 *)(lVar2 + -0x70) = param_2[4];
  *(undefined8 *)(lVar2 + -0x68) = param_2[5];
  if ((longlong *)(lVar2 + -0x60) != plVar7) {
    if (0xf < (ulonglong)param_2[9]) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_1e5dcc2a700(lVar2 + -0x60,plVar7,param_2[8]);
  }
  *(undefined8 *)(lVar2 + -0x40) = param_2[10];
  *(undefined8 *)(lVar2 + -0x38) = param_2[0xb];
  uVar1 = param_2[0xd];
  *(undefined8 *)(lVar2 + -0x30) = param_2[0xc];
  *(undefined8 *)(lVar2 + -0x28) = uVar1;
  *(undefined8 *)(lVar2 + -0x20) = param_2[0xe];
  uVar1 = param_2[0x10];
  *(undefined8 *)(lVar2 + -0x18) = param_2[0xf];
  *(undefined8 *)(lVar2 + -0x10) = uVar1;
  *(undefined8 *)(lVar2 + -8) = param_2[0x11];
  DAT_1e5dd769ed0 = DAT_1e5dd769ed0 + 1;
  return;
}

