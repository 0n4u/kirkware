/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd183a0
 * RVA: 0x1183A0
 * Ghidra symbol: FUN_1e5dcd183a0
 * Signature: undefined FUN_1e5dcd183a0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd1843b) */

void FUN_1e5dcd183a0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if ((*(ulonglong *)(param_1 + 8) & 1) == 0) {
    lVar1 = *(longlong *)((*(ulonglong *)(param_1 + 8) & 0xfffffffffffffffc) + 0x10);
    lVar4 = lVar1 + 0x28;
    if (lVar1 == 0) {
      lVar4 = 0;
    }
    for (plVar2 = TlsGetValue(DAT_1e5dd76e6f4); plVar2 != (longlong *)0x0;
        plVar2 = (longlong *)plVar2[2]) {
      if (*plVar2 == lVar4) {
        if (plVar2[1] != 0) {
          puVar3 = (undefined8 *)*param_2;
          *param_2 = 0;
          if (puVar3 == (undefined8 *)0x0) {
            return;
          }
          (*(code *)*puVar3)(puVar3,1);
          return;
        }
        break;
      }
    }
  }
  TlsGetValue(DAT_1e5dd76e6f4);
  puVar3 = (undefined8 *)FUN_1e5dccfe090();
  puVar3[4] = 0;
  puVar3[5] = FUN_1e5dcd1b840;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *(undefined4 *)(puVar3 + 6) = 0;
  puVar3[7] = *param_2;
  *param_2 = 0;
  FUN_1e5dccd6d70(*(undefined8 *)((*(ulonglong *)(param_1 + 8) & 0xfffffffffffffffc) + 0x10),puVar3)
  ;
  return;
}

