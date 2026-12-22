/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce827f0
 * RVA: 0x2827F0
 * Ghidra symbol: FUN_1e5dce827f0
 * Signature: undefined FUN_1e5dce827f0(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1e5dce827f0(undefined8 param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ULONGLONG UVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 local_res8;
  float local_res10;
  float local_res14;
  float *local_3938;
  undefined8 *local_3930;
  undefined1 *local_3928;
  undefined1 local_3918 [14560];
  longlong local_38;
  undefined8 uStack_30;
  
  uStack_30 = 0x1e5dce82811;
  if (DAT_1e5dd76b7e0 != DAT_1e5dd76b7e8) {
    local_res8 = param_1;
    FUN_1e5dce0f2b0(local_3918,DAT_1e5dd3ea8c8 + 8);
    local_res10 = DAT_1e5dd2faa50 * 10.0;
    local_res14 = DAT_1e5dd2faa50 * 30.0;
    local_3938 = &local_res10;
    local_3930 = &local_res8;
    local_3928 = local_3918;
    uVar6 = 0;
    uVar8 = uVar6;
    if ((DAT_1e5dd76b7e8 - DAT_1e5dd76b7e0 >> 3) * 0x6db6db6db6db6db7 != 0) {
      do {
        iVar5 = (int)uVar6;
        lVar3 = (longlong)iVar5;
        lVar7 = uVar8 + DAT_1e5dd76b7e0;
        uVar6 = *(ulonglong *)(lVar7 + 0x28);
        UVar4 = GetTickCount64();
        if (uVar6 < UVar4) {
          if (*(longlong **)(lVar7 + 0x30) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(lVar7 + 0x30) + 0x10))();
            *(undefined8 *)(lVar7 + 0x30) = 0;
          }
          lVar2 = DAT_1e5dd76b7e8;
          iVar5 = iVar5 + -1;
          uVar8 = uVar8 - 0x38;
          lVar7 = DAT_1e5dd76b7e0 + lVar3 * 0x38;
          lVar3 = lVar7;
          while (lVar1 = lVar3 + 0x38, lVar1 != lVar2) {
            FUN_1e5dcc1eb30(lVar7,lVar1);
            *(undefined4 *)(lVar7 + 0x20) = *(undefined4 *)(lVar3 + 0x58);
            *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(lVar3 + 0x60);
            *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)(lVar3 + 0x68);
            lVar7 = lVar7 + 0x38;
            lVar3 = lVar1;
          }
          FUN_1e5dcc10ce0(DAT_1e5dd76b7e8 + -0x38);
          DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + -0x38;
        }
        else {
          FUN_1e5dce829e0(&local_3938,lVar7);
        }
        uVar6 = (ulonglong)(iVar5 + 1U);
        uVar8 = uVar8 + 0x38;
      } while ((ulonglong)(longlong)(int)(iVar5 + 1U) <
               (ulonglong)((DAT_1e5dd76b7e8 - DAT_1e5dd76b7e0 >> 3) * 0x6db6db6db6db6db7));
    }
    if (local_38 != 0) {
      FUN_1e5dcdca910();
    }
  }
  return;
}

