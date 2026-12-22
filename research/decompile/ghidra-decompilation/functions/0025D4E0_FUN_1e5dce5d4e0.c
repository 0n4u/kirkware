/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce5d4e0
 * RVA: 0x25D4E0
 * Ghidra symbol: FUN_1e5dce5d4e0
 * Signature: undefined FUN_1e5dce5d4e0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce5d4e0(undefined8 param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *puVar11;
  bool bVar12;
  undefined8 local_res8;
  undefined1 local_res10 [8];
  
  lVar5 = DAT_1e5dd3ea8c8;
  cVar7 = *(char *)(DAT_1e5dd3ea8c8 + 0xe65);
  bVar12 = *(char *)(DAT_1e5dd3ea8c8 + 0x59) == '\0';
  lVar9 = 0xe5f;
  if (bVar12) {
    lVar9 = 0xe5c;
  }
  cVar1 = *(char *)(lVar9 + DAT_1e5dd3ea8c8 + 8);
  uVar4 = 0xe5c;
  if (bVar12) {
    uVar4 = 0xe5e;
  }
  cVar8 = *(char *)((ulonglong)uVar4 + DAT_1e5dd3ea8c8 + 8);
  lVar9 = DAT_1e5dd3ea8c8;
  local_res8 = param_1;
  if ((DAT_1e5dd769efe != '\0') && (DAT_1e5dd769f88 != '\0')) {
    if ((_DAT_1e5dd769f78 <= *(float *)(DAT_1e5dd3ea8c8 + 0xe48)) &&
       (((*(float *)(DAT_1e5dd3ea8c8 + 0xe48) <= DAT_1e5dd769f80 &&
         (_DAT_1e5dd769f7c <= *(float *)(DAT_1e5dd3ea8c8 + 0xe4c))) &&
        (*(float *)(DAT_1e5dd3ea8c8 + 0xe4c) <= DAT_1e5dd769f84)))) {
      *(undefined1 *)(DAT_1e5dd3ea8c8 + 0xca) = 1;
      return;
    }
    if ((DAT_1e5dd769f88 != '\0') && (cVar6 = FUN_1e5dcdd44b0(0,0,0), cVar6 != '\0')) {
      FUN_1e5dce5a290();
      lVar9 = DAT_1e5dd3ea8c8;
    }
  }
  lVar2 = *(longlong *)(lVar9 + 0x4050);
  if ((lVar2 != 0) && (lVar2 == *(longlong *)(lVar9 + 0x4048))) {
    if (((*(longlong *)(lVar9 + 0x4b18) != 0) &&
        ((((lVar3 = *(longlong *)(*(longlong *)(lVar9 + 0x4b18) + 0x378), lVar3 != 0 &&
           (*(char *)(lVar3 + 0xb7) != '\0')) &&
          (lVar10 = *(longlong *)(lVar2 + 0x378), lVar3 != lVar10)) &&
         (((*(uint *)(lVar3 + 0x14) >> 0x1b & 1) != 0 ||
          ((*(uint *)(lVar3 + 0x14) >> 0x1a & 1) != 0)))))) &&
       (*(longlong *)(lVar10 + 0x378) != lVar3)) {
      while (lVar10 != lVar3) {
        lVar10 = *(longlong *)(lVar10 + 0x370);
        if (lVar10 == 0) {
          return;
        }
      }
    }
    if ((((*(int *)(lVar9 + 0x40a8) == 0) || (*(char *)(lVar9 + 0x40b5) != '\0')) ||
        (*(int *)(lVar9 + 0x40a8) == *(int *)(lVar2 + 0x7c))) &&
       ((cVar7 == '\0' && (cVar8 == '\0')))) {
      cVar7 = FUN_1e5dcdd44b0(0,0,0);
      cVar8 = FUN_1e5dcdd45c0(0);
      if (cVar7 == '\0') {
        if (cVar8 == '\0') {
          if (*(char *)(lVar9 + 0xe50) == '\0') {
            return;
          }
          if (*(float *)(lVar9 + 0x38c0) < *(float *)(lVar9 + 0x6c) * *(float *)(lVar9 + 0x6c)) {
            return;
          }
          cVar7 = FUN_1e5dcdd4420(0);
          if (cVar7 == '\0') {
            return;
          }
          *(undefined1 *)(lVar5 + 0xca) = 1;
          local_res8 = *(undefined8 *)(lVar9 + 0xe48);
          puVar11 = (undefined8 *)FUN_1e5dce57e30(local_res8,local_res10,&local_res8);
          DAT_1e5dd769eb0 = *puVar11;
          _DAT_1e5dd76a230 = DAT_1e5dd769eb0;
          FUN_1e5dce60190(DAT_1e5dd769eb0,&DAT_1e5dd76a228,&DAT_1e5dd76a230,DAT_1e5dd769ef4);
          return;
        }
      }
      else if (cVar8 == '\0') {
        if ((DAT_1e5dd76a260 != -1.0) &&
           (*(double *)(lVar9 + 0x3f98) - (double)DAT_1e5dd76a260 < (double)*(float *)(lVar5 + 100))
           ) {
          if (cVar1 == '\0') {
            local_res8 = *(undefined8 *)(lVar9 + 0xe48);
            puVar11 = (undefined8 *)FUN_1e5dce57e30(local_res8,local_res10,&local_res8);
            DAT_1e5dd769eb0 = *puVar11;
            DAT_1e5dd769ef4 = 2;
            _DAT_1e5dd76a228 = DAT_1e5dd769eb0;
            _DAT_1e5dd76a230 = DAT_1e5dd769eb0;
            FUN_1e5dce60190(DAT_1e5dd769eb0,&DAT_1e5dd76a228,&DAT_1e5dd76a230,2);
          }
          DAT_1e5dd76a260 = -1.0;
          return;
        }
        local_res8 = *(undefined8 *)(lVar9 + 0xe48);
        puVar11 = (undefined8 *)FUN_1e5dce57e30(local_res8,local_res10,&local_res8);
        DAT_1e5dd769eb0 = *puVar11;
        DAT_1e5dd769ef4 = (uint)(cVar1 != '\0');
        _DAT_1e5dd76a228 = DAT_1e5dd769eb0;
        _DAT_1e5dd76a230 = DAT_1e5dd769eb0;
        FUN_1e5dce60190(DAT_1e5dd769eb0,&DAT_1e5dd76a228,&DAT_1e5dd76a230,cVar1 != '\0');
        DAT_1e5dd76a260 = (float)*(double *)(DAT_1e5dd3ea8c8 + 0x3f98);
        return;
      }
      if (cVar1 == '\0') {
        local_res8 = *(undefined8 *)(lVar9 + 0xe48);
        puVar11 = (undefined8 *)FUN_1e5dce57e30(local_res8,local_res10,&local_res8);
        DAT_1e5dd769eb0 = *puVar11;
        DAT_1e5dd769ef4 = (uint)(DAT_1e5dd769ef4 != 2);
        _DAT_1e5dd76a228 = DAT_1e5dd769eb0;
        _DAT_1e5dd76a230 = DAT_1e5dd769eb0;
        FUN_1e5dce60190(DAT_1e5dd769eb0,&DAT_1e5dd76a228,&DAT_1e5dd76a230);
        lVar9 = DAT_1e5dd3ea8c8;
      }
      DAT_1e5dd76a260 = (float)*(double *)(lVar9 + 0x3f98);
      return;
    }
  }
  return;
}

