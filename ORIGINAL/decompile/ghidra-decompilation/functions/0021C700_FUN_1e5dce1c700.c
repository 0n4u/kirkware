/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1c700
 * RVA: 0x21C700
 * Ghidra symbol: FUN_1e5dce1c700
 * Signature: undefined FUN_1e5dce1c700(void)
 */

void FUN_1e5dce1c700(char *param_1,float *param_2,uint param_3)

{
  char *pcVar1;
  longlong lVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float local_res20;
  float local_res24;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar11;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar12;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar13;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  lVar2 = DAT_1e5dd3ea8c8;
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  cVar3 = FUN_1e5dcdd7b70(2);
  if (cVar3 != '\0') {
    if (param_1 != (char *)0x0) {
      pcVar4 = param_1;
      if (param_1 != &DAT_ffffffffffffffff) {
        while (*pcVar4 != '\0') {
          pcVar1 = pcVar4 + 1;
          if (((*pcVar4 == '#') && (*pcVar1 == '#')) ||
             (pcVar4 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
        }
      }
      if (param_1 < pcVar4) {
        FUN_1e5dce08010(param_1,pcVar4,0);
        FUN_1e5dce0d050();
      }
    }
    fVar10 = *(float *)(lVar2 + 0x3930);
    local_res20 = fVar10 + fVar10 + *(float *)(lVar2 + 0x3d80) * 3.0;
    fVar10 = 1.0;
    local_3c = fVar10;
    if ((param_3 & 2) == 0) {
      local_3c = param_2[3];
    }
    local_48 = *param_2;
    local_44 = param_2[1];
    local_40 = param_2[2];
    if (0.0 <= local_48) {
      fVar9 = fVar10;
      if (local_48 <= 1.0) {
        fVar9 = local_48;
      }
    }
    else {
      fVar9 = 0.0;
    }
    iVar8 = (int)(fVar9 * 255.0 + 0.5);
    if (0.0 <= local_44) {
      fVar9 = fVar10;
      if (local_44 <= 1.0) {
        fVar9 = local_44;
      }
    }
    else {
      fVar9 = 0.0;
    }
    iVar7 = (int)(fVar9 * 255.0 + 0.5);
    if (0.0 <= local_40) {
      if (local_40 <= 1.0) {
        fVar10 = local_40;
      }
    }
    else {
      fVar10 = 0.0;
    }
    iVar6 = (int)(fVar10 * 255.0 + 0.5);
    if ((param_3 & 2) == 0) {
      fVar10 = param_2[3];
      if (0.0 <= fVar10) {
        fVar9 = 1.0;
        if (fVar10 <= 1.0) {
          fVar9 = fVar10;
        }
      }
      else {
        fVar9 = 0.0;
      }
      iVar5 = (int)(fVar9 * 255.0 + 0.5);
    }
    else {
      iVar5 = 0xff;
    }
    local_res24 = local_res20;
    FUN_1e5dce1be80("##preview",&local_48,param_3 & 0x18060002 | 0x40,&local_res20);
    FUN_1e5dcdd6870(0,0xbf800000);
    if (((param_3 >> 0x1b & 1) == 0) && ((param_3 & 0x18000000) != 0)) {
      if ((param_3 >> 0x1c & 1) != 0) {
        if ((param_3 & 2) == 0) {
          FUN_1e5dce08800("H: %.3f, S: %.3f, V: %.3f, A: %.3f",(double)*param_2,(double)param_2[1],
                          (double)param_2[2],(double)param_2[3]);
        }
        else {
          FUN_1e5dce08800("H: %.3f, S: %.3f, V: %.3f",(double)*param_2,(double)param_2[1],
                          (double)param_2[2]);
        }
      }
    }
    else if ((param_3 & 2) == 0) {
      FUN_1e5dce08800("#%02X%02X%02X%02X\nR:%d, G:%d, B:%d, A:%d\n(%.3f, %.3f, %.3f, %.3f)",iVar8,
                      iVar7,iVar6,CONCAT44(uVar11,iVar5),iVar8,iVar7,CONCAT44(uVar12,iVar6),
                      CONCAT44(uVar13,iVar5),(double)*param_2,(double)param_2[1],(double)param_2[2],
                      (double)param_2[3]);
    }
    else {
      FUN_1e5dce08800("#%02X%02X%02X\nR: %d, G: %d, B: %d\n(%.3f, %.3f, %.3f)",iVar8,iVar7,iVar6,
                      CONCAT44(uVar11,iVar8),iVar7,iVar6,(double)*param_2,(double)param_2[1],
                      (double)param_2[2]);
    }
    FUN_1e5dcdd2910();
  }
  return;
}

