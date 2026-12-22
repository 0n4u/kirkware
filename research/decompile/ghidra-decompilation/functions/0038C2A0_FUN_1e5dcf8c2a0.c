/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8c2a0
 * RVA: 0x38C2A0
 * Ghidra symbol: FUN_1e5dcf8c2a0
 * Signature: undefined FUN_1e5dcf8c2a0(void)
 */

void FUN_1e5dcf8c2a0(longlong param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x270);
  if ((puVar3 != (undefined4 *)0x0) &&
     (puVar1 = puVar3 + (ulonglong)*(uint *)(param_1 + 0x268) * 5, puVar3 < puVar1)) {
    do {
      if ((*(char *)(puVar3 + 3) == *(char *)(param_1 + 0x220)) && (*(char *)(puVar3 + 4) != '\0'))
      {
        iVar2 = *(int *)(param_1 + 0x280);
        if (*(int *)(param_1 + 0x284) <= iVar2) {
          *(undefined4 *)(param_1 + 0x18) = 0x82;
          return;
        }
        puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0x288) + (longlong)iVar2 * 0x18);
        *(int *)(param_1 + 0x280) = iVar2 + 1;
        *puVar1 = *(undefined4 *)(param_1 + 0x208);
        iVar2 = *(int *)(param_1 + 0x218);
        puVar1[2] = 1;
        puVar1[1] = iVar2 + 1;
        *(undefined4 **)(puVar1 + 4) = puVar3;
        FUN_1e5dcf8a810(param_1,*puVar3,puVar3[1]);
        *(undefined1 *)(param_1 + 0x228) = 0;
        return;
      }
      puVar3 = puVar3 + 5;
    } while (puVar3 < puVar1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0x80;
  return;
}

