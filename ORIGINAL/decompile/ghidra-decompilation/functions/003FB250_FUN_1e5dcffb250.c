/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffb250
 * RVA: 0x3FB250
 * Ghidra symbol: FUN_1e5dcffb250
 * Signature: undefined FUN_1e5dcffb250(void)
 */

undefined8 FUN_1e5dcffb250(int *param_1,int param_2,undefined8 param_3)

{
  uint local_res18;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  if (*(char *)((longlong)param_1 + 0x26b) != '\0') {
    return 8;
  }
  if (param_2 < 0x271c) {
    if (param_2 == 0x271b) {
      return 0;
    }
    local_res18 = (uint)param_3;
    if (0xd < param_2) {
      if (param_2 == 0x10) {
        if ((int)local_res18 < 1) {
          local_res18 = 100;
        }
        param_1[0x98] = local_res18;
        return 0;
      }
      if (param_2 != 0x2712) {
        if (param_2 != 0x2715) {
          return 6;
        }
        *(undefined8 *)(param_1 + 0x8e) = param_3;
        return 0;
      }
      *(undefined8 *)(param_1 + 0x28) = param_3;
      return 0;
    }
    if (param_2 == 0xd) {
      param_1[0x8b] = local_res18;
      return 0;
    }
    if (param_2 == 3) {
      *(byte *)((longlong)param_1 + 0x269) = (byte)(local_res18 >> 1) & 1;
      return 0;
    }
    if (param_2 == 6) {
      param_1[0x99] = local_res18;
      return 0;
    }
    param_2 = param_2 + -7;
    if (param_2 == 0) {
      param_1[0x8a] = local_res18;
      return 0;
    }
  }
  else {
    if (param_2 < 0x4e25) {
      if (param_2 == 0x4e24) {
        *(undefined8 *)(param_1 + 0x8c) = param_3;
        return 0;
      }
      if (param_2 == 0x271c) {
        return 0;
      }
      if (param_2 == 0x271f) {
        *(undefined8 *)(param_1 + 0x2c) = param_3;
        return 0;
      }
      if (param_2 != 0x4e21) {
        return 6;
      }
      *(undefined8 *)(param_1 + 0x26) = param_3;
      return 0;
    }
    if (param_2 == 0x4e2e) {
      *(undefined8 *)(param_1 + 0x2a) = param_3;
      return 0;
    }
    param_2 = param_2 + -0x7539;
    if (param_2 == 0) {
      return 0;
    }
  }
  if (param_2 == 1) {
    return 0;
  }
  return 6;
}

