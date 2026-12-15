/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf88f90
 * RVA: 0x388F90
 * Ghidra symbol: FUN_1e5dcf88f90
 * Signature: undefined FUN_1e5dcf88f90(void)
 */

ulonglong FUN_1e5dcf88f90(longlong param_1,undefined8 param_2,uint *param_3,uint *param_4,
                         uint param_5)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_res8 [2];
  
  lVar1 = *(longlong *)(param_1 + 0xa0);
  uVar8 = *(undefined8 *)(lVar1 + 0x30);
  uVar6 = FUN_1e5dcf7aad0(lVar1);
  local_res8[0] = (uint)uVar6;
  if (local_res8[0] != 0) {
    return uVar6;
  }
  cVar2 = FUN_1e5dcf7a430(lVar1,local_res8);
  if (local_res8[0] != 0) {
    return (ulonglong)local_res8[0];
  }
  bVar3 = FUN_1e5dcf7a430(lVar1,local_res8);
  if (local_res8[0] != 0) {
    return (ulonglong)local_res8[0];
  }
  if (cVar2 == '\0') {
    uVar5 = FUN_1e5dcf7a940(lVar1,local_res8);
    uVar9 = (uint)uVar5;
    *param_3 = (uint)uVar5;
  }
  else {
    if (cVar2 != '\x01') {
      return 8;
    }
    uVar9 = FUN_1e5dcf7a760(lVar1,local_res8);
    *param_3 = uVar9;
  }
  if (local_res8[0] != 0) {
    return (ulonglong)local_res8[0];
  }
  if ((bVar3 & 0xc0) == 0) {
    uVar10 = (bVar3 >> 4 & 3) + 1;
    if (uVar9 * uVar10 <= param_5) {
      uVar7 = FUN_1e5dcf7ce50(uVar8,4,0,uVar9,0,local_res8);
      *(undefined8 *)(param_3 + 4) = uVar7;
      if (local_res8[0] != 0) {
        return (ulonglong)local_res8[0];
      }
      uVar8 = FUN_1e5dcf7ce50(uVar8,4,0,*param_3,0,local_res8);
      *(undefined8 *)(param_3 + 2) = uVar8;
      if (local_res8[0] != 0) {
        return (ulonglong)local_res8[0];
      }
      uVar6 = 0;
      if (*param_3 == 0) {
        return 0;
      }
      do {
        uVar9 = 0;
        uVar11 = 0;
        if (uVar10 == 0) {
LAB_1e5dcf8916c:
          uVar11 = uVar9 >> (bVar3 & 0xf) + 1;
          if (*param_4 <= uVar11) {
            return 8;
          }
          uVar9 = uVar9 & (1 << (bVar3 & 0xf) + 1) - 1U;
          *(uint *)(uVar6 * 4 + *(longlong *)(param_3 + 2)) = uVar11;
          if (*(uint *)((ulonglong)uVar11 * 0x20 + *(longlong *)(param_4 + 2)) <= uVar9) {
            return 8;
          }
          *(uint *)(uVar6 * 4 + *(longlong *)(param_3 + 4)) = uVar9;
        }
        else {
          do {
            bVar4 = FUN_1e5dcf7a430(lVar1,local_res8);
            if (local_res8[0] != 0) {
              return (ulonglong)local_res8[0];
            }
            uVar11 = uVar11 + 1;
            uVar9 = uVar9 << 8 | (uint)bVar4;
          } while (uVar11 < uVar10);
          if (uVar9 != 0xffffffff) goto LAB_1e5dcf8916c;
          *(undefined4 *)(uVar6 * 4 + *(longlong *)(param_3 + 2)) = 0xffff;
          *(undefined4 *)(uVar6 * 4 + *(longlong *)(param_3 + 4)) = 0xffff;
        }
        uVar9 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar9;
        if (*param_3 <= uVar9) {
          return (ulonglong)local_res8[0];
        }
      } while( true );
    }
  }
  return 8;
}

