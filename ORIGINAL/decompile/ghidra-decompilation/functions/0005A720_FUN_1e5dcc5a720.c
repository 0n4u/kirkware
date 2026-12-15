/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5a720
 * RVA: 0x5A720
 * Ghidra symbol: FUN_1e5dcc5a720
 * Signature: undefined FUN_1e5dcc5a720(void)
 */

int FUN_1e5dcc5a720(undefined8 param_1)

{
  int iVar1;
  longlong lVar2;
  LPCSTR lpModuleName;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  longlong unaff_GS_OFFSET;
  undefined1 local_a0 [24];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [40];
  
  iVar1 = DAT_1e5dd3ea178;
  if (DAT_1e5dd3e8faf == '\0') {
    DAT_1e5dd3e8faf = '\x01';
    lVar2 = FUN_1e5dcc0f3b0();
    if (lVar2 == 0) {
      DAT_1e5dd3ea198 = GetModuleHandleA((LPCSTR)0x0);
    }
    else {
      lpModuleName = (LPCSTR)FUN_1e5dcc0f3c0(param_1);
      DAT_1e5dd3ea198 = GetModuleHandleA(lpModuleName);
    }
    if (DAT_1e5dd3ea198 == (HMODULE)0x0) {
      thunk_FUN_1e5dcc10ce0(param_1);
      iVar1 = -1;
    }
    else {
      iVar1 = FUN_1e5dcc56b30(DAT_1e5dd3ea198);
      if (iVar1 == 0) {
        if (*(int *)(*(longlong *)
                      (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) + 0x10) <
            DAT_1e5dd76e4f0) {
          FUN_1e5dd09be68(&DAT_1e5dd76e4f0);
          if (DAT_1e5dd76e4f0 == -1) {
            puVar3 = (undefined1 *)FUN_1e5dcc19db0(local_58,&DAT_1e5dd261e78);
            puVar5 = local_a0;
            for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
              *puVar5 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar5 = puVar5 + 1;
            }
            puVar3 = local_a0;
            puVar5 = local_88;
            for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
              *puVar5 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar5 = puVar5 + 1;
            }
            DAT_1e5dd76e4f8 = FUN_1e5dcc52820(DAT_1e5dd3ea198,local_88);
            _Init_thread_footer(&DAT_1e5dd76e4f0);
          }
        }
        if (DAT_1e5dd76e4f8 != 0) {
          uVar4 = FUN_1e5dcc52a00(DAT_1e5dd76e4f8,1,5,1);
          FUN_1e5dcf00360();
          FUN_1e5dcf003f0(uVar4,FUN_1e5dcc581f0,&DAT_1e5dd3ea568);
          FUN_1e5dcf00990(uVar4);
        }
        if (*(int *)(*(longlong *)
                      (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) + 0x10) <
            DAT_1e5dd76e508) {
          FUN_1e5dd09be68(&DAT_1e5dd76e508);
          if (DAT_1e5dd76e508 == -1) {
            puVar3 = (undefined1 *)FUN_1e5dcc19db0(local_48,&DAT_1e5dd261e88);
            puVar5 = local_78;
            for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
              *puVar5 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar5 = puVar5 + 1;
            }
            puVar3 = local_78;
            puVar5 = local_68;
            for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
              *puVar5 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar5 = puVar5 + 1;
            }
            DAT_1e5dd76e500 = FUN_1e5dcc52820(DAT_1e5dd3ea198,local_68);
            _Init_thread_footer(&DAT_1e5dd76e508);
          }
        }
        lVar2 = DAT_1e5dd76e500;
        if (DAT_1e5dd76e500 != 0) {
          FUN_1e5dcf00360();
          FUN_1e5dcf003f0(lVar2,FUN_1e5dcc58230,&DAT_1e5dd3ea578);
          FUN_1e5dcf00990(lVar2);
        }
        FUN_1e5dcf00360();
        FUN_1e5dcf003f0(DAT_1e5dd3ea348,FUN_1e5dcc56e70,&DAT_1e5dd3ea170);
        FUN_1e5dcf00990(DAT_1e5dd3ea348);
        FUN_1e5dcc57590();
        uVar4 = FUN_1e5dcc0ca20(local_38,&DAT_1e5dd261e9c);
        FUN_1e5dcc57550(uVar4,FUN_1e5dcc59df0);
        FUN_1e5dcc5f830();
        FUN_1e5dcd4e1e0();
        FUN_1e5dcc63e60();
        FUN_1e5dcc6bb70();
        FUN_1e5dcd62260();
        FUN_1e5dcc78c20();
        FUN_1e5dcd622e0();
        FUN_1e5dcd2dde0();
        FUN_1e5dcc63ee0();
        FUN_1e5dcd2e080();
        thunk_FUN_1e5dcc10ce0(param_1);
        iVar1 = 0;
      }
      else {
        DAT_1e5dd3ea178 = iVar1;
        thunk_FUN_1e5dcc10ce0(param_1);
      }
    }
  }
  else {
    thunk_FUN_1e5dcc10ce0(param_1);
  }
  return iVar1;
}

