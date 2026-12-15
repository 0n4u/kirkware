/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11e140
 * RVA: 0x51E140
 * Ghidra symbol: FUN_1e5dd11e140
 * Signature: undefined FUN_1e5dd11e140(void)
 */

undefined8 FUN_1e5dd11e140(longlong *param_1,longlong param_2,uint *param_3,uint *param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  longlong local_res8;
  
  pcVar1 = (char *)*param_1;
  if (param_2 - (longlong)pcVar1 < 1) {
    return 0xffffffa0;
  }
  if (*pcVar1 == '0') {
    *param_1 = (longlong)(pcVar1 + 1);
    uVar2 = FUN_1e5dd11e5d0(param_1,param_2,&local_res8);
    if ((int)uVar2 == 0) {
      if (param_2 - *param_1 < 1) {
        return 0xffffffa0;
      }
      *param_3 = (uint)*(byte *)*param_1;
      pcVar1 = (char *)*param_1;
      pbVar4 = (byte *)(pcVar1 + local_res8);
      if ((longlong)pbVar4 - (longlong)pcVar1 < 1) {
        uVar2 = 0xffffffa0;
      }
      else if (*pcVar1 == '\x06') {
        *param_1 = (longlong)(pcVar1 + 1);
        uVar2 = FUN_1e5dd11e5d0(param_1,pbVar4,param_3 + 2);
        if ((int)uVar2 == 0) {
          *(longlong *)(param_3 + 4) = *param_1;
          pbVar3 = (byte *)(*(longlong *)(param_3 + 2) + *param_1);
          *param_1 = (longlong)pbVar3;
          if (pbVar3 == pbVar4) {
            FUN_1e5dd1016b0(param_4,0x18);
            uVar2 = 0;
          }
          else {
            *param_4 = (uint)*pbVar3;
            *param_1 = *param_1 + 1;
            uVar2 = FUN_1e5dd11e5d0(param_1,pbVar4,param_4 + 2);
            if ((int)uVar2 == 0) {
              *(longlong *)(param_4 + 4) = *param_1;
              *param_1 = *param_1 + *(longlong *)(param_4 + 2);
              uVar2 = 0;
              if ((byte *)*param_1 != pbVar4) {
                uVar2 = 0xffffff9a;
              }
            }
          }
        }
      }
      else {
        uVar2 = 0xffffff9e;
      }
    }
    return uVar2;
  }
  return 0xffffff9e;
}

