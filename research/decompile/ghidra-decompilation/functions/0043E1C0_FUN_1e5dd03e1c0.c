/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03e1c0
 * RVA: 0x43E1C0
 * Ghidra symbol: FUN_1e5dd03e1c0
 * Signature: undefined FUN_1e5dd03e1c0(void)
 */

undefined8 FUN_1e5dd03e1c0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong local_res10 [3];
  undefined1 local_18 [16];
  
  lVar1 = *(longlong *)(param_2 + 0x18);
  if (lVar1 != 0) {
    uVar2 = FUN_1e5dd002e80(param_1,0,
                            (*(longlong *)(param_2 + 0x10) - lVar1) + *(longlong *)(param_2 + 0x20),
                            lVar1,0,local_res10);
    if ((int)uVar2 == 0x51) {
      local_res10[0] = 0;
    }
    else if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (local_res10[0] != *(longlong *)(param_2 + 0x18)) {
      *(longlong *)(param_2 + 0x18) = *(longlong *)(param_2 + 0x18) - local_res10[0];
      return 0;
    }
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x20) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
    puVar3 = (undefined8 *)FUN_1e5dd010ae0(local_18);
    uVar2 = puVar3[1];
    *(undefined8 *)(param_2 + 0x28) = *puVar3;
    *(undefined8 *)(param_2 + 0x30) = uVar2;
  }
  return 0;
}

