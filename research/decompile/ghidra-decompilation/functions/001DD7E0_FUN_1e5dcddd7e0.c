/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddd7e0
 * RVA: 0x1DD7E0
 * Ghidra symbol: FUN_1e5dcddd7e0
 * Signature: undefined FUN_1e5dcddd7e0(void)
 */

void FUN_1e5dcddd7e0(void)

{
  int iVar1;
  longlong lVar2;
  undefined *puVar3;
  
  lVar2 = DAT_1e5dd3ea8c8;
  if (*(char *)(DAT_1e5dd3ea8c8 + 0x5fb0) != '\0') {
    FUN_1e5dcddd5a0(&DAT_1e5dd26904c);
    iVar1 = *(int *)(lVar2 + 0x5fb4);
    if (iVar1 == 1) {
      fflush(*(FILE **)(lVar2 + 0x5fb8));
    }
    else if (iVar1 == 2) {
      FUN_1e5dd0cbca8(*(undefined8 *)(lVar2 + 0x5fb8));
    }
    else if ((iVar1 == 4) && (1 < *(int *)(lVar2 + 0x5fc0))) {
      puVar3 = &DAT_1e5dd3ea17c;
      if (*(undefined **)(lVar2 + 0x5fc8) != (undefined *)0x0) {
        puVar3 = *(undefined **)(lVar2 + 0x5fc8);
      }
      if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
        (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8),puVar3);
      }
    }
    *(undefined1 *)(lVar2 + 0x5fb0) = 0;
    *(undefined4 *)(lVar2 + 0x5fb4) = 0;
    *(undefined8 *)(lVar2 + 0x5fb8) = 0;
    if (*(longlong *)(lVar2 + 0x5fc8) != 0) {
      *(undefined8 *)(lVar2 + 0x5fc0) = 0;
      FUN_1e5dcdca910();
      *(undefined8 *)(lVar2 + 0x5fc8) = 0;
    }
  }
  return;
}

