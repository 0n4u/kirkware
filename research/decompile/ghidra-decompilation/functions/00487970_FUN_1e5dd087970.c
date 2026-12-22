/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087970
 * RVA: 0x487970
 * Ghidra symbol: FUN_1e5dd087970
 * Signature: undefined FUN_1e5dd087970(void)
 */

void FUN_1e5dd087970(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if ((param_1 != 0) && (puVar1 = *(undefined8 **)(param_1 + 0x38), puVar1 != (undefined8 *)0x0)) {
    lVar2 = *(longlong *)(param_1 + 0x30);
    if (puVar1[2] != 0) {
      uVar3 = *puVar1;
      if ((code *)puVar1[4] == (code *)0x0) {
        if ((lVar2 == 0) || (*(code **)(lVar2 + 8) == (code *)0x0)) {
          thunk_FUN_1e5dd0e06e0(uVar3);
        }
        else {
          (**(code **)(lVar2 + 8))(*(undefined8 *)(lVar2 + 0x10),uVar3);
        }
      }
      else {
        (*(code *)puVar1[4])(uVar3,lVar2);
      }
      *puVar1 = 0;
      puVar1[1] = 0xffffffffffffffff;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
    }
    lVar2 = *(longlong *)(param_1 + 0x30);
    if ((lVar2 == 0) || (*(code **)(lVar2 + 8) == (code *)0x0)) {
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x38));
    }
    else {
      (**(code **)(lVar2 + 8))(*(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(param_1 + 0x38));
    }
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  return;
}

