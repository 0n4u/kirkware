/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce483e0
 * RVA: 0x2483E0
 * Ghidra symbol: FUN_1e5dce483e0
 * Signature: undefined FUN_1e5dce483e0(void)
 */

undefined8 FUN_1e5dce483e0(undefined8 *param_1,ushort *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  ushort *puVar6;
  undefined8 *puVar7;
  
  puVar1 = *(undefined8 **)*param_1;
  if (puVar1[2] != 0) {
    iVar4 = (int)puVar1[2] + -1;
    if (iVar4 < 0) {
      return 0;
    }
    lVar5 = (longlong)iVar4;
    while( true ) {
      puVar7 = puVar1;
      if (0xf < (ulonglong)puVar1[3]) {
        puVar7 = (undefined8 *)*puVar1;
      }
      cVar3 = *(char *)(lVar5 + (longlong)puVar7);
      if ((cVar3 != ' ') && (cVar3 != '\t')) break;
      lVar5 = lVar5 + -1;
      if (lVar5 < 0) {
        return 0;
      }
    }
    if (cVar3 == '\n') {
      return 0;
    }
    if (0 < *(int *)param_1[1]) {
      return 0;
    }
    if (0 < *(int *)param_1[2]) {
      return 0;
    }
    puVar6 = param_2;
    if (0xf < *(ulonglong *)(param_2 + 0xc)) {
      puVar6 = *(ushort **)param_2;
    }
    if (*(longlong *)(param_2 + 8) == 6) {
      iVar4 = *(int *)puVar6 + -0x75746572;
      if (iVar4 == 0) {
        iVar4 = puVar6[2] - 0x6e72;
      }
      if ((iVar4 == 0) && (0 < *(int *)param_1[3])) {
        puVar1 = (undefined8 *)param_1[4];
        if (*(char *)*puVar1 == '\0') {
          return 1;
        }
        if (*(int *)puVar1[1] < 0) {
          return 1;
        }
        if (*(int *)puVar1[2] < *(int *)puVar1[1]) {
          return 1;
        }
        return 0;
      }
    }
    if (*(int *)param_1[3] < 1) {
      puVar6 = param_2;
      if (0xf < *(ulonglong *)(param_2 + 0xc)) {
        puVar6 = *(ushort **)param_2;
      }
      if ((*(longlong *)(param_2 + 8) != 8) || (*(longlong *)puVar6 != 0x6e6f6974636e7566)) {
        cVar3 = FUN_1e5dce45bf0(param_2);
        if (cVar3 == '\0') {
          uVar2 = *(ulonglong *)(param_2 + 0xc);
          lVar5 = *(longlong *)(param_2 + 8);
          puVar6 = param_2;
          if (0xf < uVar2) {
            puVar6 = *(ushort **)param_2;
          }
          if (lVar5 == 3) {
            iVar4 = *puVar6 - 0x6e65;
            if (iVar4 == 0) {
              iVar4 = (byte)puVar6[1] - 100;
            }
            if (iVar4 == 0) {
              return 1;
            }
          }
          puVar6 = param_2;
          if (0xf < uVar2) {
            puVar6 = *(ushort **)param_2;
          }
          if ((lVar5 != 4) || (*(int *)puVar6 != 0x65736c65)) {
            puVar6 = param_2;
            if (0xf < uVar2) {
              puVar6 = *(ushort **)param_2;
            }
            if (lVar5 == 6) {
              iVar4 = *(int *)puVar6 + -0x65736c65;
              if (iVar4 == 0) {
                iVar4 = puVar6[2] - 0x6669;
              }
              if (iVar4 == 0) {
                return 1;
              }
            }
            if (0xf < uVar2) {
              param_2 = *(ushort **)param_2;
            }
            if (lVar5 != 5) {
              return 0;
            }
            iVar4 = *(int *)param_2 + -0x69746e75;
            if (iVar4 == 0) {
              iVar4 = (byte)param_2[2] - 0x6c;
            }
            if (iVar4 != 0) {
              return 0;
            }
            return 1;
          }
        }
        return 1;
      }
    }
  }
  return 0;
}

