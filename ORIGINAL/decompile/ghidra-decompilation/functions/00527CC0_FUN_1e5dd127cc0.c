/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd127cc0
 * RVA: 0x527CC0
 * Ghidra symbol: FUN_1e5dd127cc0
 * Signature: undefined FUN_1e5dd127cc0(void)
 */

undefined4 FUN_1e5dd127cc0(longlong param_1,undefined1 *param_2,ulonglong param_3)

{
  undefined1 *puVar1;
  ulonglong *puVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  
  uVar3 = *(ushort *)(param_1 + 0xcc);
  uVar6 = param_3;
  if ((uVar3 == 0) || (uVar6 = (ulonglong)uVar3, uVar3 <= param_3)) {
    puVar2 = (ulonglong *)(param_1 + (ulonglong)(*(uint *)(param_1 + 200) >> 3) * 8);
    *puVar2 = *puVar2 ^ 6L << (sbyte)((*(uint *)(param_1 + 200) & 7) << 3);
    puVar2 = (ulonglong *)
             (param_1 + ((longlong)((ulonglong)*(ushort *)(param_1 + 0xce) - 1) >> 3) * 8);
    *puVar2 = *puVar2 ^ 0x80L << ((char)*(ushort *)(param_1 + 0xce) * '\b' - 1U & 0x38);
    FUN_1e5dd1274b0(param_1);
    *(undefined4 *)(param_1 + 200) = 0;
    while (uVar5 = 0, uVar6 != 0) {
      puVar1 = param_2 + 1;
      uVar6 = uVar6 - 1;
      *param_2 = (char)(*(ulonglong *)(param_1 + (ulonglong)(*(uint *)(param_1 + 200) >> 3) * 8) >>
                       (sbyte)((*(uint *)(param_1 + 200) & 7) << 3));
      uVar4 = (*(int *)(param_1 + 200) + 1U) % (uint)*(ushort *)(param_1 + 0xce);
      *(uint *)(param_1 + 200) = uVar4;
      param_2 = puVar1;
      if (uVar4 == 0) {
        FUN_1e5dd1274b0(param_1);
      }
    }
  }
  else {
    uVar5 = 0xffffff8a;
  }
  FUN_1e5dd1016b0(param_1,0xd0);
  return uVar5;
}

