/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd052350
 * RVA: 0x452350
 * Ghidra symbol: FUN_1e5dd052350
 * Signature: undefined FUN_1e5dd052350(void)
 */

void FUN_1e5dd052350(longlong param_1,longlong param_2,uint param_3)

{
  ulonglong uVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  ulonglong uVar5;
  uint local_res8 [2];
  ulonglong local_res20;
  
  uVar5 = (ulonglong)param_3;
  if ((*(uint *)(param_1 + 0x164) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x164) & 4) != 0) {
    FUN_1e5dd04f980(param_1,uVar5);
    FUN_1e5dd044ac0(param_1,"out of place");
    return;
  }
  if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x4000) != 0)) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"duplicate");
    return;
  }
  if (param_3 < 4) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"invalid");
    return;
  }
  pcVar4 = (char *)FUN_1e5dd053aa0(param_1,param_3 + 1,2);
  if (pcVar4 != (char *)0x0) {
    FUN_1e5dd04db90(param_1,pcVar4,uVar5);
    FUN_1e5dd0460f0(param_1,pcVar4,uVar5);
    pcVar4[uVar5] = '\0';
    iVar3 = FUN_1e5dd04f980(param_1,0);
    if (iVar3 == 0) {
      if (1 < (byte)(*pcVar4 - 1U)) {
        FUN_1e5dd044ac0(param_1,"invalid unit");
        return;
      }
      local_res20 = 1;
      local_res8[0] = 0;
      iVar3 = FUN_1e5dd0463b0(pcVar4,uVar5,local_res8,&local_res20);
      if (((iVar3 == 0) || (uVar5 <= local_res20)) ||
         (pcVar2 = pcVar4 + local_res20, uVar1 = local_res20 + 1, local_res20 = uVar1,
         *pcVar2 != '\0')) {
        pcVar4 = "bad width format";
      }
      else if ((local_res8[0] & 0x188) == 0x108) {
        local_res8[0] = 0;
        iVar3 = FUN_1e5dd0463b0(pcVar4,uVar5,local_res8,&local_res20);
        if ((iVar3 == 0) || (local_res20 != uVar5)) {
          pcVar4 = "bad height format";
        }
        else {
          if ((local_res8[0] & 0x188) == 0x108) {
            FUN_1e5dd04e900(param_1,param_2,*pcVar4,pcVar4 + 1,pcVar4 + uVar1);
            return;
          }
          pcVar4 = "non-positive height";
        }
      }
      else {
        pcVar4 = "non-positive width";
      }
      FUN_1e5dd044ac0(param_1,pcVar4);
    }
    return;
  }
  FUN_1e5dd044ac0(param_1,"out of memory");
  FUN_1e5dd04f980(param_1,param_3);
  return;
}

