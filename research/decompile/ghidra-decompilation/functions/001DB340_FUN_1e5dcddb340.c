/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddb340
 * RVA: 0x1DB340
 * Ghidra symbol: FUN_1e5dcddb340
 * Signature: undefined FUN_1e5dcddb340(void)
 */

void FUN_1e5dcddb340(void)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  float local_res8;
  float local_resc;
  undefined8 local_res10;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  lVar4 = DAT_1e5dd3ea8c8;
  plVar7 = (longlong *)(DAT_1e5dd3ea8c8 + 0x4bf0);
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x4bf8) == 0) {
    plVar7 = (longlong *)0x0;
    if (*(int *)(DAT_1e5dd3ea8c8 + 0x4c78) != 0) {
      plVar7 = (longlong *)(DAT_1e5dd3ea8c8 + 0x4c70);
    }
  }
  uVar5 = *(uint *)(DAT_1e5dd3ea8c8 + 0x4bac);
  if (((((uVar5 & 0x400) != 0) && (plVar7 == (longlong *)0x0)) &&
      ((*(int *)(DAT_1e5dd3ea8c8 + 0x4bec) == 1 || (*(int *)(DAT_1e5dd3ea8c8 + 0x4be8) == 0)))) &&
     (*(int *)(DAT_1e5dd3ea8c8 + 0x4cb8) != 0)) {
    plVar7 = (longlong *)(DAT_1e5dd3ea8c8 + 0x4cb0);
  }
  if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4bb8) == 2) || (*(int *)(DAT_1e5dd3ea8c8 + 0x4bb8) == 3)) {
    pfVar9 = &local_resc;
    lVar8 = 4;
    pfVar10 = (float *)((longlong)&local_res10 + 4);
  }
  else {
    pfVar9 = &local_res8;
    lVar8 = 0;
    pfVar10 = (float *)&local_res10;
  }
  if (plVar7 == (longlong *)0x0) {
    if ((uVar5 & 0x400) != 0) {
      uVar5 = uVar5 | 0x4000;
      *(uint *)(DAT_1e5dd3ea8c8 + 0x4bac) = uVar5;
    }
    if ((*(int *)(lVar4 + 0x4b20) != 0) && ((uVar5 >> 0xe & 1) == 0)) {
      *(undefined2 *)(lVar4 + 0x4b61) = 1;
      *(undefined1 *)(lVar4 + 0x4b63) = 1;
    }
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(lVar4 + 0x4b18) + 0x390) + (longlong)*(int *)(lVar4 + 0x4b50) * 8
      + 0x3c8 + lVar8) = 0x7f7fffff;
    if ((*(byte *)(lVar4 + 0x5ff4) & 8) != 0) {
      FUN_1e5dcdde510("[nav] NavMoveSubmitted but not led to a result!\n");
    }
  }
  else {
    if ((uVar5 & 0x20) != 0) {
      if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4c38) != 0) &&
         (*(int *)(DAT_1e5dd3ea8c8 + 0x4c38) != *(int *)(DAT_1e5dd3ea8c8 + 0x4b20))) {
        plVar7 = (longlong *)(DAT_1e5dd3ea8c8 + 0x4c30);
      }
    }
    plVar1 = (longlong *)(DAT_1e5dd3ea8c8 + 0x4c70);
    if (((plVar7 != plVar1) && (*(int *)(DAT_1e5dd3ea8c8 + 0x4c78) != 0)) &&
       (*(longlong *)(*plVar1 + 0x368) == *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18))) {
      if ((*(float *)(DAT_1e5dd3ea8c8 + 0x4ca0) < *(float *)(plVar7 + 6)) ||
         ((*(float *)(DAT_1e5dd3ea8c8 + 0x4ca0) == *(float *)(plVar7 + 6) &&
          (*(float *)(DAT_1e5dd3ea8c8 + 0x4ca4) <= *(float *)((longlong)plVar7 + 0x34) &&
           *(float *)((longlong)plVar7 + 0x34) != *(float *)(DAT_1e5dd3ea8c8 + 0x4ca4))))) {
        plVar7 = plVar1;
      }
    }
    if (*(int *)(DAT_1e5dd3ea8c8 + 0x4b50) == 0) {
      lVar8 = *plVar7;
      local_28 = *(float *)(lVar8 + 0x110) + *(float *)(plVar7 + 2);
      local_20 = *(float *)(lVar8 + 0x110) + *(float *)(plVar7 + 3);
      local_24 = *(float *)(lVar8 + 0x114) + *(float *)((longlong)plVar7 + 0x14);
      local_1c = *(float *)(lVar8 + 0x114) + *(float *)((longlong)plVar7 + 0x1c);
      FUN_1e5dcdd7730(&local_res8,lVar8,&local_28,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4bb0));
      if ((*(byte *)(lVar4 + 0x4bac) & 0x40) != 0) {
        if (*(int *)(lVar4 + 0x4bb8) == 2) {
          uVar11 = *(undefined4 *)(*plVar7 + 0x90);
        }
        else {
          uVar11 = 0;
        }
        lVar8 = *plVar7;
        *(undefined4 *)(lVar8 + 0x98) = uVar11;
        *(undefined4 *)(lVar8 + 0xa0) = 0;
        *(undefined4 *)(lVar8 + 0xa8) = 0;
      }
    }
    lVar8 = lVar4;
    if (*(longlong *)(lVar4 + 0x4b18) != *plVar7) {
      if ((*(byte *)(lVar4 + 0x5ff4) & 2) != 0) {
        FUN_1e5dcdde510("[focus] NavMoveRequest: SetNavWindow(\"%s\")\n",
                        *(undefined8 *)(*plVar7 + 8));
        lVar8 = DAT_1e5dd3ea8c8;
      }
      *(longlong *)(lVar4 + 0x4b18) = *plVar7;
      *(undefined8 *)(lVar4 + 0x4b58) = 0xffffffffffffffff;
    }
    if (*(int *)(lVar4 + 0x40a8) != (int)plVar7[1]) {
      FUN_1e5dcdca250(0,0);
      lVar8 = DAT_1e5dd3ea8c8;
    }
    if (((*(int *)(lVar4 + 0x4b20) != (int)plVar7[1]) || ((*(uint *)(lVar4 + 0x4bac) & 0x800) != 0))
       && ((*(uint *)(lVar4 + 0x4bac) & 0x2000) == 0)) {
      *(int *)(lVar4 + 0x4b38) = (int)plVar7[1];
      *(undefined4 *)(lVar4 + 0x4b3c) = *(undefined4 *)((longlong)plVar7 + 0xc);
      *(undefined4 *)(lVar4 + 0x4b40) = *(undefined4 *)(lVar4 + 0x4bb4);
    }
    if ((*(byte *)(lVar4 + 0x5ff4) & 8) != 0) {
      FUN_1e5dcdde510("[nav] NavMoveRequest: result NavID 0x%08X in Layer %d Window \"%s\"\n",
                      (int)plVar7[1],*(undefined4 *)(lVar4 + 0x4b50),
                      *(undefined8 *)(*(longlong *)(lVar4 + 0x4b18) + 8));
      lVar8 = DAT_1e5dd3ea8c8;
    }
    iVar2 = *(int *)(lVar4 + 0x4b50);
    lVar6 = (longlong)iVar2;
    local_res10 = *(undefined8 *)
                   (*(longlong *)(*(longlong *)(lVar4 + 0x4b18) + 0x390) + 0x3c8 + lVar6 * 8);
    lVar3 = plVar7[1];
    *(undefined4 *)(lVar8 + 0x4b24) = *(undefined4 *)((longlong)plVar7 + 0xc);
    *(int *)(lVar8 + 0x4b50) = iVar2;
    *(int *)(lVar8 + 0x4b20) = (int)lVar3;
    *(int *)(*(longlong *)(lVar8 + 0x4b18) + 0x3a0 + lVar6 * 4) = (int)lVar3;
    lVar3 = plVar7[3];
    plVar1 = (longlong *)(*(longlong *)(lVar8 + 0x4b18) + 0x3a8 + lVar6 * 0x10);
    *plVar1 = plVar7[2];
    plVar1[1] = lVar3;
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(lVar8 + 0x4b18) + 0x390) + 0x3c8 +
     (longlong)*(int *)(lVar8 + 0x4b50) * 8) = 0x7f7fffff;
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(lVar8 + 0x4b18) + 0x390) + 0x3cc +
     (longlong)*(int *)(lVar8 + 0x4b50) * 8) = 0x7f7fffff;
    if (plVar7[5] != -1) {
      *(longlong *)(lVar4 + 0x4b58) = plVar7[5];
    }
    if ((*(uint *)(lVar4 + 0x4bac) & 0x400) == 0) {
      iVar2 = *(int *)(lVar4 + 0x4b50);
      local_res8 = (*(float *)(plVar7 + 3) + *(float *)(plVar7 + 2)) * 0.5;
      local_resc = (*(float *)((longlong)plVar7 + 0x1c) + *(float *)((longlong)plVar7 + 0x14)) * 0.5
      ;
      *pfVar10 = *pfVar9;
      *(undefined8 *)
       (*(longlong *)(*(longlong *)(lVar4 + 0x4b18) + 0x390) + 0x3c8 + (longlong)iVar2 * 8) =
           local_res10;
    }
    uVar5 = *(uint *)(lVar4 + 0x4bac);
    if (((uVar5 >> 10 & 1) != 0) && ((*(uint *)(plVar7 + 4) & 0x400) == 0)) {
      uVar5 = uVar5 & 0xffffefff;
      *(uint *)(lVar4 + 0x4bac) = uVar5;
    }
    if ((uVar5 >> 0xc & 1) != 0) {
      *(int *)(lVar4 + 0x4b44) = (int)plVar7[1];
      *(undefined4 *)(lVar4 + 0x4b48) = 0;
      if ((uVar5 >> 10 & 1) != 0) {
        *(undefined4 *)(lVar4 + 0x4b48) = 5;
      }
    }
    if ((uVar5 >> 0xe & 1) == 0) {
      *(undefined2 *)(lVar8 + 0x4b61) = 1;
      *(undefined1 *)(lVar8 + 0x4b63) = 1;
    }
  }
  return;
}

