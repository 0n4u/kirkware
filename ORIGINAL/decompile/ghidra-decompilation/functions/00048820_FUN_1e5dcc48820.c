/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc48820
 * RVA: 0x48820
 * Ghidra symbol: FUN_1e5dcc48820
 * Signature: undefined FUN_1e5dcc48820(void)
 */

longlong * FUN_1e5dcc48820(longlong param_1,longlong *param_2)

{
  ulonglong uVar1;
  byte bVar2;
  byte *pbVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  byte *pbVar11;
  undefined8 local_50;
  undefined1 local_48;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  pbVar11 = *(byte **)(param_1 + 0x38);
  pbVar3 = *(byte **)(param_1 + 0x40);
  do {
    if (pbVar11 == pbVar3) {
      return param_2;
    }
    bVar2 = *pbVar11;
    if (bVar2 < 0x20) {
      local_50 = 0;
      local_48 = 0;
      FUN_1e5dcc2b4f0(&local_50,9,"<U+%.4X>");
      lVar8 = -1;
      do {
        lVar6 = lVar8 + 1;
        lVar8 = lVar8 + 1;
      } while (*(char *)((longlong)&local_50 + lVar6) != '\0');
      FUN_1e5dcc2a7f0(param_2,&local_50);
    }
    else {
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      if (uVar4 < uVar5) {
        param_2[2] = uVar4 + 1;
        plVar7 = param_2;
        if (0xf < uVar5) {
          plVar7 = (longlong *)*param_2;
        }
        *(byte *)((longlong)plVar7 + uVar4) = bVar2;
        *(undefined1 *)((longlong)plVar7 + uVar4 + 1) = 0;
      }
      else {
        if (uVar4 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar9 = uVar4 + 1 | 0xf;
        if (uVar9 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
            uVar9 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = uVar5 + (uVar5 >> 1);
            if (uVar9 < uVar1) {
              uVar9 = uVar1;
            }
          }
        }
        else {
          uVar9 = 0x7fffffffffffffff;
        }
        lVar8 = FUN_1e5dcc108e0(uVar9 + 1);
        param_2[2] = uVar4 + 1;
        param_2[3] = uVar9;
        if (uVar5 < 0x10) {
          FUN_1e5dd16b4d0(lVar8,param_2);
          *(byte *)(uVar4 + lVar8) = bVar2;
          *(undefined1 *)(uVar4 + 1 + lVar8) = 0;
        }
        else {
          lVar6 = *param_2;
          FUN_1e5dd16b4d0(lVar8,lVar6);
          *(byte *)(uVar4 + lVar8) = bVar2;
          *(undefined1 *)(uVar4 + 1 + lVar8) = 0;
          lVar10 = lVar6;
          if ((0xfff < uVar5 + 1) &&
             (lVar10 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(lVar10);
        }
        *param_2 = lVar8;
      }
    }
    pbVar11 = pbVar11 + 1;
  } while( true );
}

