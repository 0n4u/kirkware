/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce45bf0
 * RVA: 0x245BF0
 * Ghidra symbol: FUN_1e5dce45bf0
 * Signature: undefined FUN_1e5dce45bf0(void)
 */

undefined8 FUN_1e5dce45bf0(ushort *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ulonglong *)(param_1 + 0xc);
  lVar2 = *(longlong *)(param_1 + 8);
  puVar3 = param_1;
  if (0xf < uVar1) {
    puVar3 = *(ushort **)param_1;
  }
  if (lVar2 == 5) {
    iVar4 = *(int *)puVar3 + -0x61636f6c;
    if (iVar4 == 0) {
      iVar4 = (byte)puVar3[2] - 0x6c;
    }
    if (iVar4 == 0) {
      return 1;
    }
  }
  puVar3 = param_1;
  if (0xf < uVar1) {
    puVar3 = *(ushort **)param_1;
  }
  if (lVar2 == 6) {
    iVar4 = *(int *)puVar3 + -0x75746572;
    if (iVar4 == 0) {
      iVar4 = puVar3[2] - 0x6e72;
    }
    if (iVar4 == 0) {
      return 1;
    }
  }
  puVar3 = param_1;
  if (0xf < uVar1) {
    puVar3 = *(ushort **)param_1;
  }
  if ((lVar2 != 2) || (*puVar3 != 0x6669)) {
    puVar3 = param_1;
    if (0xf < uVar1) {
      puVar3 = *(ushort **)param_1;
    }
    if (lVar2 == 3) {
      iVar4 = *puVar3 - 0x6f66;
      if (iVar4 == 0) {
        iVar4 = (byte)puVar3[1] - 0x72;
      }
      if (iVar4 == 0) {
        return 1;
      }
    }
    puVar3 = param_1;
    if (0xf < uVar1) {
      puVar3 = *(ushort **)param_1;
    }
    if (lVar2 == 5) {
      iVar4 = *(int *)puVar3 + -0x6c696877;
      if (iVar4 == 0) {
        iVar4 = (byte)puVar3[2] - 0x65;
      }
      if (iVar4 == 0) {
        return 1;
      }
    }
    puVar3 = param_1;
    if (0xf < uVar1) {
      puVar3 = *(ushort **)param_1;
    }
    if (lVar2 == 6) {
      iVar4 = *(int *)puVar3 + -0x65706572;
      if (iVar4 == 0) {
        iVar4 = puVar3[2] - 0x7461;
      }
      if (iVar4 == 0) {
        return 1;
      }
    }
    puVar3 = param_1;
    if (0xf < uVar1) {
      puVar3 = *(ushort **)param_1;
    }
    if ((lVar2 != 8) || (*(longlong *)puVar3 != 0x6e6f6974636e7566)) {
      puVar3 = param_1;
      if (0xf < uVar1) {
        puVar3 = *(ushort **)param_1;
      }
      if ((lVar2 != 2) || (*puVar3 != 0x6f64)) {
        puVar3 = param_1;
        if (0xf < uVar1) {
          puVar3 = *(ushort **)param_1;
        }
        if (lVar2 == 5) {
          iVar4 = *(int *)puVar3 + -0x61657262;
          if (iVar4 == 0) {
            iVar4 = (byte)puVar3[2] - 0x6b;
          }
          if (iVar4 == 0) {
            return 1;
          }
        }
        if (0xf < uVar1) {
          param_1 = *(ushort **)param_1;
        }
        if ((lVar2 != 4) || (*(int *)param_1 != 0x6f746f67)) {
          return 0;
        }
      }
    }
  }
  return 1;
}

