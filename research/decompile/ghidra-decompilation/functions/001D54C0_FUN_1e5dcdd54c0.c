/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd54c0
 * RVA: 0x1D54C0
 * Ghidra symbol: FUN_1e5dcdd54c0
 * Signature: undefined FUN_1e5dcdd54c0(void)
 */

void FUN_1e5dcdd54c0(void)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 local_res8;
  float fStackX_c;
  
  lVar1 = DAT_1e5dd3ea8c8;
  lVar6 = lVar1;
  if (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4068) != 0) {
    fVar11 = *(float *)(DAT_1e5dd3ea8c8 + 0x407c) - *(float *)(DAT_1e5dd3ea8c8 + 0x18);
    *(float *)(DAT_1e5dd3ea8c8 + 0x407c) = fVar11;
    if ((((-256000.0 <= *(float *)(lVar1 + 0xe48)) && (-256000.0 <= *(float *)(lVar1 + 0xe4c))) &&
        (fVar10 = *(float *)(lVar1 + 0xe4c) - *(float *)(lVar1 + 0x4074),
        fVar8 = *(float *)(lVar1 + 0xe48) - *(float *)(lVar1 + 0x4070),
        *(float *)(lVar1 + 0x6c) * *(float *)(lVar1 + 0x6c) < fVar10 * fVar10 + fVar8 * fVar8)) ||
       (fVar11 <= 0.0)) {
      *(undefined4 *)(lVar1 + 0x407c) = 0;
      if ((*(byte *)(lVar1 + 0x5ff4) & 0x40) != 0) {
        FUN_1e5dcdde510("[io] LockWheelingWindow() \"%s\"\n",&DAT_1e5dd262ba4);
        lVar6 = DAT_1e5dd3ea8c8;
      }
      *(undefined8 *)(lVar1 + 0x4070) = *(undefined8 *)(lVar1 + 0xe48);
      *(undefined8 *)(lVar1 + 0x4068) = 0;
      *(undefined4 *)(lVar1 + 0x4078) = 0xffffffff;
      *(undefined8 *)(lVar1 + 0x4088) = 0;
    }
  }
  if (*(int *)(lVar6 + 0x47e0) == -1) {
    fVar11 = *(float *)(lVar1 + 0xe5c);
  }
  else {
    fVar11 = 0.0;
  }
  if (*(int *)(lVar6 + 0x47ec) == -1) {
    fVar8 = *(float *)(lVar1 + 0xe58);
  }
  else {
    fVar8 = 0.0;
  }
  lVar3 = *(longlong *)(lVar1 + 0x4068);
  lVar5 = lVar3;
  if ((lVar3 == 0) && (lVar5 = *(longlong *)(lVar1 + 0x4050), *(longlong *)(lVar1 + 0x4050) == 0)) {
    return;
  }
  if (*(char *)(lVar5 + 0xb9) != '\0') {
    return;
  }
  if (fVar8 != 0.0) {
    if (*(char *)(lVar1 + 0xe64) == '\0') goto LAB_1e5dcdd57cc;
    if (*(char *)(lVar1 + 0x44) != '\0') {
      fVar11 = ABS(fVar8) * 0.7 + *(float *)(lVar6 + 0x407c);
      if (0.7 <= fVar11) {
        fVar11 = 0.7;
      }
      *(float *)(lVar6 + 0x407c) = fVar11;
      if (*(longlong *)(lVar6 + 0x4068) != lVar5) {
        if ((*(byte *)(lVar6 + 0x5ff4) & 0x40) != 0) {
          FUN_1e5dcdde510("[io] LockWheelingWindow() \"%s\"\n",*(undefined8 *)(lVar5 + 8));
        }
        *(undefined8 *)(lVar6 + 0x4070) = *(undefined8 *)(lVar6 + 0xe48);
        *(longlong *)(lVar6 + 0x4068) = lVar5;
      }
      fVar11 = *(float *)(lVar5 + 0x290);
      fVar10 = *(float *)(lVar1 + 0xe58) * 0.1 + fVar11;
      fVar8 = 0.5;
      if ((0.5 <= fVar10) && (fVar8 = 2.5, fVar10 <= 2.5)) {
        fVar8 = fVar10;
      }
      *(float *)(lVar5 + 0x290) = fVar8;
      fVar8 = fVar8 / fVar11;
      if (lVar5 != *(longlong *)(lVar5 + 0x378)) {
        return;
      }
      _local_res8 = CONCAT44(((*(float *)(lVar1 + 0xe4c) - *(float *)(lVar5 + 0x24)) *
                             *(float *)(lVar5 + 0x2c) * (1.0 - fVar8)) / *(float *)(lVar5 + 0x2c) +
                             *(float *)(lVar5 + 0x24),
                             (*(float *)(lVar5 + 0x28) * (1.0 - fVar8) *
                             (*(float *)(lVar1 + 0xe48) - *(float *)(lVar5 + 0x20))) /
                             *(float *)(lVar5 + 0x28) + *(float *)(lVar5 + 0x20));
      FUN_1e5dcdd35b0(lVar5,&local_res8,0);
      *(float *)(lVar5 + 0x28) = (float)(int)(fVar8 * *(float *)(lVar5 + 0x28));
      *(float *)(lVar5 + 0x2c) = (float)(int)(fVar8 * *(float *)(lVar5 + 0x2c));
      *(float *)(lVar5 + 0x30) = (float)(int)(fVar8 * *(float *)(lVar5 + 0x30));
      *(float *)(lVar5 + 0x34) = (float)(int)(fVar8 * *(float *)(lVar5 + 0x34));
      return;
    }
  }
  if (*(char *)(lVar1 + 0xe64) != '\0') {
    return;
  }
LAB_1e5dcdd57cc:
  fVar10 = fVar8;
  if (*(char *)(lVar1 + 0x3895) != '\0') {
    fVar10 = 0.0;
    fVar11 = fVar8;
  }
  *(float *)(lVar1 + 0x4088) =
       ABS(fVar11) / 30.0 + (*(float *)(lVar1 + 0x4088) - *(float *)(lVar1 + 0x4088) / 30.0);
  *(float *)(lVar1 + 0x408c) =
       ABS(fVar10) / 30.0 + (*(float *)(lVar1 + 0x408c) - *(float *)(lVar1 + 0x408c) / 30.0);
  fVar11 = fVar11 + *(float *)(lVar1 + 0x4080);
  fVar10 = fVar10 + *(float *)(lVar1 + 0x4084);
  *(undefined8 *)(lVar1 + 0x4080) = 0;
  _local_res8 = CONCAT44(fVar10,fVar11);
  if ((((fVar11 != 0.0) || (fVar10 != 0.0)) &&
      ((lVar3 != 0 || (lVar3 = FUN_1e5dcdd5360(&local_res8), lVar3 != 0)))) &&
     ((*(uint *)(lVar3 + 0x14) & 0x210) == 0)) {
    if ((fVar11 == 0.0) || (*(float *)(lVar3 + 0x8c) == 0.0)) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    if ((fVar10 == 0.0) || (*(float *)(lVar3 + 0x90) == 0.0)) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\x01';
    }
    local_res8._0_2_ = CONCAT11(cVar4,cVar2);
    lVar5 = lVar6;
    if (cVar2 != '\0') {
      if (cVar4 != '\0') {
        *(undefined1 *)
         ((longlong)&local_res8 +
         (ulonglong)
         (*(float *)(lVar1 + 0x408c) <= *(float *)(lVar1 + 0x4088) &&
         *(float *)(lVar1 + 0x4088) != *(float *)(lVar1 + 0x408c))) = 0;
        cVar2 = (char)local_res8;
        cVar4 = local_res8._1_1_;
      }
      if (cVar2 != '\0') {
        fVar8 = ABS(fVar11) * 0.7 + *(float *)(lVar6 + 0x407c);
        if (0.7 <= fVar8) {
          fVar8 = 0.7;
        }
        *(float *)(lVar6 + 0x407c) = fVar8;
        if (*(longlong *)(lVar6 + 0x4068) != lVar3) {
          if ((*(byte *)(lVar6 + 0x5ff4) & 0x40) != 0) {
            FUN_1e5dcdde510("[io] LockWheelingWindow() \"%s\"\n",*(undefined8 *)(lVar3 + 8));
            lVar5 = DAT_1e5dd3ea8c8;
          }
          *(undefined8 *)(lVar6 + 0x4070) = *(undefined8 *)(lVar6 + 0xe48);
          *(longlong *)(lVar6 + 0x4068) = lVar3;
        }
        fVar7 = (float)FUN_1e5dcdc58c0(lVar3);
        *(undefined4 *)(lVar3 + 0x9c) = 0;
        *(undefined4 *)(lVar3 + 0xa4) = 0;
        fVar9 = (*(float *)(lVar3 + 0x200) - *(float *)(lVar3 + 0x1f8)) * 0.67;
        fVar8 = fVar7 + fVar7;
        if (fVar9 <= fVar7 + fVar7) {
          fVar8 = fVar9;
        }
        *(float *)(lVar3 + 0x94) = *(float *)(lVar3 + 0x84) - (float)(int)fVar8 * fVar11;
      }
    }
    if (cVar4 != '\0') {
      fVar11 = ABS(fVar10) * 0.7 + *(float *)(lVar5 + 0x407c);
      if (0.7 <= fVar11) {
        fVar11 = 0.7;
      }
      *(float *)(lVar5 + 0x407c) = fVar11;
      if (*(longlong *)(lVar5 + 0x4068) != lVar3) {
        if ((*(byte *)(lVar5 + 0x5ff4) & 0x40) != 0) {
          FUN_1e5dcdde510("[io] LockWheelingWindow() \"%s\"\n",*(undefined8 *)(lVar3 + 8));
        }
        *(undefined8 *)(lVar5 + 0x4070) = *(undefined8 *)(lVar5 + 0xe48);
        *(longlong *)(lVar5 + 0x4068) = lVar3;
      }
      fVar8 = (float)FUN_1e5dcdc58c0(lVar3);
      *(undefined4 *)(lVar3 + 0xa0) = 0;
      *(undefined4 *)(lVar3 + 0xa8) = 0;
      fVar7 = (*(float *)(lVar3 + 0x204) - *(float *)(lVar3 + 0x1fc)) * 0.67;
      fVar11 = fVar8 * 5.0;
      if (fVar7 <= fVar8 * 5.0) {
        fVar11 = fVar7;
      }
      *(float *)(lVar3 + 0x98) = *(float *)(lVar3 + 0x88) - (float)(int)fVar11 * fVar10;
    }
  }
  return;
}

