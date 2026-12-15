/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b2570
 * RVA: 0x4B2570
 * Ghidra symbol: FUN_1e5dd0b2570
 * Signature: undefined FUN_1e5dd0b2570(void)
 */

undefined8 FUN_1e5dd0b2570(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_2 + 2);
  iVar6 = 0;
  do {
    while( true ) {
      if ((*(longlong **)(param_3 + 0x38) != (longlong *)0x0) &&
         (cVar1 = (**(code **)(**(longlong **)(param_3 + 0x38) + 0x10))(), cVar1 != '\0')) {
        return 0;
      }
      puVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar4 = (undefined8 *)*param_2;
      }
      lVar3 = (**(code **)(*param_1 + 0x20))
                        (param_1,(longlong)iVar6 + (longlong)puVar4,(longlong)iVar5);
      if (lVar3 < 1) break;
      if (lVar3 == iVar5) {
        return 1;
      }
      iVar6 = iVar6 + (int)lVar3;
      iVar5 = iVar5 - (int)lVar3;
    }
    if (-1 < lVar3) {
      return 0;
    }
    iVar2 = WSAGetLastError();
  } while ((iVar2 - 0x2733U < 2) || (iVar2 == 0x2afa));
  return 0;
}

