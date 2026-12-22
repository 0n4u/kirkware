/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3b450
 * RVA: 0x23B450
 * Ghidra symbol: FUN_1e5dce3b450
 * Signature: undefined FUN_1e5dce3b450(void)
 */

bool FUN_1e5dce3b450(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  undefined8 uVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  undefined4 extraout_XMM0_Da;
  undefined8 local_res8;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    return false;
  }
  lVar5 = *(longlong *)(param_2 + 0x28);
  if ((((lVar5 == 0) || (*(int *)(lVar5 + 0x20) != 1)) ||
      (lVar10 = (longlong)*(int *)(*(longlong *)(param_1 + 8) + 0x54),
      *(char *)(lVar10 + 0xe50 + DAT_1e5dd3ea8c8) == '\0')) ||
     (*(float *)(DAT_1e5dd3ea8c8 + 0x38c0 + lVar10 * 4) < 1.0)) {
    lVar5 = *(longlong *)(param_2 + 0x20);
    if ((lVar5 != 0) && (*(int *)(lVar5 + 0x20) == 1)) {
      local_res8 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0xe48);
      uVar8 = FUN_1e5dce30880(lVar5,&local_res8);
      uVar9 = FUN_1e5dce3bce0(extraout_XMM0_Da,uVar8);
      *(undefined4 *)(param_1 + 0x5c) = uVar9;
      return (bool)2;
    }
  }
  else {
    local_res8 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0xe48);
    cVar7 = FUN_1e5dce30880(lVar5,&local_res8);
    if ((cVar7 - 0x10U & 0xef) != 0) {
      uVar6 = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x2c);
      *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x24);
      *(undefined8 *)(param_1 + 0x28) = uVar6;
      uVar6 = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x78);
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x70);
      *(undefined8 *)(param_1 + 0x38) = uVar6;
      lVar5 = *(longlong *)(param_2 + 0x28);
      fVar1 = *(float *)(lVar5 + 0x30);
      fVar2 = *(float *)(lVar5 + 0x2c);
      fVar3 = *(float *)(lVar5 + 0x28);
      fVar4 = *(float *)(lVar5 + 0x24);
      *(undefined8 *)(param_1 + 0x48) = 0;
      *(undefined8 *)(param_1 + 0x50) = 0;
      *(char *)(param_1 + 0x58) = cVar7;
      *(float *)(param_1 + 0x44) = fVar1 - fVar3;
      *(float *)(param_1 + 0x40) = fVar2 - fVar4;
      uVar9 = FUN_1e5dce3bce0();
      *(undefined4 *)(param_1 + 0x5c) = uVar9;
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x28);
      *(undefined1 *)(param_1 + 0x10) = 1;
    }
  }
  return *(char *)(param_1 + 0x10) != '\0';
}

