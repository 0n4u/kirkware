/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd664b0
 * RVA: 0x1664B0
 * Ghidra symbol: FUN_1e5dcd664b0
 * Signature: undefined FUN_1e5dcd664b0(void)
 */

ulonglong FUN_1e5dcd664b0(longlong param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar7 = 0;
  uVar2 = (**(code **)(param_1 + 0x10))(*(undefined8 *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x4d8) = uVar2;
  iVar3 = (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x30),param_1 + 0x326dc);
  if (iVar3 != 0) {
    uVar6 = *(uint *)(param_1 + 0x326dc + (ulonglong)(iVar3 - 2) * 4);
    uVar7 = (ulonglong)uVar6;
    if (uVar6 == *(uint *)(param_1 + 0x32f70)) {
      lVar4 = (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x30));
      uVar1 = *(uint *)(param_1 + 0x4d8);
      if (0x111 < *(uint *)(param_1 + 0x4d8)) {
        uVar1 = 0x111;
      }
      if (uVar6 < uVar1) {
        pcVar5 = (char *)(lVar4 + -1 + uVar7);
        do {
          if (*pcVar5 !=
              pcVar5[-(ulonglong)(*(int *)(param_1 + 0x326dc + (ulonglong)(iVar3 - 1) * 4) + 1)])
          break;
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
          pcVar5 = pcVar5 + 1;
        } while (uVar6 < uVar1);
      }
    }
  }
  *(int *)(param_1 + 0x32f74) = *(int *)(param_1 + 0x32f74) + 1;
  *param_2 = iVar3;
  return uVar7;
}

