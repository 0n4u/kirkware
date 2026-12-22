/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd6a940
 * RVA: 0x16A940
 * Ghidra symbol: FUN_1e5dcd6a940
 * Signature: undefined FUN_1e5dcd6a940(void)
 */

longlong * FUN_1e5dcd6a940(longlong *param_1,byte *param_2)

{
  byte *pbVar1;
  ulonglong uVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  char *pcVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  char local_res10 [8];
  byte *local_res18;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  pbVar1 = param_2 + 0x10;
  FUN_1e5dcc1e9f0(0,*(longlong *)pbVar1 + 8);
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    param_2 = *(byte **)param_2;
  }
  local_res18 = param_2 + *(longlong *)pbVar1;
  if (param_2 != local_res18) {
    do {
      bVar3 = *param_2;
      if (bVar3 == 0x5c) {
        lVar10 = 2;
        pcVar7 = "\\\\";
LAB_1e5dcd6ab96:
        FUN_1e5dcc2a7f0(param_1,pcVar7,lVar10);
      }
      else {
        if (bVar3 == 0x22) {
          lVar10 = 2;
          pcVar7 = "\\\"";
          goto LAB_1e5dcd6ab96;
        }
        if (bVar3 == 10) {
          lVar10 = 2;
          pcVar7 = "\\n";
          goto LAB_1e5dcd6ab96;
        }
        if (bVar3 == 9) {
          lVar10 = 2;
          pcVar7 = "\\t";
          goto LAB_1e5dcd6ab96;
        }
        if (bVar3 == 0xd) {
          lVar10 = 2;
          pcVar7 = "\\r";
          goto LAB_1e5dcd6ab96;
        }
        if ((bVar3 < 0x20) || (bVar3 == 0x7f)) {
          FUN_1e5dcc2b4f0(local_res10,8,"\\%03d");
          lVar11 = -1;
          do {
            lVar10 = lVar11 + 1;
            lVar9 = lVar11 + 1;
            lVar11 = lVar10;
          } while (local_res10[lVar9] != '\0');
          pcVar7 = local_res10;
          goto LAB_1e5dcd6ab96;
        }
        uVar4 = param_1[2];
        uVar5 = param_1[3];
        if (uVar4 < uVar5) {
          param_1[2] = uVar4 + 1;
          plVar6 = param_1;
          if (0xf < uVar5) {
            plVar6 = (longlong *)*param_1;
          }
          *(byte *)((longlong)plVar6 + uVar4) = bVar3;
          *(undefined1 *)((longlong)plVar6 + uVar4 + 1) = 0;
        }
        else {
          if (uVar4 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          uVar8 = uVar4 + 1 | 0xf;
          if (uVar8 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
              uVar8 = 0x7fffffffffffffff;
            }
            else {
              uVar2 = uVar5 + (uVar5 >> 1);
              if (uVar8 < uVar2) {
                uVar8 = uVar2;
              }
            }
          }
          else {
            uVar8 = 0x7fffffffffffffff;
          }
          lVar10 = FUN_1e5dcc108e0(uVar8 + 1);
          param_1[2] = uVar4 + 1;
          param_1[3] = uVar8;
          if (uVar5 < 0x10) {
            FUN_1e5dd16b4d0(lVar10,param_1);
            *(byte *)(uVar4 + lVar10) = bVar3;
            *(undefined1 *)(uVar4 + 1 + lVar10) = 0;
            *param_1 = lVar10;
          }
          else {
            lVar11 = *param_1;
            FUN_1e5dd16b4d0(lVar10,lVar11);
            *(byte *)(uVar4 + lVar10) = bVar3;
            *(undefined1 *)(uVar4 + 1 + lVar10) = 0;
            lVar9 = lVar11;
            if ((0xfff < uVar5 + 1) &&
               (lVar9 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar9) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(lVar9);
            *param_1 = lVar10;
          }
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 != local_res18);
  }
  return param_1;
}

