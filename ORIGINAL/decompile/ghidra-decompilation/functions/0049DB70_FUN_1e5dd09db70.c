/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09db70
 * RVA: 0x49DB70
 * Ghidra symbol: FUN_1e5dd09db70
 * Signature: undefined FUN_1e5dd09db70(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dd09dcd5) */
/* WARNING: Removing unreachable block (ram,0x01e5dd09dcd7) */
/* WARNING: Removing unreachable block (ram,0x01e5dd09dd53) */
/* WARNING: Removing unreachable block (ram,0x01e5dd09dd55) */

undefined1 *
FUN_1e5dd09db70(undefined1 (*param_1) [16],ulonglong param_2,undefined1 (*param_3) [16],
               ulonglong param_4)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  uint uVar9;
  bool bVar11;
  undefined1 uVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_a8 [32];
  ulonglong local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  ulonglong local_68;
  ulonglong uVar10;
  
  local_68 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  uVar9 = (uint)param_2 & 0xf;
  uVar10 = (ulonglong)uVar9;
  puVar6 = *param_1 + param_2;
  uVar5 = (uint)param_4;
  local_88 = param_2;
  if (param_4 < 0x11) {
    FUN_1e5dd16b4d0(&local_88,param_3,param_4);
    auVar2._8_8_ = uStack_80;
    auVar2._0_8_ = local_88;
    do {
      if (puVar6 == *param_1 + uVar10) {
        if (uVar10 != 0) {
          uVar12 = param_2 < 0x10;
          if ((bool)uVar12) {
            FUN_1e5dd16b4d0(&local_88,param_1,param_2);
            auVar13._8_8_ = uStack_80;
            auVar13._0_8_ = local_88;
          }
          else {
            auVar13 = *param_1;
          }
          iVar3 = pcmpestri(auVar2,auVar13,0x40,uVar5,uVar9);
          if ((bool)uVar12) {
            return (undefined1 *)(longlong)iVar3;
          }
        }
        return (undefined1 *)0xffffffffffffffff;
      }
      pauVar8 = (undefined1 (*) [16])(puVar6 + -0x10);
      bVar11 = (undefined1 *)0xf < puVar6;
      puVar6 = puVar6 + -0x10;
      iVar3 = pcmpestri(auVar2,*pauVar8,0x40,uVar5,0x10);
    } while (bVar11);
    puVar6 = puVar6 + ((longlong)iVar3 - (longlong)param_1);
  }
  else {
    uVar5 = uVar5 & 0xf;
    pauVar8 = (undefined1 (*) [16])(*param_3 + (param_4 & 0xfffffffffffffff0));
    FUN_1e5dd16b4d0(local_78,pauVar8,uVar5);
    auVar2 = local_78;
    iVar3 = -1;
    do {
      if (puVar6 == *param_1 + uVar10) {
        if (uVar10 != 0) {
          uVar12 = local_88 < 0x10;
          if ((bool)uVar12) {
            FUN_1e5dd16b4d0(local_78,param_1);
          }
          else {
            local_78 = *param_1;
          }
          do {
            iVar4 = pcmpestri(*param_3,local_78,0x40,0x10,uVar9);
            if (((bool)uVar12) && (iVar3 < iVar4)) {
              iVar3 = iVar4;
            }
            param_3 = param_3 + 1;
            uVar12 = param_3 < pauVar8;
          } while (param_3 != pauVar8);
          if ((param_4 & 0xf) != 0) {
            pcmpestri(auVar2,local_78,0x40,uVar5,uVar9);
          }
        }
        return (undefined1 *)(longlong)iVar3;
      }
      pauVar1 = (undefined1 (*) [16])(puVar6 + -0x10);
      bVar11 = puVar6 < (undefined1 *)0x10;
      puVar6 = puVar6 + -0x10;
      pauVar7 = param_3;
      do {
        iVar4 = pcmpestri(*pauVar7,*pauVar1,0x40,0x10,0x10);
        if ((bVar11) && (iVar3 < iVar4)) {
          iVar3 = iVar4;
        }
        pauVar7 = pauVar7 + 1;
        bVar11 = pauVar7 < pauVar8;
      } while (pauVar7 != pauVar8);
      if ((param_4 & 0xf) != 0) {
        pcmpestri(local_78,*pauVar1,0x40,uVar5,0x10);
      }
    } while (iVar3 == -1);
    puVar6 = puVar6 + ((longlong)iVar3 - (longlong)param_1);
  }
  return puVar6;
}

