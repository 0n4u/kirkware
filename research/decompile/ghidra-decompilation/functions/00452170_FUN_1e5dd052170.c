/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd052170
 * RVA: 0x452170
 * Ghidra symbol: FUN_1e5dd052170
 * Signature: undefined FUN_1e5dd052170(void)
 */

void FUN_1e5dd052170(longlong param_1,longlong param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  byte local_18 [16];
  
  if ((*(uint *)(param_1 + 0x164) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x164) & 6) == 0) {
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 2) != 0)) {
      FUN_1e5dd04f980(param_1,param_3);
      FUN_1e5dd044ac0(param_1,"duplicate");
      return;
    }
    if (*(char *)(param_1 + 0x287) == '\x03') {
      uVar6 = 3;
      bVar5 = 8;
    }
    else {
      uVar6 = (uint)*(byte *)(param_1 + 0x28b);
      bVar5 = *(byte *)(param_1 + 0x288);
    }
    if ((param_3 == uVar6) && (param_3 < 5)) {
      local_18[0] = bVar5;
      local_18[1] = bVar5;
      local_18[2] = bVar5;
      local_18[3] = bVar5;
      FUN_1e5dd04db90(param_1,local_18,uVar6);
      FUN_1e5dd0460f0(param_1,local_18,uVar6);
      iVar1 = FUN_1e5dd04f980(param_1,0);
      if (iVar1 == 0) {
        if (uVar6 != 0) {
          pbVar3 = local_18;
          uVar2 = 0;
          do {
            if ((*pbVar3 == 0) || (bVar5 < *pbVar3)) {
              FUN_1e5dd044ac0(param_1,"invalid");
              return;
            }
            uVar2 = uVar2 + 1;
            pbVar3 = pbVar3 + 1;
          } while (uVar2 < uVar6);
        }
        bVar5 = local_18[1];
        bVar4 = local_18[2];
        bVar7 = local_18[3];
        if ((*(byte *)(param_1 + 0x287) & 2) == 0) {
          *(byte *)(param_1 + 0x2fb) = local_18[0];
          bVar5 = local_18[0];
          bVar4 = local_18[0];
          bVar7 = local_18[1];
        }
        *(byte *)(param_1 + 0x2f8) = local_18[0];
        *(byte *)(param_1 + 0x2f9) = bVar5;
        *(byte *)(param_1 + 0x2fa) = bVar4;
        *(byte *)(param_1 + 0x2fc) = bVar7;
        FUN_1e5dd04e8d0(param_1,param_2,param_1 + 0x2f8);
      }
    }
    else {
      FUN_1e5dd044ac0(param_1,"invalid");
      FUN_1e5dd04f980(param_1,param_3);
    }
    return;
  }
  FUN_1e5dd04f980(param_1,param_3);
  FUN_1e5dd044ac0(param_1,"out of place");
  return;
}

