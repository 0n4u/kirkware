/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8f6c0
 * RVA: 0x8F6C0
 * Ghidra symbol: FUN_1e5dcc8f6c0
 * Signature: undefined FUN_1e5dcc8f6c0(void)
 */

float * FUN_1e5dcc8f6c0(undefined8 param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  float *pfVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined8 extraout_XMM0_Qa;
  undefined8 *local_res10;
  undefined8 *local_78;
  undefined8 *puStack_70;
  longlong local_68;
  undefined1 local_60 [56];
  
  uVar3 = FUN_1e5dcc0f400(local_60,param_1);
  FUN_1e5dcc8f9c0(extraout_XMM0_Qa,&local_78,uVar3);
  pfVar4 = (float *)thunk_FUN_1e5dd09bee4(0x10);
  puVar6 = local_78;
  if (puStack_70 != local_78) {
    piVar5 = (int *)FUN_1e5dd0c5c70();
    if (0xf < (ulonglong)puVar6[3]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    *piVar5 = 0;
    iVar2 = FUN_1e5dd0c6a98(puVar6,&local_res10,10);
    puVar1 = local_78;
    if (puVar6 == local_res10) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d61c("invalid stoi argument");
    }
    if (*piVar5 == 0x22) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d664("stoi argument out of range");
    }
    *pfVar4 = (float)iVar2 / 255.0;
    if (1 < (ulonglong)((longlong)puStack_70 - (longlong)local_78 >> 5)) {
      puVar6 = local_78 + 4;
      piVar5 = (int *)FUN_1e5dd0c5c70();
      if (0xf < (ulonglong)puVar1[7]) {
        puVar6 = (undefined8 *)*puVar6;
      }
      *piVar5 = 0;
      iVar2 = FUN_1e5dd0c6a98(puVar6,&local_res10,10);
      puVar1 = local_78;
      if (puVar6 == local_res10) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d61c("invalid stoi argument");
      }
      if (*piVar5 == 0x22) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d664("stoi argument out of range");
      }
      pfVar4[1] = (float)iVar2 / 255.0;
      if (2 < (ulonglong)((longlong)puStack_70 - (longlong)local_78 >> 5)) {
        puVar6 = local_78 + 8;
        piVar5 = (int *)FUN_1e5dd0c5c70();
        if (0xf < (ulonglong)puVar1[0xb]) {
          puVar6 = (undefined8 *)*puVar6;
        }
        *piVar5 = 0;
        iVar2 = FUN_1e5dd0c6a98(puVar6,&local_res10,10);
        puVar1 = local_78;
        if (puVar6 == local_res10) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d61c("invalid stoi argument");
        }
        if (*piVar5 == 0x22) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d664("stoi argument out of range");
        }
        pfVar4[2] = (float)iVar2 / 255.0;
        if (3 < (ulonglong)((longlong)puStack_70 - (longlong)local_78 >> 5)) {
          puVar6 = local_78 + 0xc;
          piVar5 = (int *)FUN_1e5dd0c5c70();
          if (0xf < (ulonglong)puVar1[0xf]) {
            puVar6 = (undefined8 *)*puVar6;
          }
          *piVar5 = 0;
          iVar2 = FUN_1e5dd0c6a98(puVar6,&local_res10);
          if (puVar6 == local_res10) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd09d61c("invalid stoi argument");
          }
          if (*piVar5 == 0x22) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd09d664("stoi argument out of range");
          }
          pfVar4[3] = (float)iVar2 / 255.0;
          puVar6 = local_78;
          if (local_78 != (undefined8 *)0x0) {
            for (; puVar6 != puStack_70; puVar6 = puVar6 + 4) {
              FUN_1e5dcc10ce0();
            }
            puVar6 = local_78;
            if ((0xfff < (local_68 - (longlong)local_78 & 0xffffffffffffffe0U)) &&
               (puVar6 = (undefined8 *)local_78[-1],
               0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)puVar6)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(puVar6);
            local_78 = (undefined8 *)0x0;
            puStack_70 = (undefined8 *)0x0;
            local_68 = 0;
          }
          FUN_1e5dcc10ce0(param_1);
          return pfVar4;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd2c60();
}

