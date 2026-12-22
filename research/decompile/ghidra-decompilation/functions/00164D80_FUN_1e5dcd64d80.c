/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd64d80
 * RVA: 0x164D80
 * Ghidra symbol: FUN_1e5dcd64d80
 * Signature: undefined FUN_1e5dcd64d80(void)
 */

bool FUN_1e5dcd64d80(undefined4 *param_1,ulonglong param_2,undefined1 *param_3,ulonglong *param_4,
                    undefined8 param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined2 *puVar9;
  
  uVar7 = *param_4;
  *param_4 = 0;
  FUN_1e5dcd64590();
  iVar3 = param_1[0x17];
  *param_6 = 0;
  do {
    if (iVar3 == 0x112) {
      iVar3 = param_1[0xb];
      if (iVar3 == 0) {
        *param_6 = 1;
      }
      return iVar3 != 0;
    }
    uVar5 = 0;
    if (param_1[0x18] != 0) {
      while ((uVar7 != 0 && (uVar8 = param_1[0x1b], uVar8 < 5))) {
        *param_4 = *param_4 + 1;
        uVar2 = *param_3;
        param_3 = param_3 + 1;
        *(undefined1 *)((ulonglong)uVar8 + 0x70 + (longlong)param_1) = uVar2;
        param_1[0x1b] = param_1[0x1b] + 1;
        uVar7 = uVar7 - 1;
      }
      if ((uint)param_1[0x1b] < 5) goto LAB_1e5dcd64fe6;
      if (*(char *)(param_1 + 0x1c) != '\0') {
        return true;
      }
      param_1[10] = 0xffffffff;
      param_1[0xb] = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((longlong)param_1 + 0x71),
                                                *(undefined1 *)((longlong)param_1 + 0x72)),
                                       *(undefined1 *)((longlong)param_1 + 0x73)),
                              *(undefined1 *)(param_1 + 0x1d));
      param_1[0x18] = 0;
      param_1[0x1b] = 0;
    }
    if (param_2 <= *(ulonglong *)(param_1 + 0xc)) {
      if ((param_1[0x17] == 0) && (param_1[0xb] == 0)) {
        *param_6 = 4;
        return false;
      }
      *param_6 = 2;
      return false;
    }
    if (param_1[0x19] != 0) {
      puVar9 = *(undefined2 **)(param_1 + 4);
      for (uVar4 = (ulonglong)((0x300 << ((char)param_1[1] + (char)*param_1 & 0x1fU)) + 0x736);
          uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar9 = 0x400;
        puVar9 = puVar9 + 1;
      }
      param_1[0x16] = 1;
      param_1[0x15] = 1;
      param_1[0x14] = 1;
      param_1[0x13] = 1;
      param_1[0x12] = 0;
      param_1[0x19] = 0;
    }
    uVar8 = param_1[0x1b];
    uVar4 = (ulonglong)uVar8;
    if (uVar8 == 0) {
      if (uVar7 < 0x14) {
        iVar3 = FUN_1e5dcd64730(param_1,param_3,uVar7);
        puVar6 = param_3;
        if (iVar3 == 0) {
          FUN_1e5dd16b4d0(param_1 + 0x1c,param_3,uVar7);
          *param_4 = *param_4 + uVar7;
          param_1[0x1b] = (uint)uVar7;
LAB_1e5dcd64fe6:
          *param_6 = 3;
          return false;
        }
      }
      else {
        puVar6 = param_3 + (uVar7 - 0x14);
      }
      *(undefined1 **)(param_1 + 8) = param_3;
      iVar3 = FUN_1e5dcd64650(param_1,param_2,puVar6);
      if (iVar3 != 0) {
        return true;
      }
      uVar5 = *(longlong *)(param_1 + 8) - (longlong)param_3;
      param_3 = *(undefined1 **)(param_1 + 8);
      *param_4 = *param_4 + uVar5;
    }
    else {
      if (uVar8 < 0x14) {
        puVar6 = (undefined1 *)((longlong)param_1 + uVar4 + 0x70);
        do {
          if (uVar7 <= uVar5) break;
          uVar8 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar8;
          *puVar6 = param_3[uVar5];
          uVar5 = (ulonglong)((int)uVar5 + 1);
          puVar6 = puVar6 + 1;
        } while (uVar8 < 0x14);
      }
      uVar8 = (uint)uVar4;
      param_1[0x1b] = uVar8;
      puVar1 = param_1 + 0x1c;
      if ((uVar8 < 0x14) && (iVar3 = FUN_1e5dcd64730(param_1,puVar1,uVar4), iVar3 == 0)) {
        *param_4 = *param_4 + uVar5;
        *param_6 = 3;
        return false;
      }
      *(undefined4 **)(param_1 + 8) = puVar1;
      iVar3 = FUN_1e5dcd64650(param_1,param_2,puVar1);
      if (iVar3 != 0) {
        return true;
      }
      uVar5 = (ulonglong)(((param_1[8] - (int)param_1) - uVar8) + -0x70 + (int)uVar5);
      *param_4 = *param_4 + uVar5;
      param_3 = param_3 + uVar5;
      param_1[0x1b] = 0;
    }
    uVar7 = uVar7 - uVar5;
    iVar3 = param_1[0x17];
  } while( true );
}

