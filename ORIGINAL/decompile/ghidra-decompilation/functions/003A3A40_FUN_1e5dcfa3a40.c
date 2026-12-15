/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa3a40
 * RVA: 0x3A3A40
 * Ghidra symbol: FUN_1e5dcfa3a40
 * Signature: undefined FUN_1e5dcfa3a40(void)
 */

void FUN_1e5dcfa3a40(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  
  if (*(longlong *)param_1[7] != 0) {
    puVar1 = *(undefined8 **)(*param_1 + 0x1d8);
    lVar3 = FUN_1e5dcf75b70(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
    if (((lVar3 != 0) && (puVar1 != (undefined8 *)0x0)) &&
       (pcVar2 = (code *)*puVar1, pcVar2 != (code *)0x0)) {
      lVar3 = (*pcVar2)(lVar3);
      if (lVar3 != 0) {
        (**(code **)(lVar3 + 0x10))(*(undefined8 *)param_1[7]);
      }
    }
    *(undefined8 *)param_1[7] = 0;
  }
  return;
}

