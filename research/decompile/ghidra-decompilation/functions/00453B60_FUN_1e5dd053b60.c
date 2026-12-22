/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd053b60
 * RVA: 0x453B60
 * Ghidra symbol: FUN_1e5dd053b60
 * Signature: undefined FUN_1e5dd053b60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd053b60(longlong param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 auStack_38 [32];
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_38;
  *(undefined4 *)(param_1 + 0x494) = 0x21;
  FUN_1e5dd04db90(param_1,&local_18,8);
  uVar5 = (((uint)local_18 * 0x100 + (uint)local_17) * 0x100 + (uint)local_16) * 0x100 +
          (uint)local_15;
  if (0x7fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,"PNG unsigned integer out of range");
  }
  *(uint *)(param_1 + 0x238) = CONCAT31(CONCAT21(CONCAT11(local_14,local_13),local_12),local_11);
  FUN_1e5dd0486f0(param_1);
  FUN_1e5dd0460f0(param_1,&local_14,4);
  lVar7 = 1;
  iVar2 = 1;
  uVar4 = *(uint *)(param_1 + 0x238);
  while( true ) {
    if ((0x39 < (uVar4 & 0xff) - 0x41) || ((uVar4 & 0xff) - 0x5b < 6)) break;
    uVar4 = uVar4 >> 8;
    iVar2 = iVar2 + 1;
    if (4 < iVar2) {
      uVar6 = 0x7fffffff;
      if (*(ulonglong *)(param_1 + 0x450) - 1 < 0x7ffffffe) {
        uVar6 = *(ulonglong *)(param_1 + 0x450);
      }
      if (*(uint *)(param_1 + 0x238) == 0x49444154) {
        if (*(char *)(param_1 + 0x284) != '\0') {
          lVar7 = 7;
        }
        uVar8 = lVar7 + ((ulonglong)(8 < *(byte *)(param_1 + 0x288)) + 1) *
                        (ulonglong)*(byte *)(param_1 + 0x28b) *
                        (ulonglong)*(uint *)(param_1 + 0x218);
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar8;
        if (SUB168((ZEXT416(0) << 0x40 | ZEXT816(0xffffffff)) / auVar1,0) <
            (ulonglong)*(uint *)(param_1 + 0x21c)) {
          uVar3 = 0x7fffffff;
        }
        else {
          uVar3 = *(uint *)(param_1 + 0x21c) * uVar8;
        }
        if (0x7f36 < uVar8) {
          uVar8 = 0x7f36;
        }
        uVar3 = (uVar3 / uVar8) * 5 + 0xb + uVar3;
        uVar8 = 0x7fffffff;
        if (uVar3 < 0x7fffffff) {
          uVar8 = uVar3;
        }
        if (uVar6 < uVar8) {
          uVar6 = uVar8;
        }
      }
      if (uVar6 < uVar5) {
        FUN_1e5dd044a60(param_1,"chunk data is too large");
      }
      *(undefined4 *)(param_1 + 0x494) = 0x41;
      return uVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044ae0(param_1,"invalid chunk type");
}

