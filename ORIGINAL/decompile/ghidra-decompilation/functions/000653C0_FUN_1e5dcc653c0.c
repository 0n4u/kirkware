/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc653c0
 * RVA: 0x653C0
 * Ghidra symbol: FUN_1e5dcc653c0
 * Signature: undefined FUN_1e5dcc653c0(void)
 */

void FUN_1e5dcc653c0(undefined8 *param_1)

{
  int iVar1;
  longlong *plVar2;
  
  *param_1 = &PTR_FUN_1e5dd262808;
  if (param_1 != (undefined8 *)0xfffffffffffffff8) {
    if (*(char *)(param_1 + 0xc) == '\0') {
      if (param_1[7] == 0) {
        return;
      }
      if (param_1[8] == 0) {
        return;
      }
      plVar2 = (longlong *)param_1[6];
      if (plVar2 == (longlong *)0x0) {
        return;
      }
      if ((undefined8 *)*plVar2 != param_1 + 1) {
        return;
      }
      iVar1 = (int)plVar2[1];
      if ((iVar1 != 0x2a) &&
         (((0x38 < iVar1 - 0x39U ||
           ((0x100400400011001U >> ((ulonglong)(iVar1 - 0x39U) & 0x3f) & 1) == 0)) &&
          (iVar1 != 0x29a)))) {
        return;
      }
      if (*(longlong *)(param_1[6] + 0x10) != 0) {
        (*(code *)param_1[8])(param_1[9]);
      }
      if (*(longlong *)(param_1[6] + 0x68) != 0) {
        (*(code *)param_1[8])(param_1[9]);
      }
      if (*(longlong *)(param_1[6] + 0x60) != 0) {
        (*(code *)param_1[8])(param_1[9]);
      }
      if (*(longlong *)(param_1[6] + 0x50) != 0) {
        (*(code *)param_1[8])(param_1[9]);
      }
    }
    else {
      if (param_1[7] == 0) {
        return;
      }
      if ((code *)param_1[8] == (code *)0x0) {
        return;
      }
      plVar2 = (longlong *)param_1[6];
      if (plVar2 == (longlong *)0x0) {
        return;
      }
      if ((undefined8 *)*plVar2 != param_1 + 1) {
        return;
      }
      if (0x1f < (int)plVar2[1] - 0x3f34U) {
        return;
      }
      if (plVar2[8] != 0) {
        (*(code *)param_1[8])(param_1[9]);
      }
    }
    (*(code *)param_1[8])(param_1[9],param_1[6]);
    param_1[6] = 0;
  }
  return;
}

