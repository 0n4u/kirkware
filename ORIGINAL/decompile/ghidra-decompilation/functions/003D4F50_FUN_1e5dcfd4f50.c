/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd4f50
 * RVA: 0x3D4F50
 * Ghidra symbol: FUN_1e5dcfd4f50
 * Signature: undefined FUN_1e5dcfd4f50(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcfd4f50(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  ulonglong uVar12;
  undefined1 auStack_40c8 [32];
  int local_40a8;
  undefined4 local_40a4;
  undefined1 local_4028 [16344];
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_40c8;
  iVar1 = param_1[3];
  iVar8 = param_1[1];
  iVar2 = iVar1 - iVar8;
  local_50 = 0x7fffffff;
  uVar12 = (ulonglong)iVar2;
  local_48 = 0;
  *(undefined8 **)(param_1 + 0xe) = &local_50;
  *(undefined1 **)(param_1 + 0x10) = local_4028;
  local_40 = 0;
  if (0x55 < uVar12) {
    uVar5 = (uVar12 + 0x54) / 0x55;
    iVar2 = (int)(((uVar12 - 1) + uVar5) / uVar5);
  }
  if (iVar8 < iVar1) {
    do {
      param_1[6] = iVar8;
      iVar7 = iVar8 + iVar2;
      iVar3 = iVar7;
      if (iVar1 <= iVar7) {
        iVar3 = iVar1;
      }
      param_1[7] = iVar3;
      param_1[8] = iVar3 - iVar8;
      local_40a4 = *param_1;
      local_40a8 = param_1[2];
      piVar9 = &local_40a8;
      do {
        iVar8 = param_1[8];
        piVar10 = piVar9 + 1;
        iVar1 = *piVar10;
        iVar11 = 0;
        iVar3 = *piVar9;
        param_1[4] = iVar1;
        param_1[5] = iVar3;
        if (0 < iVar8) {
          lVar6 = 0;
          do {
            iVar11 = iVar11 + 1;
            *(undefined8 *)(lVar6 + *(longlong *)(param_1 + 0x10)) = *(undefined8 *)(param_1 + 0xe);
            iVar8 = param_1[8];
            lVar6 = lVar6 + 8;
          } while (iVar11 < iVar8);
        }
        *(undefined1 **)(param_1 + 0xc) = local_4028 + (((longlong)iVar8 * 8 + 0x17U) / 0x18) * 0x18
        ;
        *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 0xe);
        uVar4 = FUN_1e5dcfd5180(param_1);
        if ((int)uVar4 == 0) {
          if (*(longlong *)(param_1 + 0x22) == 0) {
            FUN_1e5dcfd59e0(param_1);
            piVar10 = piVar9 + -1;
          }
          else {
            FUN_1e5dcfd5c30();
            piVar10 = piVar9 + -1;
          }
        }
        else {
          if ((int)uVar4 != 0x62) {
            return uVar4;
          }
          iVar8 = iVar3 - iVar1 >> 1;
          if (iVar8 == 0) {
            return 0x62;
          }
          piVar9[2] = iVar1;
          *piVar10 = iVar1 + iVar8;
        }
        piVar9 = piVar10;
      } while (&local_40a8 <= piVar10);
      iVar1 = param_1[3];
      iVar8 = iVar7;
    } while (iVar7 < iVar1);
  }
  return 0;
}

