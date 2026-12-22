/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15f540
 * RVA: 0x55F540
 * Ghidra symbol: FUN_1e5dd15f540
 * Signature: undefined FUN_1e5dd15f540(void)
 */

void FUN_1e5dd15f540(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1;
  while (piVar2 = piVar1, piVar2 != (int *)0x0) {
    FUN_1e5dd0feb40(piVar2 + 0x5a);
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(piVar2 + 0xb6));
    FUN_1e5dd11e110(*(undefined8 *)(piVar2 + 0x34));
    FUN_1e5dd11e110(*(undefined8 *)(piVar2 + 0x44));
    FUN_1e5dd11e780(*(undefined8 *)(piVar2 + 0xaa));
    FUN_1e5dd11e780(*(undefined8 *)(piVar2 + 0x76));
    FUN_1e5dd11e780(*(undefined8 *)(piVar2 + 0x9e));
    FUN_1e5dd11e780(*(undefined8 *)(piVar2 + 0x8a));
    if ((*(longlong *)(piVar2 + 6) != 0) && (*piVar2 != 0)) {
      FUN_1e5dd1016d0(*(longlong *)(piVar2 + 6),*(undefined8 *)(piVar2 + 4));
    }
    piVar1 = *(int **)(piVar2 + 0xb8);
    FUN_1e5dd1016b0(piVar2,0x2e8);
    if (piVar2 != param_1) {
      thunk_FUN_1e5dd0e06e0(piVar2);
    }
  }
  return;
}

