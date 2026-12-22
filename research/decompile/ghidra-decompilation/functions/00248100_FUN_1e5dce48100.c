/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce48100
 * RVA: 0x248100
 * Ghidra symbol: FUN_1e5dce48100
 * Signature: undefined FUN_1e5dce48100(void)
 */

void FUN_1e5dce48100(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  puVar4 = *(undefined8 **)*param_1;
  if ((puVar4[2] != 0) && (iVar2 = (int)puVar4[2] + -1, -1 < iVar2)) {
    lVar3 = (longlong)iVar2;
    while( true ) {
      puVar5 = puVar4;
      if (0xf < (ulonglong)puVar4[3]) {
        puVar5 = (undefined8 *)*puVar4;
      }
      cVar1 = *(char *)(lVar3 + (longlong)puVar5);
      uVar6 = 0;
      if ((cVar1 != ' ') && (cVar1 != '\t')) break;
      lVar3 = lVar3 + -1;
      if (lVar3 < 0) {
        return;
      }
    }
    if (cVar1 != '\n') {
      puVar4 = (undefined8 *)param_1[1];
      lVar3 = puVar4[2];
      while (lVar3 != 0) {
        uVar6 = puVar4[3];
        puVar5 = puVar4;
        if (0xf < uVar6) {
          puVar5 = (undefined8 *)*puVar4;
        }
        lVar3 = puVar4[2];
        if (*(char *)(lVar3 + -1 + (longlong)puVar5) != ' ') {
          puVar5 = puVar4;
          if (0xf < uVar6) {
            puVar5 = (undefined8 *)*puVar4;
          }
          if (*(char *)(lVar3 + -1 + (longlong)puVar5) != '\t') break;
        }
        puVar4[2] = lVar3 + -1;
        if (0xf < uVar6) {
          puVar4 = (undefined8 *)*puVar4;
        }
        *(undefined1 *)((longlong)puVar4 + lVar3 + -1) = 0;
        puVar4 = (undefined8 *)param_1[1];
        lVar3 = puVar4[2];
      }
      FUN_1e5dcc29e30(puVar4,CONCAT71((int7)(uVar6 >> 8),10));
      return;
    }
  }
  return;
}

