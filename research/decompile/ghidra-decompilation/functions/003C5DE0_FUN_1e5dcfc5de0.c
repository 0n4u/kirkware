/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc5de0
 * RVA: 0x3C5DE0
 * Ghidra symbol: FUN_1e5dcfc5de0
 * Signature: undefined FUN_1e5dcfc5de0(void)
 */

void FUN_1e5dcfc5de0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = (**(code **)(param_1 + 0x2a0))(param_1,0x4f532f32,param_2,0);
  if (iVar1 == 0) {
    puVar2 = (ushort *)(param_1 + 0x208);
    iVar1 = FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad390,puVar2);
    if (iVar1 == 0) {
      *(undefined2 *)(param_1 + 0x26c) = 0xffff;
      *(undefined8 *)(param_1 + 600) = 0;
      *(undefined8 *)(param_1 + 0x260) = 0;
      *(undefined4 *)(param_1 + 0x268) = 0;
      if (*puVar2 != 0) {
        iVar1 = FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad440,puVar2);
        if ((iVar1 == 0) && (1 < *puVar2)) {
          iVar1 = FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad450,puVar2);
          if ((iVar1 == 0) && (4 < *puVar2)) {
            FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad470,puVar2);
          }
        }
      }
    }
  }
  return;
}

