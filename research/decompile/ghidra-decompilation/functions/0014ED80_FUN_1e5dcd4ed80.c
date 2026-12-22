/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4ed80
 * RVA: 0x14ED80
 * Ghidra symbol: FUN_1e5dcd4ed80
 * Signature: undefined FUN_1e5dcd4ed80(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd4ee93) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd4efa0) */

longlong * FUN_1e5dcd4ed80(longlong *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  ulonglong uVar2;
  char cVar3;
  byte bVar4;
  ulonglong uVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong local_res10;
  undefined8 ***local_res18;
  undefined8 ***local_res20;
  undefined8 ***local_c0;
  longlong lStack_b8;
  ulonglong local_b0;
  ulonglong uStack_a8;
  undefined8 ***local_a0;
  undefined8 uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  undefined8 ***local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  
  if ((param_2[2] & 1) == 0) {
    lStack_b8 = 0;
    local_b0 = 0;
    uStack_a8 = 0xf;
    local_c0 = (undefined8 ****)0x0;
    FUN_1e5dcc1e9f0(&local_c0,(ulonglong)param_2[2] >> 1);
    local_res10 = 0;
    uVar5 = param_2[2];
    uVar10 = uStack_a8;
    if (uVar5 != 0) {
      do {
        local_70 = 0;
        uStack_68 = 0;
        local_80 = (undefined8 ****)0x0;
        uStack_78 = 0;
        uVar5 = (ulonglong)(uVar5 != local_res10);
        puVar7 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar7 = (undefined8 *)*param_2;
        }
        if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar5 < 0x10) {
          uStack_68 = 0xf;
          local_70 = uVar5;
          FUN_1e5dd16b4d0(&local_80,(longlong)puVar7 + local_res10,uVar5);
          *(undefined1 *)((longlong)&local_80 + uVar5) = 0;
        }
        else {
          ppppuVar8 = (undefined8 ****)FUN_1e5dcc108e0(0x17);
          local_80 = ppppuVar8;
          local_70 = uVar5;
          uStack_68 = 0x16;
          FUN_1e5dd16b4d0(ppppuVar8,(longlong)puVar7 + local_res10,uVar5);
          *(undefined1 *)(uVar5 + (longlong)ppppuVar8) = 0;
        }
        piVar6 = (int *)FUN_1e5dd0c5c70();
        ppppuVar8 = &local_80;
        if (0xf < uStack_68) {
          ppppuVar8 = (undefined8 ****)local_80;
        }
        *piVar6 = 0;
        cVar3 = FUN_1e5dd0c6a98(ppppuVar8,&local_res18,0x10);
        if (ppppuVar8 == (undefined8 ****)local_res18) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d61c("invalid stoi argument");
        }
        if (*piVar6 == 0x22) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d664("stoi argument out of range");
        }
        local_a0 = (undefined8 ****)0x0;
        uStack_98 = 0;
        local_90 = 0;
        uStack_88 = 0;
        uVar5 = local_res10 + 1;
        if ((ulonglong)param_2[2] < uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc20e30();
        }
        uVar9 = (ulonglong)(param_2[2] != uVar5);
        puVar7 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar7 = (undefined8 *)*param_2;
        }
        if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar9 < 0x10) {
          uStack_88 = 0xf;
          local_90 = uVar9;
          FUN_1e5dd16b4d0(&local_a0,(longlong)puVar7 + uVar5,uVar9);
          *(undefined1 *)((longlong)&local_a0 + uVar9) = 0;
        }
        else {
          ppppuVar8 = (undefined8 ****)FUN_1e5dcc108e0(0x17);
          local_a0 = ppppuVar8;
          local_90 = uVar9;
          uStack_88 = 0x16;
          FUN_1e5dd16b4d0(ppppuVar8,(longlong)puVar7 + uVar5,uVar9);
          *(undefined1 *)((longlong)ppppuVar8 + uVar9) = 0;
        }
        piVar6 = (int *)FUN_1e5dd0c5c70();
        ppppuVar8 = &local_a0;
        if (0xf < uStack_88) {
          ppppuVar8 = (undefined8 ****)local_a0;
        }
        *piVar6 = 0;
        bVar4 = FUN_1e5dd0c6a98(ppppuVar8,&local_res20);
        if (ppppuVar8 == (undefined8 ****)local_res20) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d61c("invalid stoi argument");
        }
        if (*piVar6 == 0x22) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d664("stoi argument out of range");
        }
        bVar4 = cVar3 << 4 | bVar4;
        if (0xf < uStack_88) {
          if ((0xfff < uStack_88 + 1) &&
             (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_90 = 0;
        uStack_88 = 0xf;
        local_a0 = (undefined8 ***)((ulonglong)local_a0 & 0xffffffffffffff00);
        if (0xf < uStack_68) {
          if ((0xfff < uStack_68 + 1) &&
             (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        uVar5 = local_b0;
        if (local_b0 < uVar10) {
          ppppuVar8 = &local_c0;
          if (0xf < uVar10) {
            ppppuVar8 = (undefined8 ****)local_c0;
          }
          pbVar1 = (byte *)((longlong)ppppuVar8 + local_b0);
          local_b0 = local_b0 + 1;
          *pbVar1 = bVar4;
          *(undefined1 *)((longlong)ppppuVar8 + uVar5 + 1) = 0;
          uVar11 = uStack_a8;
        }
        else {
          if (local_b0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          uVar9 = local_b0 + 1;
          uVar11 = uVar9 | 0xf;
          if (uVar11 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar10 >> 1) < uVar10) {
              uVar11 = 0x7fffffffffffffff;
            }
            else {
              uVar2 = uVar10 + (uVar10 >> 1);
              if (uVar11 < uVar2) {
                uVar11 = uVar2;
              }
            }
          }
          else {
            uVar11 = 0x7fffffffffffffff;
          }
          ppppuVar8 = (undefined8 ****)FUN_1e5dcc108e0(uVar11 + 1);
          local_b0 = uVar9;
          uStack_a8 = uVar11;
          if (uVar10 < 0x10) {
            FUN_1e5dd16b4d0(ppppuVar8,&local_c0,uVar5);
            *(byte *)((longlong)ppppuVar8 + uVar5) = bVar4;
            *(undefined1 *)((longlong)ppppuVar8 + uVar5 + 1) = 0;
            local_c0 = ppppuVar8;
          }
          else {
            FUN_1e5dd16b4d0(ppppuVar8,local_c0,uVar5);
            *(byte *)((longlong)ppppuVar8 + uVar5) = bVar4;
            *(undefined1 *)((longlong)ppppuVar8 + uVar5 + 1) = 0;
            FUN_1e5dcc11830(&local_c0,local_c0,uVar10);
            local_c0 = ppppuVar8;
          }
        }
        local_res10 = local_res10 + 2;
        uVar5 = param_2[2];
        uVar10 = uVar11;
      } while (local_res10 < uVar5);
    }
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = (longlong)local_c0;
    param_1[1] = lStack_b8;
    param_1[2] = local_b0;
    param_1[3] = uStack_a8;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
  }
  return param_1;
}

