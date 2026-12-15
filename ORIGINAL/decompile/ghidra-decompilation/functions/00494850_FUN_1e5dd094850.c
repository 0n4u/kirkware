/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd094850
 * RVA: 0x494850
 * Ghidra symbol: FUN_1e5dd094850
 * Signature: undefined FUN_1e5dd094850(void)
 */

int FUN_1e5dd094850(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   longlong param_5,longlong *param_6,longlong param_7)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  
  lVar13 = *param_6;
  while( true ) {
    while( true ) {
      if (param_1[1] == param_1[4]) {
        param_1[1] = 0x120;
        *(undefined1 *)(param_1 + 5) = 1;
        lVar12 = 2;
        puVar6 = (undefined8 *)*param_1;
        puVar7 = (undefined8 *)(param_1[4] + -0x120 + *param_1);
        do {
          puVar10 = puVar7;
          puVar9 = puVar6;
          uVar5 = puVar10[1];
          *puVar9 = *puVar10;
          puVar9[1] = uVar5;
          uVar5 = puVar10[3];
          puVar9[2] = puVar10[2];
          puVar9[3] = uVar5;
          uVar5 = puVar10[5];
          puVar9[4] = puVar10[4];
          puVar9[5] = uVar5;
          uVar5 = puVar10[7];
          puVar9[6] = puVar10[6];
          puVar9[7] = uVar5;
          uVar5 = puVar10[9];
          puVar9[8] = puVar10[8];
          puVar9[9] = uVar5;
          uVar5 = puVar10[0xb];
          puVar9[10] = puVar10[10];
          puVar9[0xb] = uVar5;
          uVar5 = puVar10[0xd];
          puVar9[0xc] = puVar10[0xc];
          puVar9[0xd] = uVar5;
          uVar5 = puVar10[0xf];
          puVar9[0xe] = puVar10[0xe];
          puVar9[0xf] = uVar5;
          lVar12 = lVar12 + -1;
          puVar6 = puVar9 + 0x10;
          puVar7 = puVar10 + 0x10;
        } while (lVar12 != 0);
        uVar2 = *(undefined4 *)((longlong)puVar10 + 0x84);
        uVar3 = *(undefined4 *)(puVar10 + 0x11);
        uVar4 = *(undefined4 *)((longlong)puVar10 + 0x8c);
        *(undefined4 *)(puVar9 + 0x10) = *(undefined4 *)(puVar10 + 0x10);
        *(undefined4 *)((longlong)puVar9 + 0x84) = uVar2;
        *(undefined4 *)(puVar9 + 0x11) = uVar3;
        *(undefined4 *)((longlong)puVar9 + 0x8c) = uVar4;
        uVar5 = puVar10[0x13];
        puVar9[0x12] = puVar10[0x12];
        puVar9[0x13] = uVar5;
      }
      lVar12 = param_1[1];
      uVar11 = param_7 - lVar13;
      if ((ulonglong)(param_1[4] - lVar12) <= (ulonglong)(param_7 - lVar13)) {
        uVar11 = param_1[4] - lVar12;
      }
      param_1[3] = uVar11 + lVar12;
      iVar8 = (*(code *)param_1[7])(param_1[6],param_1,param_2,param_3,param_4);
      lVar13 = param_1[1] - lVar12;
      if (lVar13 != 0) {
        FUN_1e5dd16b4d0(*param_6 + param_5,*param_1 + lVar12,lVar13);
      }
      lVar13 = *param_6 + lVar13;
      cVar1 = *(char *)((longlong)param_1 + 0x29);
      *param_6 = lVar13;
      if (cVar1 == '\0') break;
      param_1[1] = 0x240;
      param_1[2] = 0;
      *(undefined1 *)(*param_1 + 0x23f) = 0;
      *(undefined1 *)(param_1 + 5) = 0;
      *(undefined1 *)((longlong)param_1 + 0x29) = 0;
      if ((iVar8 != 0) || (lVar13 == param_7)) {
        return iVar8;
      }
    }
    if (iVar8 != 0) {
      return iVar8;
    }
    if (lVar13 == param_7) break;
    if ((ulonglong)param_1[1] < (ulonglong)param_1[4]) {
      return 0;
    }
  }
  return 0;
}

