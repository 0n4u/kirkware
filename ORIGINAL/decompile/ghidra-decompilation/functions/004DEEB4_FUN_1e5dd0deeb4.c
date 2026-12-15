/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0deeb4
 * RVA: 0x4DEEB4
 * Ghidra symbol: FUN_1e5dd0deeb4
 * Signature: undefined FUN_1e5dd0deeb4(void)
 */

undefined8 FUN_1e5dd0deeb4(longlong param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  
  FUN_1e5dd16b110(param_1,0,0x1ca);
  iVar2 = 0;
  if (*param_2 != 0) {
    if ((*param_2 != 0x2e) || (param_2[1] == 0)) {
      do {
        uVar4 = FUN_1e5dd0ebe40(param_2,&DAT_1e5dd1f74e0);
        if (uVar4 == 0) {
          return 0xffffffff;
        }
        sVar1 = param_2[uVar4];
        if (iVar2 == 0) {
          if (0x3f < uVar4) {
            return 0xffffffff;
          }
          iVar3 = FUN_1e5dd0ebcf0();
          if (iVar3 != 0) goto LAB_1e5dd0df003;
          if (sVar1 != 0x2e) goto LAB_1e5dd0defb6;
          iVar2 = 1;
        }
        else {
          if (iVar2 == 1) {
            if (0x3f < uVar4) {
              return 0xffffffff;
            }
            if (sVar1 == 0x5f) {
              return 0xffffffff;
            }
          }
          else {
            if (iVar2 != 2) {
              return 0xffffffff;
            }
            if (0xf < uVar4) {
              return 0xffffffff;
            }
            if ((sVar1 != 0) && (sVar1 != 0x2c)) {
              return 0xffffffff;
            }
          }
          iVar3 = FUN_1e5dd0ebcf0();
          if (iVar3 != 0) goto LAB_1e5dd0df003;
LAB_1e5dd0defb6:
          if (sVar1 == 0x2c) {
            return 0;
          }
          if (sVar1 == 0) {
            return 0;
          }
        }
        param_2 = param_2 + uVar4 + 1;
        iVar2 = iVar2 + 1;
      } while( true );
    }
    iVar2 = FUN_1e5dd0ebcf0();
    if (iVar2 != 0) {
LAB_1e5dd0df003:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    *(undefined2 *)(param_1 + 0x11e) = 0;
  }
  return 0;
}

