/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea5660
 * RVA: 0x2A5660
 * Ghidra symbol: FUN_1e5dcea5660
 * Signature: undefined FUN_1e5dcea5660(void)
 */

longlong * FUN_1e5dcea5660(longlong *param_1)

{
  ulonglong uVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  int iVar6;
  char *pcVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  
  iVar13 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  pcVar7 = (char *)FUN_1e5dcc108e0(0x40);
  builtin_strncpy(pcVar7,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789",0x3f);
  do {
    iVar6 = FUN_1e5dd0c241c();
    uVar9 = (ulonglong)iVar6;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar9;
    lVar10 = SUB168(ZEXT816(0xc9714fbcda3ac11) * auVar5,8);
    cVar2 = pcVar7[uVar9 + ((uVar9 - lVar10 >> 1) + lVar10 >> 5) * -0x3d];
    uVar9 = param_1[2];
    uVar3 = param_1[3];
    if (uVar9 < uVar3) {
      param_1[2] = uVar9 + 1;
      plVar8 = param_1;
      if (0xf < uVar3) {
        plVar8 = (longlong *)*param_1;
      }
      *(char *)((longlong)plVar8 + uVar9) = cVar2;
      *(undefined1 *)((longlong)plVar8 + uVar9 + 1) = 0;
    }
    else {
      if (uVar9 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      uVar11 = uVar9 + 1 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
          uVar11 = 0x7fffffffffffffff;
        }
        else {
          uVar1 = uVar3 + (uVar3 >> 1);
          if (uVar11 < uVar1) {
            uVar11 = uVar1;
          }
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      lVar10 = FUN_1e5dcc108e0(uVar11 + 1);
      param_1[2] = uVar9 + 1;
      param_1[3] = uVar11;
      if (uVar3 < 0x10) {
        FUN_1e5dd16b4d0(lVar10,param_1);
        *(char *)(uVar9 + lVar10) = cVar2;
        *(undefined1 *)(uVar9 + 1 + lVar10) = 0;
      }
      else {
        lVar4 = *param_1;
        FUN_1e5dd16b4d0(lVar10,lVar4);
        *(char *)(uVar9 + lVar10) = cVar2;
        *(undefined1 *)(uVar9 + 1 + lVar10) = 0;
        lVar12 = lVar4;
        if ((0xfff < uVar3 + 1) &&
           (lVar12 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar12) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(lVar12);
      }
      *param_1 = lVar10;
    }
    iVar13 = iVar13 + 1;
    if (0xb < iVar13) {
      thunk_FUN_1e5dcd2e250(pcVar7,0x40);
      return param_1;
    }
  } while( true );
}

