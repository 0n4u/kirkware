/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11e280
 * RVA: 0x51E280
 * Ghidra symbol: FUN_1e5dd11e280
 * Signature: undefined FUN_1e5dd11e280(void)
 */

ulonglong FUN_1e5dd11e280(longlong *param_1,longlong param_2,uint *param_3)

{
  char *pcVar1;
  ulonglong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  longlong local_res8;
  undefined8 local_28;
  longlong alStack_20 [3];
  
  pcVar1 = (char *)*param_1;
  alStack_20[1] = 0;
  local_28 = 0;
  alStack_20[0] = 0;
  if (0 < param_2 - (longlong)pcVar1) {
    if (*pcVar1 != '0') {
      return 0xffffff9e;
    }
    *param_1 = (longlong)(pcVar1 + 1);
    uVar2 = FUN_1e5dd11e5d0(param_1,param_2,&local_res8);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (0 < param_2 - *param_1) {
      *param_3 = (uint)*(byte *)*param_1;
      pcVar1 = (char *)*param_1;
      pbVar4 = (byte *)(pcVar1 + local_res8);
      if (0 < (longlong)pbVar4 - (longlong)pcVar1) {
        if (*pcVar1 != '\x06') {
          return 0xffffff9e;
        }
        *param_1 = (longlong)(pcVar1 + 1);
        uVar2 = FUN_1e5dd11e5d0(param_1,pbVar4,param_3 + 2);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        *(longlong *)(param_3 + 4) = *param_1;
        pbVar3 = (byte *)(*(longlong *)(param_3 + 2) + *param_1);
        *param_1 = (longlong)pbVar3;
        if (pbVar3 == pbVar4) {
          FUN_1e5dd1016b0(&local_28,0x18);
        }
        else {
          local_28 = CONCAT44(local_28._4_4_,(uint)*pbVar3);
          *param_1 = (longlong)(pbVar3 + 1);
          uVar2 = FUN_1e5dd11e5d0(param_1,pbVar4,alStack_20);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          *param_1 = *param_1 + alStack_20[0];
          if ((byte *)*param_1 != pbVar4) {
            return 0xffffff9a;
          }
        }
        if (((int)local_28 != 5) && ((int)local_28 != 0)) {
          return 0xffffff98;
        }
        return (ulonglong)(-(uint)(alStack_20[0] != 0) & 0xffffff98);
      }
    }
  }
  return 0xffffffa0;
}

