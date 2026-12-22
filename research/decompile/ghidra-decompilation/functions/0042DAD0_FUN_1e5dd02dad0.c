/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02dad0
 * RVA: 0x42DAD0
 * Ghidra symbol: FUN_1e5dd02dad0
 * Signature: undefined FUN_1e5dd02dad0(void)
 */

undefined8 FUN_1e5dd02dad0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong local_res8;
  ulonglong local_res10;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  *param_2 = 0;
  if (*(longlong *)(lVar1 + 0x6e0) == 0) {
    uVar6 = *(ulonglong *)(lVar1 + 0x6d8);
    if (uVar6 == 0) goto LAB_1e5dd02dbd8;
    if (0x9000 < uVar6) {
      uVar6 = 0x9000;
    }
    local_res10 = uVar6;
    uVar3 = FUN_1e5dcfe6fb0(param_1,*(undefined8 *)(lVar1 + 0x6d0),uVar6,&local_res10,&local_res8);
    if (((int)uVar3 != 0) && ((int)uVar3 != 0x51)) {
      return uVar3;
    }
    if (local_res10 == 0) {
      return 0;
    }
    *(longlong *)(lVar1 + 0x6d8) = *(longlong *)(lVar1 + 0x6d8) - local_res10;
    *(ulonglong *)(lVar1 + 0x6e0) = local_res10;
    *(undefined8 *)(lVar1 + 0x6e8) = 0;
    if (local_res10 == 0) goto LAB_1e5dd02dbd8;
  }
  lVar2 = *(longlong *)(param_1 + 0x18);
  lVar5 = *(longlong *)(lVar2 + 0x6e0) - *(longlong *)(lVar2 + 0x6e8);
  if (*(longlong *)(lVar2 + 0x6e0) != 0) {
    uVar3 = FUN_1e5dd033640(param_1,*(longlong *)(lVar2 + 0x6d0) + *(longlong *)(lVar2 + 0x6e8),
                            lVar5,0,&local_res8);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (local_res8 == lVar5) {
      *(undefined8 *)(lVar2 + 0x6e0) = 0;
    }
    else {
      *(longlong *)(lVar2 + 0x6e8) = *(longlong *)(lVar2 + 0x6e8) + local_res8;
    }
  }
LAB_1e5dd02dbd8:
  if ((*(longlong *)(lVar1 + 0x6e0) == 0) && (*(longlong *)(lVar1 + 0x6d8) == 0)) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    lVar2 = *(longlong *)(lVar1 + 0x6c8);
    uVar3 = FUN_1e5dd0335f0(param_1,*(longlong *)(lVar1 + 0x6f0) + lVar2,
                            0x9000 - *(longlong *)(lVar1 + 0x6f0),&local_res8);
    if ((int)uVar3 == 0) {
      if ((local_res8 != 0) &&
         (*(longlong *)(lVar1 + 0x6f0) = *(longlong *)(lVar1 + 0x6f0) + local_res8,
         3 < *(ulonglong *)(lVar1 + 0x6f0))) {
        uVar6 = FUN_1e5dd042360(lVar2 + 2);
        uVar6 = (uVar6 & 0xffff) + 4;
        if (uVar6 <= *(ulonglong *)(lVar1 + 0x6f0)) {
          if (((0x24 < uVar6) &&
              (lVar1 = (ulonglong)*(byte *)(lVar2 + 0x24) * 2, lVar5 = lVar1 + 0x25,
              lVar1 + 0x27U <= uVar6)) &&
             (uVar4 = FUN_1e5dd042370(lVar5 + lVar2), uVar6 < (uVar4 & 0xffff) + 2 + lVar5)) {
            return 0x1a;
          }
          *param_2 = lVar2;
        }
      }
      return 0;
    }
  }
  else {
    uVar3 = 0x51;
  }
  return uVar3;
}

