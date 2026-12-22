/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11e020
 * RVA: 0x51E020
 * Ghidra symbol: FUN_1e5dd11e020
 * Signature: undefined FUN_1e5dd11e020(void)
 */

undefined8 FUN_1e5dd11e020(longlong *param_1,longlong param_2,uint param_3,uint *param_4)

{
  byte *pbVar1;
  char *pcVar2;
  undefined8 uVar3;
  ulonglong local_res8;
  
  pbVar1 = (byte *)*param_1;
  if (param_2 - (longlong)pbVar1 < 1) {
    return 0xffffffa0;
  }
  if (*pbVar1 != param_3) {
    return 0xffffff9e;
  }
  *param_1 = (longlong)(pbVar1 + 1);
  uVar3 = FUN_1e5dd11e5d0(param_1,param_2,&local_res8);
  if ((int)uVar3 == 0) {
    if ((local_res8 != 0) && (pcVar2 = (char *)*param_1, -1 < *pcVar2)) {
      while ((local_res8 != 0 && (*pcVar2 == '\0'))) {
        pcVar2 = pcVar2 + 1;
        *param_1 = (longlong)pcVar2;
        local_res8 = local_res8 - 1;
      }
      if ((local_res8 < 5) && ((local_res8 != 4 || (-1 < *pcVar2)))) {
        *param_4 = 0;
        for (; local_res8 != 0; local_res8 = local_res8 - 1) {
          *param_4 = *param_4 << 8 | (uint)*(byte *)*param_1;
          *param_1 = *param_1 + 1;
        }
        return 0;
      }
    }
    uVar3 = 0xffffff9c;
  }
  return uVar3;
}

