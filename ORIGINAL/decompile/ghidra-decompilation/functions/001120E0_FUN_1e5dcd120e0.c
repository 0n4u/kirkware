/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd120e0
 * RVA: 0x1120E0
 * Ghidra symbol: FUN_1e5dcd120e0
 * Signature: undefined FUN_1e5dcd120e0(void)
 */

undefined8 *
FUN_1e5dcd120e0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,longlong param_4,
               undefined8 param_5,undefined8 param_6)

{
  longlong *plVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_1e5dd2678a8;
  FUN_1e5dcd14000(param_1 + 4,param_4 + 0x68);
  *param_1 = &PTR_FUN_1e5dd266fa8;
  param_1[4] = &PTR_LAB_1e5dd2673c0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = *param_3;
  param_1[0xf] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  FUN_1e5dcd0e210(param_1 + 0x10,param_4);
  param_1[0x25] = 0;
  param_1[0x26] = 0x7fffffffffffffff;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  FUN_1e5dcd123f0(param_1[0xe],param_1 + 0x29);
  param_1[0x39] = 2;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0xf;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  uVar5 = param_1[0x39];
  if (0xf < uVar5) {
    if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    uVar8 = uVar5 | 0xf;
    uVar11 = 0x7fffffffffffffff;
    if ((uVar8 < 0x8000000000000000) && (uVar11 = uVar8, uVar8 < 0x16)) {
      uVar11 = 0x16;
    }
    puVar9 = (undefined1 *)FUN_1e5dcc108e0(uVar11 + 1);
    param_1[0x3c] = uVar5;
    param_1[0x3d] = uVar11;
    *puVar9 = *(undefined1 *)(param_1 + 0x3a);
    param_1[0x3a] = puVar9;
    param_1[0x3c] = 0;
  }
  *(undefined4 *)(param_1 + 0x3e) = 1;
  *(undefined2 *)((longlong)param_1 + 500) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1f6) = 0;
  param_1[0x3f] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x41) = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  FUN_1e5dcccf3a0(param_1 + 0x42,0xe);
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0xf;
  *(undefined1 *)(param_1 + 0x47) = 0;
  param_1[0x4b] = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x4d) = 1;
  *(undefined2 *)((longlong)param_1 + 0x26c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26e) = 0;
  param_1[0x4e] = 0;
  *(undefined4 *)(param_1 + 0x4f) = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0xf;
  *(undefined1 *)(param_1 + 0x51) = 0;
  param_1[0x55] = 0;
  *(undefined1 *)(param_1 + 0x56) = 1;
  param_1[0x58] = 0;
  FUN_1e5dccf7950(param_1 + 0x59,param_6);
  param_1[0x5e] = *(undefined8 *)(param_1[0xe] + 0x120);
  FUN_1e5dcce1fc0(param_1 + 0x5f);
  puVar3 = param_1 + 0x72;
  *puVar3 = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  puVar10 = (undefined8 *)FUN_1e5dd09bee4(0x10);
  puVar10[1] = 0;
  *puVar3 = puVar10;
  *puVar10 = puVar3;
  FUN_1e5dccf3f00(param_1 + 0x77);
  *(undefined4 *)(param_1 + 0x79) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3cc) = 2;
  *(undefined2 *)(param_1 + 0x7a) = 0x101;
  *(undefined1 *)((longlong)param_1 + 0x3d2) = 1;
  plVar6 = (longlong *)param_3[1];
  if (plVar6 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar6 + 1;
    lVar7 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      (**(code **)*plVar6)(plVar6);
      LOCK();
      piVar2 = (int *)((longlong)plVar6 + 0xc);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  FUN_1e5dcd10700(param_4);
  FUN_1e5dcce7c10(param_6);
  return param_1;
}

