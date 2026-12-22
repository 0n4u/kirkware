/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf94010
 * RVA: 0x394010
 * Ghidra symbol: FUN_1e5dcf94010
 * Signature: undefined FUN_1e5dcf94010(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1e5dcf94010(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_48 [32];
  char local_28 [8];
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  uVar1 = *(uint *)(param_1 + 0x440);
  uVar12 = 0;
  uVar11 = 0;
  uVar10 = 0;
  if (uVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x400);
    do {
      lVar3 = *(longlong *)(param_1 + 0x448);
      if (*(short *)(param_1 + 0x132) == 0) {
        uVar5 = uVar10 * 2;
        uVar8 = lVar3 + 4 + (ulonglong)uVar5;
        uVar9 = (uint)CONCAT11(*(undefined1 *)((ulonglong)uVar5 + lVar3),
                               *(undefined1 *)((ulonglong)uVar5 + 1 + lVar3));
        uVar5 = uVar9;
        if (uVar8 <= (ulonglong)(uVar1 * 2) + lVar3) {
          uVar5 = (uint)CONCAT11(*(undefined1 *)(uVar8 - 2),*(undefined1 *)(uVar8 - 1));
        }
        uVar9 = uVar9 * 2;
        uVar5 = uVar5 * 2;
      }
      else {
        uVar5 = uVar10 * 4;
        uVar8 = (ulonglong)uVar5;
        uVar7 = lVar3 + 8 + uVar8;
        uVar9 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((ulonglong)uVar5 + lVar3),
                                           *(undefined1 *)((ulonglong)uVar5 + 1 + lVar3)),
                                  *(undefined1 *)(uVar8 + 2 + lVar3)),
                         *(undefined1 *)(uVar8 + 3 + lVar3));
        uVar5 = uVar9;
        if (uVar7 <= (ulonglong)(uVar1 * 4) + lVar3) {
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(uVar7 - 4),*(undefined1 *)(uVar7 - 3)),
                                    *(undefined1 *)(uVar7 - 2)),*(undefined1 *)(uVar7 - 1));
        }
      }
      uVar4 = uVar12;
      if ((uVar9 <= uVar2) && ((uVar5 <= uVar2 || (uVar5 = uVar2, uVar10 == uVar1 - 2)))) {
        iVar6 = uVar2 - uVar9;
        if (uVar9 <= uVar5) {
          iVar6 = uVar5 - uVar9;
        }
        if ((iVar6 != 0) && (uVar11 = uVar11 + 1, uVar4 = uVar10, 1 < uVar11)) break;
      }
      uVar12 = uVar4;
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar1);
    if (uVar11 == 1) {
      if (uVar12 == 0) {
        return true;
      }
      iVar6 = FUN_1e5dcf75a90(param_1,uVar12,local_28,8);
      if ((iVar6 == 0) && (local_28[0] == '.')) {
        iVar6 = strncmp(local_28,".notdef",8);
        return iVar6 == 0;
      }
    }
  }
  return false;
}

