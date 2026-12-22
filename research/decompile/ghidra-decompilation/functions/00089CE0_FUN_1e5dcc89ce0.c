/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc89ce0
 * RVA: 0x89CE0
 * Ghidra symbol: FUN_1e5dcc89ce0
 * Signature: undefined FUN_1e5dcc89ce0(void)
 */

ulonglong FUN_1e5dcc89ce0(longlong param_1)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ulonglong in_RAX;
  undefined8 *puVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar7 = in_RAX & 0xffffffffffffff00;
  iVar4 = *(int *)(param_1 + 0x7c);
  if (iVar4 != -1) {
    do {
      if (iVar4 == 0x7c) {
        return uVar7;
      }
      if (iVar4 == 0x29) {
        if (*(int *)(param_1 + 0x1c) != 0) {
          return uVar7;
        }
        if ((*(uint *)(param_1 + 0x80) & 0x10000000) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc88f10(0x29,5);
        }
LAB_1e5dcc89d50:
        if ((iVar4 == 0x5d) && ((*(uint *)(param_1 + 0x80) & 0x10000000) == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc88f10(0x5d,4);
        }
LAB_1e5dcc89d65:
        FUN_1e5dcc8ae60(param_1 + 0x40,*(undefined1 *)(param_1 + 0x78));
LAB_1e5dcc89d72:
        FUN_1e5dcc89c80(param_1);
LAB_1e5dcc89d7a:
        iVar4 = *(int *)(param_1 + 0x7c);
        iVar8 = -1;
        iVar6 = 0;
        if (iVar4 != 0x2a) {
          if (iVar4 == 0x2b) {
            iVar6 = 1;
          }
          else if (iVar4 == 0x3f) {
            iVar8 = 1;
            iVar6 = 0;
          }
          else {
            if (iVar4 != 0x7b) goto LAB_1e5dcc8a199;
            FUN_1e5dcc89c80(param_1);
            cVar3 = FUN_1e5dcc8b900(param_1,7,0x7fffffff);
            if (cVar3 == '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc88f10();
            }
            iVar6 = *(int *)(param_1 + 0x74);
            iVar8 = iVar6;
            if (*(int *)(param_1 + 0x7c) == 0x2c) {
              FUN_1e5dcc89c80(param_1);
              iVar8 = -1;
              if (*(int *)(param_1 + 0x7c) != 0x7d) {
                cVar3 = FUN_1e5dcc8b900(param_1,7,0x7fffffff);
                if (cVar3 == '\0') {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc88f10();
                }
                iVar8 = *(int *)(param_1 + 0x74);
                goto LAB_1e5dcc8a13d;
              }
            }
            else {
LAB_1e5dcc8a13d:
              if (*(int *)(param_1 + 0x7c) != 0x7d) goto LAB_1e5dcc8a23f;
            }
            if ((iVar8 != -1) && (iVar8 < iVar6)) {
LAB_1e5dcc8a23f:
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc88f10();
            }
          }
        }
        puVar1 = (uint *)(*(longlong *)(param_1 + 0x48) + 0xc);
        *puVar1 = *puVar1 | 4;
        FUN_1e5dcc89c80(param_1);
        if (((*(uint *)(param_1 + 0x80) & 0x400) == 0) || (*(int *)(param_1 + 0x7c) != 0x3f)) {
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
          FUN_1e5dcc89c80(param_1);
        }
        FUN_1e5dcc8c220(param_1 + 0x40,iVar6,iVar8,uVar9);
      }
      else {
        if (iVar4 == 0x2e) {
          puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x20);
          *puVar5 = &PTR_FUN_1e5dd263910;
          puVar5[1] = 5;
          puVar5[2] = 0;
          puVar5[3] = 0;
          FUN_1e5dcc8a290(param_1 + 0x40,puVar5);
          goto LAB_1e5dcc89d72;
        }
        if (iVar4 == 0x5c) {
          FUN_1e5dcc89c80(param_1);
          uVar2 = *(uint *)(param_1 + 0x80);
          if (((uVar2 & 0x80) != 0) && (*(char *)(param_1 + 0x78) == 'b')) {
            puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x20);
            *puVar5 = &PTR_FUN_1e5dd263910;
            puVar5[1] = 4;
            puVar5[2] = 0;
            puVar5[3] = 0;
            FUN_1e5dcc8a290(param_1 + 0x40,puVar5);
            FUN_1e5dcc89c80(param_1);
            goto LAB_1e5dcc8a199;
          }
          if (((uVar2 & 0x80) != 0) && (*(char *)(param_1 + 0x78) == 'B')) {
            puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x20);
            *puVar5 = &PTR_FUN_1e5dd263910;
            puVar5[1] = 4;
            puVar5[2] = 0;
            puVar5[3] = 0;
            FUN_1e5dcc8a290(param_1 + 0x40,puVar5);
            puVar1 = (uint *)(*(longlong *)(param_1 + 0x48) + 0xc);
            *puVar1 = *puVar1 ^ 1;
            FUN_1e5dcc89c80(param_1);
            goto LAB_1e5dcc8a199;
          }
          if ((uVar2 >> 8 & 1) != 0) {
            uVar9 = 0x7fffffff;
            if ((uVar2 >> 9 & 1) != 0) {
              uVar9 = 1;
            }
            cVar3 = FUN_1e5dcc8b900(param_1,3,uVar9);
            if (cVar3 != '\0') {
              iVar4 = *(int *)(param_1 + 0x74);
              uVar7 = (ulonglong)iVar4;
              if (iVar4 == 0) {
                if ((*(uint *)(param_1 + 0x80) & 0x100000) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc88f10();
                }
                FUN_1e5dcc8ae60(param_1 + 0x40,0);
              }
              else {
                if (((*(uint *)(param_1 + 0x18) < uVar7) ||
                    (*(ulonglong *)(param_1 + 0x38) <= uVar7)) ||
                   (uVar2 = *(uint *)(*(longlong *)(param_1 + 0x20) + (uVar7 >> 5) * 4),
                   uVar7 = (ulonglong)uVar2, (uVar2 >> ((byte)iVar4 & 0x1f) & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc88f10(uVar7,3);
                }
                puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x28);
                puVar5[1] = 0xf;
                puVar5[2] = 0;
                puVar5[3] = 0;
                *puVar5 = &PTR_FUN_1e5dd263768;
                *(int *)(puVar5 + 4) = iVar4;
                FUN_1e5dcc8a290(param_1 + 0x40,puVar5);
              }
              goto LAB_1e5dcc89d7a;
            }
          }
          cVar3 = FUN_1e5dcc8bc80(param_1);
          if (cVar3 == '\0') {
            if (((*(uint *)(param_1 + 0x80) & 0x20000) == 0) ||
               (cVar3 = FUN_1e5dcc8ba10(param_1,1), cVar3 == '\0')) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc88f10();
            }
          }
          else {
            FUN_1e5dcc8ae60(param_1 + 0x40,*(undefined1 *)(param_1 + 0x74));
          }
          goto LAB_1e5dcc89d7a;
        }
        if (iVar4 == 0x5b) {
          FUN_1e5dcc89c80(param_1);
          FUN_1e5dcc8c140(param_1 + 0x40);
          iVar4 = *(int *)(param_1 + 0x7c);
          if (iVar4 == 0x5e) {
            puVar1 = (uint *)(*(longlong *)(param_1 + 0x48) + 0xc);
            *puVar1 = *puVar1 ^ 1;
            FUN_1e5dcc89c80(param_1);
            iVar4 = *(int *)(param_1 + 0x7c);
          }
          if (((*(uint *)(param_1 + 0x80) & 0x20000000) != 0) && (iVar4 == 0x5d)) {
            FUN_1e5dcc8c1a0(param_1 + 0x40,0x5d);
            FUN_1e5dcc89c80(param_1);
          }
          FUN_1e5dcc8bae0(param_1);
          if (*(int *)(param_1 + 0x7c) != 0x5d) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc88f10();
          }
          goto LAB_1e5dcc89d72;
        }
        if (iVar4 == 0x28) {
          FUN_1e5dcc89c80(param_1);
          cVar3 = FUN_1e5dcc8acf0(param_1);
          if (*(int *)(param_1 + 0x7c) != 0x29) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc88f10();
          }
          FUN_1e5dcc89c80(param_1);
          if (cVar3 != '\0') goto LAB_1e5dcc89d7a;
        }
        else if (iVar4 == 0x5e) {
          puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x20);
          *puVar5 = &PTR_FUN_1e5dd263910;
          puVar5[1] = 2;
          puVar5[2] = 0;
          puVar5[3] = 0;
          FUN_1e5dcc8a290(param_1 + 0x40,puVar5);
          FUN_1e5dcc89c80(param_1);
        }
        else {
          if (iVar4 != 0x24) {
            if (((iVar4 == 0x2a || iVar4 == 0x2b) || (iVar4 == 0x3f)) || (iVar4 == 0x7b)) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc88f10(iVar4,10);
            }
            if (iVar4 != 0x7d) goto LAB_1e5dcc89d50;
            if ((*(uint *)(param_1 + 0x80) & 0x10000000) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc88f10(0x7d,6);
            }
            goto LAB_1e5dcc89d65;
          }
          puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x20);
          *puVar5 = &PTR_FUN_1e5dd263910;
          puVar5[1] = 3;
          puVar5[2] = 0;
          puVar5[3] = 0;
          FUN_1e5dcc8a290(param_1 + 0x40,puVar5);
          FUN_1e5dcc89c80(param_1);
        }
      }
LAB_1e5dcc8a199:
      iVar4 = *(int *)(param_1 + 0x7c);
      uVar7 = 1;
    } while (iVar4 != -1);
  }
  return uVar7;
}

