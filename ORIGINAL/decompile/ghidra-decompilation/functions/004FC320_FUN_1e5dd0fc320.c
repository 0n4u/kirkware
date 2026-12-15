/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fc320
 * RVA: 0x4FC320
 * Ghidra symbol: FUN_1e5dd0fc320
 * Signature: undefined FUN_1e5dd0fc320(void)
 */

undefined4 FUN_1e5dd0fc320(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar3 = *param_1;
  if ((uVar3 & 0x7f000000) == 0x9000000) {
    uVar3 = uVar3 & 0xfe00ffff | 0x8000000;
  }
  uVar2 = 0;
  if (uVar3 != 0) {
    uVar1 = uVar3 & 0xffffff00;
    uVar2 = uVar4;
    if (((uVar1 == 0x8000100) || (uVar1 == 0x8000400)) || (uVar1 == 0x8000500)) {
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 4));
      if (param_1[0x2a] != 0) {
        if (param_1[0x2a] == 1) {
          uVar2 = FUN_1e5dd114810(param_1 + 0x2e);
        }
        else {
          uVar2 = 0xffffff79;
        }
        param_1[0x2c] = param_1[0x2c] & 0xfffffffe;
        *(undefined1 *)(param_1 + 0x2b) = 0;
        param_1[0x2a] = 0;
      }
    }
    else if ((uVar1 + 0xf7fffe00 & 0xfffffeff) == 0) {
      if (*(longlong *)(param_1 + 6) != 0) {
        FUN_1e5dd1016d0(*(longlong *)(param_1 + 6),*(undefined8 *)(param_1 + 8));
      }
      if (*(longlong *)(param_1 + 10) != 0) {
        FUN_1e5dd1016d0(*(longlong *)(param_1 + 10),*(undefined8 *)(param_1 + 0xc));
      }
      if (*(longlong *)(param_1 + 0xe) != 0) {
        FUN_1e5dd1016d0(*(longlong *)(param_1 + 0xe),*(undefined8 *)(param_1 + 0x10));
      }
      if (*(longlong *)(param_1 + 0x12) != 0) {
        FUN_1e5dd1016d0(*(longlong *)(param_1 + 0x12),*(undefined8 *)(param_1 + 0x14));
      }
    }
    else if (uVar3 == 0x8000609) {
      FUN_1e5dd1016b0(param_1 + 4,0x20);
    }
    else {
      uVar2 = 0xffffff77;
    }
  }
  FUN_1e5dd1016b0(param_1,0x240);
  return uVar2;
}

