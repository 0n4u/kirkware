/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1003e0
 * RVA: 0x5003E0
 * Ghidra symbol: FUN_1e5dd1003e0
 * Signature: undefined FUN_1e5dd1003e0(void)
 */

ulonglong FUN_1e5dd1003e0(int *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  int local_res8 [2];
  undefined1 local_198 [8];
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  longlong local_120;
  longlong local_118;
  undefined1 local_d8 [8];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  longlong local_60;
  longlong local_58;
  
  if (*param_1 == 6) {
    iVar1 = FUN_1e5dd11eb30(param_1,local_res8);
    if (iVar1 != 0) {
      return 0xffffc600;
    }
  }
  else {
    FUN_1e5dd1104f0(local_198);
    uVar2 = FUN_1e5dd0ffb80(param_1,local_198);
    if (uVar2 == 0) {
      FUN_1e5dd1104f0(local_d8);
      piVar4 = (int *)FUN_1e5dd110590();
      iVar1 = *piVar4;
      while (iVar1 != 0) {
        FUN_1e5dd1103e0(local_d8);
        uVar2 = FUN_1e5dd113140(local_d8,*piVar4);
        if (uVar2 != 0) break;
        if (((((local_120 == local_60) && (local_118 == local_58)) &&
             (iVar1 = FUN_1e5dd1053e0(local_190,local_d0), iVar1 == 0)) &&
            ((iVar1 = FUN_1e5dd1053e0(local_180,local_c0), iVar1 == 0 &&
             (iVar1 = FUN_1e5dd1053e0(local_170,local_b0), iVar1 == 0)))) &&
           ((iVar1 = FUN_1e5dd1053e0(local_130,local_70), iVar1 == 0 &&
            ((iVar1 = FUN_1e5dd1053e0(local_160,local_a0), iVar1 == 0 &&
             (iVar1 = FUN_1e5dd1053e0(local_140,local_80), iVar1 == 0)))))) {
          iVar1 = FUN_1e5dd108150(local_90,0);
          iVar3 = FUN_1e5dd108150(local_150,0);
          if (iVar3 == iVar1) break;
        }
        piVar4 = piVar4 + 1;
        iVar1 = *piVar4;
      }
      FUN_1e5dd1103e0(local_d8);
      local_res8[0] = *piVar4;
      if ((uVar2 == 0) && (*piVar4 == 0)) {
        uVar2 = 0xffffb180;
      }
    }
    FUN_1e5dd107710(local_130);
    FUN_1e5dd107710(local_190);
    FUN_1e5dd107710(local_180);
    FUN_1e5dd107710(local_170);
    FUN_1e5dd110a80(local_160);
    if (uVar2 != 0) {
      return (ulonglong)uVar2;
    }
  }
  uVar5 = FUN_1e5dd11d720(param_2,local_res8[0]);
  return uVar5;
}

