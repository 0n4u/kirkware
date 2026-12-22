/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd165180
 * RVA: 0x565180
 * Ghidra symbol: FUN_1e5dd165180
 * Signature: undefined FUN_1e5dd165180(void)
 */

int FUN_1e5dd165180(undefined8 param_1,longlong *param_2,longlong param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  
  puVar1 = (ushort *)*param_2;
  if (1 < param_3 - (longlong)puVar1) {
    puVar4 = puVar1 + 1;
    uVar2 = *puVar1 >> 8 | *puVar1 << 8;
    *param_2 = (longlong)puVar4;
    if ((ulonglong)uVar2 <= (ulonglong)(param_3 - (longlong)puVar4)) {
      iVar3 = FUN_1e5dd10a950(param_1,puVar4,uVar2);
      if (iVar3 != 0) {
        return iVar3 + -0x3100;
      }
      *param_2 = *param_2 + (ulonglong)uVar2;
      return 0;
    }
  }
  return -0x3080;
}

