/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01d0d0
 * RVA: 0x41D0D0
 * Ghidra symbol: FUN_1e5dd01d0d0
 * Signature: undefined FUN_1e5dd01d0d0(void)
 */

ulonglong FUN_1e5dd01d0d0(longlong param_1,longlong param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  char cVar2;
  longlong lVar3;
  bool bVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  lVar3 = *(longlong *)(param_1 + 0x18);
  uVar11 = 0;
  bVar4 = false;
  puVar1 = (ulonglong *)(lVar3 + 0x740);
  uVar9 = uVar11;
  uVar8 = uVar11;
  uVar7 = uVar11;
  if (param_3 != 0) {
    do {
      cVar2 = *(char *)(uVar9 + param_2);
      uVar10 = *puVar1;
      if (cVar2 == '\n') {
        if ((uVar10 == 1) || (uVar10 == 4)) {
          *puVar1 = uVar10 + 1;
        }
        else {
          *puVar1 = 0;
        }
LAB_1e5dd01d1bc:
        if (uVar10 != 0) {
LAB_1e5dd01d1c1:
          if (*puVar1 <= uVar10) {
            do {
              if (*(longlong *)(lVar3 + 0x748) == 0) {
                if ((!bVar4) || (uVar8 = uVar11, uVar10 != 1)) {
                  uVar7 = FUN_1e5dcfe71b0(param_1,1,&DAT_1e5dd1b8c70);
                  uVar8 = uVar7 & 0xffffffff;
                  if ((int)uVar7 != 0) {
                    return uVar7;
                  }
                }
                bVar4 = false;
                uVar7 = uVar9;
                break;
              }
              *(longlong *)(lVar3 + 0x748) = *(longlong *)(lVar3 + 0x748) + -1;
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
          }
        }
      }
      else {
        if (cVar2 != '\r') {
          if (cVar2 != '.') {
            *puVar1 = 0;
            goto LAB_1e5dd01d1bc;
          }
          if (uVar10 == 2) {
            *puVar1 = 3;
          }
          else {
            *puVar1 = 0;
            if (uVar10 != 3) goto LAB_1e5dd01d1bc;
            bVar4 = true;
          }
          goto LAB_1e5dd01d1c1;
        }
        if (uVar10 != 0) {
          uVar6 = 1;
          if (uVar10 == 3) {
            uVar6 = 4;
          }
          *puVar1 = uVar6;
          goto LAB_1e5dd01d1c1;
        }
        *puVar1 = 1;
        if (uVar9 != 0) {
          uVar10 = FUN_1e5dcfe71b0(param_1,1,uVar7 + param_2,uVar9 - uVar7);
          uVar8 = uVar10 & 0xffffffff;
          uVar7 = uVar9;
          if ((int)uVar10 != 0) {
            return uVar10;
          }
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_3);
  }
  if (*puVar1 == 5) {
    uVar8 = FUN_1e5dcfe71b0(param_1,1,&DAT_1e5dd1b8c70,2);
    *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) & 0xfffffffe;
    *puVar1 = 0;
  }
  else if (*puVar1 == 0) {
    if (param_3 - uVar7 != 0) {
      uVar5 = FUN_1e5dcfe71b0(param_1,1,uVar7 + param_2,param_3 - uVar7);
      uVar8 = (ulonglong)uVar5;
    }
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}

