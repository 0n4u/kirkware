/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce13360
 * RVA: 0x213360
 * Ghidra symbol: FUN_1e5dce13360
 * Signature: undefined FUN_1e5dce13360(void)
 */

ulonglong FUN_1e5dce13360(longlong param_1,float param_2,float param_3)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  float local_58;
  float local_54;
  float local_50;
  undefined8 local_4c;
  uint local_44;
  
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar5 = 0;
  fVar9 = 0.0;
  local_4c = 0;
  local_54 = 0.0;
  local_58 = 0.0;
  local_44 = 0;
  uVar1 = uVar5;
  uVar7 = uVar5;
  if ((int)uVar4 < 1) {
LAB_1e5dce1340d:
    iVar6 = (int)uVar7;
    iVar3 = (int)uVar1;
    if (iVar3 < (int)uVar4) {
      if (local_58 <= param_2) {
        if ((param_2 < local_54) && (fVar9 = local_58, 0 < iVar6)) {
          do {
            fVar8 = (float)FUN_1e5dce12c00(param_1,uVar1,uVar5);
            iVar6 = (int)uVar7;
            if (param_2 < fVar8 + fVar9) {
              uVar2 = (int)uVar5 + iVar3;
              uVar4 = uVar2 + 1;
              if (param_2 < fVar8 * 0.5 + fVar9) {
                uVar4 = uVar2;
              }
              return (ulonglong)uVar4;
            }
            uVar4 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar4;
            fVar9 = fVar8 + fVar9;
          } while ((int)uVar4 < iVar6);
        }
        uVar4 = iVar6 + iVar3;
        uVar1 = (ulonglong)uVar4;
        if (*(short *)(*(longlong *)(param_1 + 0x20) + -2 + (longlong)(int)uVar4 * 2) == 10) {
          uVar1 = (ulonglong)(uVar4 - 1);
        }
      }
    }
    else {
LAB_1e5dce13411:
      uVar1 = (ulonglong)uVar4;
    }
  }
  else {
    do {
      FUN_1e5dce12c70(&local_58,param_1,uVar1);
      uVar7 = (ulonglong)local_44;
      if ((int)local_44 < 1) goto LAB_1e5dce13411;
      if (((int)uVar1 == 0) && (param_3 < (float)local_4c + fVar9)) {
        return 0;
      }
      if (param_3 < local_4c._4_4_ + fVar9) goto LAB_1e5dce1340d;
      fVar9 = fVar9 + local_50;
      uVar2 = (int)uVar1 + local_44;
      uVar1 = (ulonglong)uVar2;
    } while ((int)uVar2 < (int)uVar4);
    uVar1 = (ulonglong)uVar4;
  }
  return uVar1;
}

