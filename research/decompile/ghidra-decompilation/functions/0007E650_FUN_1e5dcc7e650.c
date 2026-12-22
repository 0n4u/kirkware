/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7e650
 * RVA: 0x7E650
 * Ghidra symbol: FUN_1e5dcc7e650
 * Signature: undefined FUN_1e5dcc7e650(void)
 */

bool FUN_1e5dcc7e650(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  byte ****ppppbVar4;
  byte *pbVar5;
  byte ****ppppbVar6;
  byte *pbVar7;
  ulonglong uVar8;
  ulonglong _Size;
  byte *pbVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  bool bVar13;
  byte ***local_a8 [2];
  ulonglong local_98;
  ulonglong local_90;
  byte local_88;
  undefined7 uStack_87;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar3 = FUN_1e5dcc7ae70(param_1,local_68);
  FUN_1e5dcc7aa90(uVar3,local_a8);
  FUN_1e5dcc877e0(local_68);
  uVar3 = FUN_1e5dcc7ae70(param_2,local_48);
  FUN_1e5dcc7aa90(uVar3,&local_88);
  FUN_1e5dcc877e0();
  ppppbVar4 = local_a8;
  if (0xf < local_90) {
    ppppbVar4 = (byte ****)local_a8[0];
  }
  ppppbVar6 = (byte ****)((longlong)ppppbVar4 + local_98);
  for (; ppppbVar4 != ppppbVar6; ppppbVar4 = (byte ****)((longlong)ppppbVar4 + 1)) {
    bVar1 = *(byte *)ppppbVar4;
    if (bVar1 == 0x5c) {
      *(byte *)ppppbVar4 = 0x2f;
      bVar1 = 0x2f;
    }
    iVar2 = tolower((uint)bVar1);
    *(byte *)ppppbVar4 = (byte)iVar2;
  }
  pbVar7 = (byte *)CONCAT71(uStack_87,local_88);
  pbVar5 = &local_88;
  if (0xf < uStack_70) {
    pbVar5 = pbVar7;
  }
  pbVar9 = pbVar5 + local_78;
  uVar8 = local_98;
  uVar12 = uStack_70;
  if (pbVar5 != pbVar9) {
    do {
      bVar1 = *pbVar5;
      if (bVar1 == 0x5c) {
        *pbVar5 = 0x2f;
        bVar1 = 0x2f;
      }
      iVar2 = tolower((uint)bVar1);
      *pbVar5 = (byte)iVar2;
      pbVar5 = pbVar5 + 1;
    } while (pbVar5 != pbVar9);
    pbVar7 = (byte *)CONCAT71(uStack_87,local_88);
    uVar8 = local_98;
    uVar12 = uStack_70;
  }
  uVar11 = local_90;
  ppppbVar4 = (byte ****)local_a8[0];
  if (uVar8 <= local_78) {
    ppppbVar6 = local_a8;
    if (0xf < local_90) {
      ppppbVar6 = (byte ****)local_a8[0];
    }
    uVar10 = uVar8;
    if (local_78 < uVar8) {
      uVar10 = local_78;
    }
    pbVar5 = &local_88;
    if (0xf < uVar12) {
      pbVar5 = pbVar7;
    }
    _Size = uVar10;
    if (uVar8 < uVar10) {
      _Size = uVar8;
    }
    iVar2 = memcmp(pbVar5,ppppbVar6,_Size);
    if (((iVar2 == 0) && (uVar8 <= uVar10)) && (uVar10 <= uVar8)) {
      if (local_78 == uVar8) {
        bVar13 = true;
      }
      else {
        pbVar5 = &local_88;
        if (0xf < uVar12) {
          pbVar5 = pbVar7;
        }
        bVar13 = pbVar5[uVar8] == 0x2f;
      }
      goto LAB_1e5dcc7e7cb;
    }
  }
  bVar13 = false;
LAB_1e5dcc7e7cb:
  if (0xf < uVar12) {
    if ((0xfff < uVar12 + 1) && ((byte *)0x1f < pbVar7 + (-8 - *(longlong *)(pbVar7 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
    uVar11 = local_90;
    ppppbVar4 = (byte ****)local_a8[0];
  }
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = 0;
  if (0xf < uVar11) {
    ppppbVar6 = ppppbVar4;
    if ((0xfff < uVar11 + 1) &&
       (ppppbVar6 = (byte ****)ppppbVar4[-1],
       (byte *)0x1f < (byte *)((longlong)ppppbVar4 + (-8 - (longlong)ppppbVar6)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppbVar6);
  }
  return bVar13;
}

