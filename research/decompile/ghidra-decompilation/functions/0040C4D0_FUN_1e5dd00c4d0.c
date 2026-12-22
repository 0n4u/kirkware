/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00c4d0
 * RVA: 0x40C4D0
 * Ghidra symbol: FUN_1e5dd00c4d0
 * Signature: undefined FUN_1e5dd00c4d0(void)
 */

void FUN_1e5dd00c4d0(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  longlong *plVar2;
  ulonglong uVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = 0;
    if (*(longlong *)(puVar1 + 0x26) != 0) {
      plVar2 = (longlong *)(puVar1 + 0xc);
      do {
        if (*plVar2 != 0) {
          FUN_1e5dd0020a0(*plVar2,param_2);
          FUN_1e5dd0021f0(plVar2,param_2);
          *plVar2 = 0;
        }
        *(undefined4 *)(plVar2 + 1) = 0;
        uVar3 = uVar3 + 1;
        *(undefined4 *)(plVar2 + 4) = 0xffffffff;
        plVar2 = plVar2 + 7;
      } while (uVar3 < *(ulonglong *)(puVar1 + 0x26));
    }
    *puVar1 = 0;
    puVar1[8] = 0;
    puVar1[0x29] = *(undefined4 *)(param_2 + 0x9c0);
    puVar1[0x28] = *(uint *)(param_2 + 0x9c0) >> 1;
  }
  return;
}

