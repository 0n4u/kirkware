/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffdba0
 * RVA: 0x3FDBA0
 * Ghidra symbol: FUN_1e5dcffdba0
 * Signature: undefined FUN_1e5dcffdba0(void)
 */

void FUN_1e5dcffdba0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    while (lVar1 != 0) {
      puVar2 = *(undefined8 **)(param_1 + 8);
      if ((puVar2 != (undefined8 *)0x0) && (plVar3 = (longlong *)*puVar2, plVar3 != (longlong *)0x0)
         ) {
        if (puVar2 == (undefined8 *)*plVar3) {
          lVar1 = puVar2[3];
          *plVar3 = lVar1;
          if (lVar1 == 0) {
            plVar3[1] = 0;
          }
          else {
            *(undefined8 *)(puVar2[3] + 0x10) = 0;
          }
        }
        else {
          if (puVar2[2] != 0) {
            *(undefined8 *)(puVar2[2] + 0x18) = puVar2[3];
          }
          if (puVar2[3] == 0) {
            plVar3[1] = puVar2[2];
          }
          else {
            *(undefined8 *)(puVar2[3] + 0x10) = puVar2[2];
          }
        }
        plVar3[3] = plVar3[3] + -1;
        uVar4 = puVar2[1];
        puVar2[1] = 0;
        *puVar2 = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        if ((code *)plVar3[2] != (code *)0x0) {
          (*(code *)plVar3[2])(param_2,uVar4);
        }
      }
      lVar1 = *(longlong *)(param_1 + 0x18);
    }
  }
  return;
}

