/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2acc0
 * RVA: 0x22ACC0
 * Ghidra symbol: FUN_1e5dce2acc0
 * Signature: undefined FUN_1e5dce2acc0(void)
 */

undefined8 FUN_1e5dce2acc0(ulonglong *param_1,undefined8 param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  undefined2 *puVar3;
  ulonglong uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 ***pppuVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char cVar10;
  short sVar11;
  char *pcVar12;
  undefined8 ****ppppuVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 ****ppppuVar17;
  undefined8 uVar18;
  double dVar19;
  longlong local_res8;
  undefined8 local_res10;
  undefined8 ***local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong local_70;
  undefined8 ***local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_50;
  
  uVar15 = *param_1;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 0xf;
  local_88 = (undefined8 ****)0x0;
  local_res10 = param_2;
  cVar10 = FUN_1e5dce2aff0(0,&local_88);
  if (cVar10 != '\0') {
    pcVar5 = (char *)*param_1;
    uStack_60 = 0;
    local_58 = 0;
    local_50 = 0xf;
    local_68 = (undefined8 ****)0x0;
    pcVar6 = (char *)param_1[1];
    if ((pcVar5 == pcVar6) || (*pcVar5 != '.')) {
LAB_1e5dce2ae8c:
      *param_1 = (ulonglong)pcVar5;
    }
    else {
      pcVar1 = pcVar5 + 1;
      pcVar12 = pcVar1;
      if (pcVar6 < pcVar1) {
        pcVar12 = pcVar6;
      }
      *param_1 = (ulonglong)pcVar12;
      if ((pcVar6 < pcVar1) ||
         (cVar10 = FUN_1e5dce2b5a0(param_1,&local_68), uVar9 = local_70, uVar8 = local_78,
         cVar10 == '\0')) goto LAB_1e5dce2ae8c;
      if (local_78 < local_70) {
        ppppuVar13 = &local_88;
        if (0xf < local_70) {
          ppppuVar13 = (undefined8 ****)local_88;
        }
        puVar3 = (undefined2 *)((longlong)ppppuVar13 + local_78);
        local_78 = local_78 + 1;
        *puVar3 = 0x2e;
      }
      else {
        if (local_78 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar2 = local_78 + 1;
        uVar14 = uVar2 | 0xf;
        uVar16 = 0x7fffffffffffffff;
        if (((uVar14 < 0x8000000000000000) && (local_70 <= 0x7fffffffffffffff - (local_70 >> 1))) &&
           (uVar4 = local_70 + (local_70 >> 1), uVar16 = uVar14, uVar14 < uVar4)) {
          uVar16 = uVar4;
        }
        ppppuVar13 = (undefined8 ****)FUN_1e5dcc108e0(uVar16 + 1);
        pppuVar7 = local_88;
        local_78 = uVar2;
        local_70 = uVar16;
        if (uVar9 < 0x10) {
          FUN_1e5dd16b4d0(ppppuVar13,&local_88);
          *(undefined2 *)(uVar8 + (longlong)ppppuVar13) = 0x2e;
          param_2 = local_res10;
          local_88 = ppppuVar13;
        }
        else {
          FUN_1e5dd16b4d0(ppppuVar13,local_88);
          *(undefined2 *)(uVar8 + (longlong)ppppuVar13) = 0x2e;
          ppppuVar17 = (undefined8 ****)pppuVar7;
          if ((0xfff < uVar9 + 1) &&
             (ppppuVar17 = (undefined8 ****)pppuVar7[-1],
             0x1f < (ulonglong)((longlong)pppuVar7 + (-8 - (longlong)ppppuVar17)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(ppppuVar17);
          param_2 = local_res10;
          local_88 = ppppuVar13;
        }
      }
      ppppuVar13 = &local_68;
      if (0xf < local_50) {
        ppppuVar13 = (undefined8 ****)local_68;
      }
      FUN_1e5dcc2a7f0(&local_88,ppppuVar13);
    }
    if (0xf < local_50) {
      if ((0xfff < local_50 + 1) &&
         (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    cVar10 = FUN_1e5dce2ba30(param_1,&local_88);
    if (cVar10 != '\0') {
      local_res8 = 0;
      ppppuVar13 = &local_88;
      if (0xf < local_70) {
        ppppuVar13 = (undefined8 ****)local_88;
      }
      dVar19 = (double)FUN_1e5dd0cafd4(ppppuVar13,&local_res8);
      uVar15 = local_70;
      ppppuVar13 = &local_88;
      if (0xf < local_70) {
        ppppuVar13 = (undefined8 ****)local_88;
      }
      if ((local_res8 == (longlong)ppppuVar13 + local_78) &&
         ((dVar19 == 0.0 || (sVar11 = thunk_FUN_1e5dd0e2350(), sVar11 == -1)))) {
        FUN_1e5dce28350(param_2,SUB84(dVar19,0));
        uVar18 = 1;
        uVar15 = local_70;
      }
      else {
        uVar18 = 0;
      }
      goto LAB_1e5dce2af45;
    }
  }
  *param_1 = uVar15;
  uVar18 = 0;
  uVar15 = local_70;
LAB_1e5dce2af45:
  if (0xf < uVar15) {
    if ((0xfff < uVar15 + 1) &&
       (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar18;
}

