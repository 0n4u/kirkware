/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d4b64
 * RVA: 0x4D4B64
 * Ghidra symbol: truncate_ctrl_z_if_present
 * Signature: int __cdecl truncate_ctrl_z_if_present(int param_1)
 */

/* Library Function - Single Match
    int __cdecl truncate_ctrl_z_if_present(int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl truncate_ctrl_z_if_present(int param_1)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  short local_res8 [4];
  
  bVar1 = *(byte *)((&DAT_1e5dd3e5cd0)[(longlong)param_1 >> 6] + 0x38 +
                   (ulonglong)(param_1 & 0x3f) * 0x48);
  if (((bVar1 & 0x48) == 0) && ((char)bVar1 < '\0')) {
    lVar3 = FUN_1e5dd0d7a2c(param_1,0xffffffffffffffff,2);
    if (lVar3 == -1) {
      piVar4 = (int *)FUN_1e5dd0c5c4c();
      if (*piVar4 == 0x83) goto LAB_1e5dd0d4c13;
    }
    else {
      local_res8[0] = 0;
      iVar2 = FUN_1e5dd0da4d4(param_1,local_res8,1);
      if ((iVar2 == 0) && (local_res8[0] == 0x1a)) {
        iVar2 = FUN_1e5dd0e689c(param_1,lVar3);
        if (iVar2 == -1) goto LAB_1e5dd0d4bc6;
      }
      lVar3 = FUN_1e5dd0d7a2c(param_1,0,0);
      if (lVar3 != -1) goto LAB_1e5dd0d4c13;
    }
LAB_1e5dd0d4bc6:
    piVar4 = (int *)FUN_1e5dd0c5c70();
    iVar2 = *piVar4;
  }
  else {
LAB_1e5dd0d4c13:
    iVar2 = 0;
  }
  return iVar2;
}

