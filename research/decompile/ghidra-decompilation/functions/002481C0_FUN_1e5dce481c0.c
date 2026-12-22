/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce481c0
 * RVA: 0x2481C0
 * Ghidra symbol: FUN_1e5dce481c0
 * Signature: undefined FUN_1e5dce481c0(void)
 */

undefined8 FUN_1e5dce481c0(undefined8 *param_1,ulonglong param_2,undefined8 param_3)

{
  byte bVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong local_38 [3];
  ulonglong local_20;
  
  plVar2 = (longlong *)*param_1;
  puVar4 = (undefined8 *)*plVar2;
  if (param_2 < (ulonglong)puVar4[2]) {
    do {
      if (0xf < (ulonglong)puVar4[3]) {
        puVar4 = (undefined8 *)*puVar4;
      }
      iVar3 = isspace((uint)*(byte *)((longlong)puVar4 + param_2));
      if (iVar3 == 0) break;
      puVar4 = (undefined8 *)*plVar2;
      param_2 = param_2 + 1;
    } while (param_2 < (ulonglong)puVar4[2]);
  }
  puVar4 = (undefined8 *)param_1[1];
  if (param_2 < (ulonglong)puVar4[2]) {
    if (0xf < (ulonglong)puVar4[3]) {
      puVar4 = (undefined8 *)*puVar4;
    }
    bVar1 = *(byte *)((longlong)puVar4 + param_2);
    iVar3 = isalpha((uint)bVar1);
    if ((iVar3 != 0) || (bVar1 == 0x5f)) {
      puVar4 = (undefined8 *)param_1[1];
      uVar7 = param_2 + 1;
      if (uVar7 < (ulonglong)puVar4[2]) {
        do {
          if (0xf < (ulonglong)puVar4[3]) {
            puVar4 = (undefined8 *)*puVar4;
          }
          bVar1 = *(byte *)((longlong)puVar4 + uVar7);
          iVar3 = isalnum((uint)bVar1);
          if ((iVar3 == 0) && (bVar1 != 0x5f)) break;
          puVar4 = (undefined8 *)param_1[1];
          uVar7 = uVar7 + 1;
        } while (uVar7 < (ulonglong)puVar4[2]);
      }
      puVar4 = (undefined8 *)param_1[1];
      local_38[0] = 0;
      local_38[1] = 0;
      if ((ulonglong)puVar4[2] < param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      uVar6 = puVar4[2] - param_2;
      uVar8 = uVar7 - param_2;
      if (uVar6 < uVar7 - param_2) {
        uVar8 = uVar6;
      }
      if (0xf < (ulonglong)puVar4[3]) {
        puVar4 = (undefined8 *)*puVar4;
      }
      if (uVar8 < 0x8000000000000000) {
        local_38[2] = uVar8;
        if (uVar8 < 0x10) {
          local_20 = 0xf;
          FUN_1e5dd16b4d0(local_38,(longlong)puVar4 + param_2);
          *(undefined1 *)((longlong)local_38 + uVar8) = 0;
        }
        else {
          uVar6 = uVar8 | 0xf;
          uVar7 = 0x7fffffffffffffff;
          if ((uVar6 < 0x8000000000000000) && (uVar7 = uVar6, uVar6 < 0x16)) {
            uVar7 = 0x16;
          }
          lVar5 = FUN_1e5dcc108e0(uVar7 + 1);
          local_38[0] = lVar5;
          local_20 = uVar7;
          FUN_1e5dd16b4d0(lVar5,(longlong)puVar4 + param_2);
          *(undefined1 *)(uVar8 + lVar5) = 0;
        }
        FUN_1e5dcc1eb30(param_3,local_38);
        if (0xf < local_20) {
          if (0xfff < local_20 + 1) {
            if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        return 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
  }
  return 0;
}

