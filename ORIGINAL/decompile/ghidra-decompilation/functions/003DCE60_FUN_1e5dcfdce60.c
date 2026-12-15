/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdce60
 * RVA: 0x3DCE60
 * Ghidra symbol: FUN_1e5dcfdce60
 * Signature: undefined FUN_1e5dcfdce60(void)
 */

undefined8 FUN_1e5dcfdce60(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (((param_1 != (undefined8 *)0x0) && (*(int *)(param_1 + 0xc) == 0x62697473)) &&
     ((*(byte *)(param_1[0x1e] + 8) & 1) == 0)) {
    local_38 = 0;
    uStack_30 = 0;
    local_18 = 0;
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uVar1 = FUN_1e5dcfdc7c0(*param_1,param_1 + 0xd,&local_38);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    param_1[0xd] = local_38;
    param_1[0xe] = uStack_30;
    param_1[0xf] = CONCAT44(uStack_24,local_28);
    param_1[0x10] = CONCAT44(uStack_1c,uStack_20);
    param_1[0x11] = local_18;
    *(uint *)(param_1[0x1e] + 8) = *(uint *)(param_1[0x1e] + 8) | 1;
  }
  return 0;
}

