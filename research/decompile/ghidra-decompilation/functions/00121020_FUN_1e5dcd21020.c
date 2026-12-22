/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd21020
 * RVA: 0x121020
 * Ghidra symbol: FUN_1e5dcd21020
 * Signature: undefined FUN_1e5dcd21020(void)
 */

void FUN_1e5dcd21020(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  longlong lVar5;
  int iVar6;
  
  pcVar2 = *(code **)(param_2 + 0x18);
  uVar3 = *(undefined8 *)(param_2 + 0x20);
  pvVar4 = TlsGetValue(DAT_1e5dd76e6f4);
  if ((pvVar4 != (LPVOID)0x0) && (lVar1 = *(longlong *)((longlong)pvVar4 + 8), lVar1 != 0)) {
    iVar6 = 0;
    lVar5 = 0;
    do {
      if (*(longlong *)(lVar1 + lVar5 * 8) == 0) {
        *param_2 = param_2[0x30];
        *(undefined1 **)(lVar1 + (longlong)iVar6 * 8) = param_2;
        goto LAB_1e5dcd2108a;
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 1;
    } while (lVar5 < 2);
  }
  FUN_1e5dd0cd420(param_2);
LAB_1e5dcd2108a:
  if (param_1 != 0) {
    (*pcVar2)(uVar3);
  }
  return;
}

