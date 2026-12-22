/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd047630
 * RVA: 0x447630
 * Ghidra symbol: FUN_1e5dd047630
 * Signature: undefined FUN_1e5dd047630(void)
 */

void FUN_1e5dd047630(longlong param_1,longlong param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar5;
  
  if ((param_1 != 0) && (lVar8 = (longlong)param_4, param_2 != 0)) {
    iVar3 = 0;
    if ((*(longlong *)(param_2 + 0xa8) != 0) &&
       (((*(uint *)(param_2 + 0x134) & param_3) >> 0xe & 1) != 0)) {
      if (param_4 == -1) {
        if (0 < *(int *)(param_2 + 0x9c)) {
          lVar6 = 0;
          do {
            FUN_1e5dd04de40(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0xa8) + 8 + lVar6));
            iVar3 = iVar3 + 1;
            lVar6 = lVar6 + 0x38;
          } while (iVar3 < *(int *)(param_2 + 0x9c));
        }
        FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0xa8));
        *(undefined8 *)(param_2 + 0xa8) = 0;
        *(undefined8 *)(param_2 + 0x9c) = 0;
      }
      else {
        FUN_1e5dd04de40(param_1,*(undefined8 *)(lVar8 * 0x38 + 8 + *(longlong *)(param_2 + 0xa8)));
        *(undefined8 *)(lVar8 * 0x38 + 8 + *(longlong *)(param_2 + 0xa8)) = 0;
      }
    }
    iVar3 = 0;
    puVar1 = (uint *)(param_2 + 8);
    if (((*(uint *)(param_2 + 0x134) & param_3) >> 0xd & 1) != 0) {
      *puVar1 = *puVar1 & 0xffffffef;
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0xc0));
      *(undefined8 *)(param_2 + 0xc0) = 0;
      *(undefined2 *)(param_2 + 0x22) = 0;
    }
    if (((param_3 & *(uint *)(param_2 + 0x134)) >> 8 & 1) != 0) {
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x158));
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x160));
      *puVar1 = *puVar1 & 0xffffbfff;
      *(undefined8 *)(param_2 + 0x158) = 0;
      *(undefined8 *)(param_2 + 0x160) = 0;
    }
    if ((char)((byte)param_3 & (byte)*(undefined4 *)(param_2 + 0x134)) < '\0') {
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x110));
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x120));
      *(undefined8 *)(param_2 + 0x110) = 0;
      *(undefined8 *)(param_2 + 0x120) = 0;
      if (*(longlong *)(param_2 + 0x128) != 0) {
        if (*(char *)(param_2 + 0x131) != '\0') {
          lVar6 = 0;
          do {
            FUN_1e5dd04de40(param_1,*(undefined8 *)(lVar6 + *(longlong *)(param_2 + 0x128)));
            lVar6 = lVar6 + 8;
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)(uint)*(byte *)(param_2 + 0x131));
        }
        FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x128));
        *(undefined8 *)(param_2 + 0x128) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
    }
    iVar3 = 0;
    uVar4 = *(uint *)(param_2 + 0x134);
    if ((uVar4 & param_3 & 0x10) != 0) {
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x88));
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x90));
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffefff;
      uVar4 = *(uint *)(param_2 + 0x134);
      *(undefined8 *)(param_2 + 0x88) = 0;
      *(undefined8 *)(param_2 + 0x90) = 0;
    }
    if ((*(longlong *)(param_2 + 0x148) != 0) && ((uVar4 & param_3 & 0x20) != 0)) {
      if (param_4 == -1) {
        if (0 < *(int *)(param_2 + 0x150)) {
          lVar6 = 0;
          do {
            FUN_1e5dd04de40(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x148) + lVar6));
            FUN_1e5dd04de40(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x148) + 0x10 + lVar6));
            iVar3 = iVar3 + 1;
            lVar6 = lVar6 + 0x20;
          } while (iVar3 < *(int *)(param_2 + 0x150));
        }
        FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x148));
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffdfff;
        *(undefined8 *)(param_2 + 0x148) = 0;
        *(undefined4 *)(param_2 + 0x150) = 0;
      }
      else {
        lVar7 = lVar8 * 0x20;
        FUN_1e5dd04de40(param_1,*(undefined8 *)(lVar7 + *(longlong *)(param_2 + 0x148)));
        FUN_1e5dd04de40(param_1,*(undefined8 *)(lVar7 + 0x10 + *(longlong *)(param_2 + 0x148)));
        lVar6 = *(longlong *)(param_2 + 0x148);
        *(undefined8 *)(lVar7 + lVar6) = 0;
        *(undefined8 *)(lVar7 + 0x10 + lVar6) = 0;
      }
    }
    iVar3 = 0;
    if ((*(longlong *)(param_2 + 0x138) != 0) &&
       (((*(uint *)(param_2 + 0x134) & param_3) >> 9 & 1) != 0)) {
      if (param_4 == -1) {
        if (0 < *(int *)(param_2 + 0x140)) {
          lVar8 = 0;
          do {
            FUN_1e5dd04de40(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x138) + 8 + lVar8));
            iVar3 = iVar3 + 1;
            lVar8 = lVar8 + 0x20;
          } while (iVar3 < *(int *)(param_2 + 0x140));
        }
        FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x138));
        *(undefined8 *)(param_2 + 0x138) = 0;
        *(undefined4 *)(param_2 + 0x140) = 0;
      }
      else {
        FUN_1e5dd04de40(param_1,*(undefined8 *)(lVar8 * 0x20 + 8 + *(longlong *)(param_2 + 0x138)));
        *(undefined8 *)(lVar8 * 0x20 + 8 + *(longlong *)(param_2 + 0x138)) = 0;
      }
    }
    uVar5 = 0;
    uVar4 = *(uint *)(param_2 + 0x134);
    if (((uVar4 & param_3) >> 0xf & 1) != 0) {
      if (*(longlong *)(param_2 + 0x100) != 0) {
        FUN_1e5dd04de40(param_1);
        uVar4 = *(uint *)(param_2 + 0x134);
        *(undefined8 *)(param_2 + 0x100) = 0;
      }
      if (*(longlong *)(param_2 + 0xf8) != 0) {
        FUN_1e5dd04de40(param_1);
        uVar4 = *(uint *)(param_2 + 0x134);
        *(undefined8 *)(param_2 + 0xf8) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffeffff;
    }
    if ((uVar4 & param_3 & 8) != 0) {
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x108));
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffbf;
      *(undefined8 *)(param_2 + 0x108) = 0;
    }
    if (((*(uint *)(param_2 + 0x134) & param_3) >> 0xc & 1) != 0) {
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x18));
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff7;
      *(undefined8 *)(param_2 + 0x18) = 0;
      *(undefined2 *)(param_2 + 0x20) = 0;
    }
    uVar4 = *(uint *)(param_2 + 0x134);
    if ((uVar4 & param_3 & 0x40) != 0) {
      if (*(longlong *)(param_2 + 0x168) != 0) {
        if (*(int *)(param_2 + 4) != 0) {
          do {
            FUN_1e5dd04de40(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x168) + uVar5 * 8));
            uVar4 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar4;
          } while (uVar4 < *(uint *)(param_2 + 4));
        }
        FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x168));
        uVar4 = *(uint *)(param_2 + 0x134);
        *(undefined8 *)(param_2 + 0x168) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffff7fff;
    }
    uVar2 = param_3 & 0xffffbddf;
    if (param_4 == -1) {
      uVar2 = param_3;
    }
    *(uint *)(param_2 + 0x134) = ~uVar2 & uVar4;
  }
  return;
}

