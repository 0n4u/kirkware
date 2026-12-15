/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf75c0
 * RVA: 0x1F75C0
 * Ghidra symbol: FUN_1e5dcdf75c0
 * Signature: undefined FUN_1e5dcdf75c0(void)
 */

uint FUN_1e5dcdf75c0(longlong param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  
  if ((uint)(int)(param_2 + 0.999999) < 0x40) {
    return (uint)*(byte *)((longlong)(int)(param_2 + 0.999999) + 0x1c4 +
                          *(longlong *)(param_1 + 0x38));
  }
  fVar2 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x18);
  if (param_2 <= fVar2) {
    fVar2 = param_2;
  }
  fVar2 = (float)FUN_1e5dd166180(1.0 - fVar2 / param_2);
  fVar2 = (float)FUN_1e5dd0d37f0(3.1415927 / fVar2);
  uVar1 = (((int)fVar2 + 1) / 2) * 2;
  if ((int)uVar1 < 4) {
    return 4;
  }
  if (0x200 < (int)uVar1) {
    uVar1 = 0x200;
  }
  return uVar1;
}

