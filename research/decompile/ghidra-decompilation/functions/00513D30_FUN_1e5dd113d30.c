/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd113d30
 * RVA: 0x513D30
 * Ghidra symbol: FUN_1e5dd113d30
 * Signature: undefined FUN_1e5dd113d30(void)
 */

undefined8
FUN_1e5dd113d30(uint param_1,short param_2,longlong *param_3,undefined4 *param_4,undefined4 *param_5
               )

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 6;
  uVar1 = param_1 & 0xffc07fff;
  if ((param_1 & 0x7f000000) != 0x5000000) {
    uVar1 = param_1;
  }
  if (((uVar1 & 0x7f000000) == 0x4000000) || ((uVar1 & 0x7f000000) == 0x5000000)) {
    if (0x4c01100 < uVar1) {
      if (uVar1 == 0x4c01200) {
        *param_4 = 4;
      }
      else if (uVar1 == 0x4c01300) {
        *param_4 = 9;
      }
      else if (uVar1 == 0x5000500) {
        *param_4 = 0xb;
      }
      else if (uVar1 == 0x5400100) {
        *param_4 = 8;
      }
      else {
        if (uVar1 != 0x5400200) {
          return 0xffffff7a;
        }
        *param_4 = 6;
      }
      goto LAB_1e5dd113e32;
    }
    if (uVar1 == 0x4c01100) {
      *param_4 = 3;
      goto LAB_1e5dd113e32;
    }
    if ((uVar1 + 0xfbbfc000 & 0xfffffeff) == 0) {
      *param_4 = 2;
      goto LAB_1e5dd113e32;
    }
    if (uVar1 != 0x4404400) {
      if (uVar1 == 0x4800100) {
        *param_4 = 7;
      }
      else {
        if (uVar1 != 0x4c01000) {
          return 0xffffff7a;
        }
        *param_4 = 5;
      }
      goto LAB_1e5dd113e32;
    }
  }
  else if (uVar1 != 0x3c00200) {
    return 0xffffff7a;
  }
  *param_4 = 1;
LAB_1e5dd113e32:
  if (param_2 == 0x2004) {
    uVar2 = 7;
  }
  else if (param_2 == 0x2301) {
    if (*param_3 == 0x40) {
      uVar2 = 3;
    }
    else {
      uVar2 = 4;
      if (*param_3 == 0x80) {
        *param_3 = 0xc0;
      }
    }
  }
  else if (param_2 == 0x2400) {
    uVar2 = 2;
  }
  else if (param_2 == 0x2403) {
    uVar2 = 5;
  }
  else if (param_2 != 0x2406) {
    return 0xffffff7a;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = uVar2;
  }
  if (((((uVar1 != 0x4800100) && (uVar1 != 0x5000500)) || (param_2 != 0x2004)) &&
      ((((uVar1 != 0x5400100 && (uVar1 != 0x5400200)) && (uVar1 != 0x4c01300)) ||
       ((6 < (ushort)(param_2 + 0xdc00U) ||
        ((0x49U >> ((ushort)(param_2 + 0xdc00U) & 0x1f) & 1) == 0)))))) &&
     ((((uVar1 != 0x4c01000 &&
        ((((uVar1 != 0x4c01100 && (uVar1 != 0x4c01200)) && (uVar1 != 0x4404400)) &&
         ((uVar1 != 0x4404000 && (uVar1 != 0x4404100)))))) && (uVar1 != 0x3c00200)) ||
      (((6 < (ushort)(param_2 + 0xdc00U) ||
        ((0x49U >> ((ushort)(param_2 + 0xdc00U) & 0x1f) & 1) == 0)) && (param_2 != 0x2301)))))) {
    return 0xffffff7a;
  }
  return 0;
}

