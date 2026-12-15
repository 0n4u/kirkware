/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02ccf0
 * RVA: 0x42CCF0
 * Ghidra symbol: FUN_1e5dd02ccf0
 * Signature: undefined FUN_1e5dd02ccf0(void)
 */

undefined8 FUN_1e5dd02ccf0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (*(longlong *)(param_1 + 0x1328) == 0) {
    return 0x43;
  }
  *(undefined4 *)(lVar1 + 0x698) = 1;
  lVar2 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(0x9000);
  *(longlong *)(lVar1 + 0x6c8) = lVar2;
  if (lVar2 != 0) {
    lVar2 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(0x9000);
    *(longlong *)(lVar1 + 0x6d0) = lVar2;
    if (lVar2 != 0) {
      FUN_1e5dd004d60(lVar1,0);
      lVar2 = FUN_1e5dd0bdd7c(*(undefined8 *)(lVar1 + 0x1e0),0x2f);
      if (lVar2 == 0) {
        lVar2 = FUN_1e5dd0bdd7c(*(undefined8 *)(lVar1 + 0x1e0),0x5c);
      }
      if (lVar2 == 0) {
        *(undefined8 *)(lVar1 + 0x6a0) = *(undefined8 *)(lVar1 + 0x1e0);
        lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(lVar1 + 0x68));
        uVar4 = 0;
        *(longlong *)(lVar1 + 0x6a8) = lVar2;
        if (lVar2 == 0) {
          uVar4 = 0x1b;
        }
        return uVar4;
      }
      *(longlong *)(lVar1 + 0x6a0) = lVar2 + 1;
      lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(lVar1 + 0x1e0));
      *(longlong *)(lVar1 + 0x6a8) = lVar3;
      if (lVar3 != 0) {
        *(undefined1 *)((lVar3 - *(longlong *)(lVar1 + 0x1e0)) + lVar2) = 0;
        return 0;
      }
    }
  }
  return 0x1b;
}

