/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd031800
 * RVA: 0x431800
 * Ghidra symbol: FUN_1e5dd031800
 * Signature: undefined FUN_1e5dd031800(void)
 */

ulonglong FUN_1e5dd031800(void)

{
  uint uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 *in_R9;
  ulonglong uVar9;
  undefined4 *puVar10;
  undefined4 *local_res20;
  
  puVar8 = (undefined4 *)0x0;
  *in_R9 = 0;
  puVar10 = (undefined4 *)0x0;
  uVar3 = getaddrinfo();
  uVar9 = uVar3 & 0xffffffff;
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  puVar7 = local_res20;
  if (local_res20 != (undefined4 *)0x0) {
    do {
      if (*(longlong *)(puVar7 + 6) == 0) {
        lVar6 = 0;
      }
      else {
        lVar5 = -1;
        do {
          lVar6 = lVar5;
          lVar5 = lVar6 + 1;
        } while (*(char *)(*(longlong *)(puVar7 + 6) + lVar5) != '\0');
        lVar6 = lVar6 + 2;
      }
      puVar4 = puVar10;
      if (puVar7[1] == 2) {
        uVar1 = 0x10;
LAB_1e5dd031889:
        uVar3 = (ulonglong)uVar1;
        if (((*(longlong *)(puVar7 + 8) != 0) && (*(ulonglong *)(puVar7 + 4) != 0)) &&
           (uVar3 <= *(ulonglong *)(puVar7 + 4))) {
          puVar4 = (undefined4 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(uVar3 + 0x30 + lVar6);
          if (puVar4 == (undefined4 *)0x0) {
            uVar9 = 8;
            break;
          }
          *puVar4 = *puVar7;
          puVar4[1] = puVar7[1];
          puVar4[2] = puVar7[2];
          puVar4[3] = puVar7[3];
          puVar4[4] = uVar1;
          *(undefined8 *)(puVar4 + 6) = 0;
          *(undefined8 *)(puVar4 + 10) = 0;
          *(undefined4 **)(puVar4 + 8) = puVar4 + 0xc;
          FUN_1e5dd16b4d0(puVar4 + 0xc,*(undefined8 *)(puVar7 + 8),uVar3);
          if (lVar6 != 0) {
            *(ulonglong *)(puVar4 + 6) = *(longlong *)(puVar4 + 8) + uVar3;
            FUN_1e5dd16b4d0(*(longlong *)(puVar4 + 8) + uVar3,*(undefined8 *)(puVar7 + 6),lVar6);
          }
          if (puVar8 == (undefined4 *)0x0) {
            puVar8 = puVar4;
          }
          if (puVar10 != (undefined4 *)0x0) {
            *(undefined4 **)(puVar10 + 10) = puVar4;
          }
        }
      }
      else if (puVar7[1] == 0x17) {
        uVar1 = 0x1c;
        goto LAB_1e5dd031889;
      }
      puVar2 = (undefined8 *)(puVar7 + 10);
      puVar7 = (undefined4 *)*puVar2;
      puVar10 = puVar4;
    } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
    if (local_res20 != (undefined4 *)0x0) {
      freeaddrinfo();
    }
    if ((int)uVar9 != 0) {
      while (puVar8 != (undefined4 *)0x0) {
        puVar10 = *(undefined4 **)(puVar8 + 10);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar8);
        puVar8 = puVar10;
      }
      puVar8 = (undefined4 *)0x0;
      goto LAB_1e5dd03198d;
    }
    if (puVar8 != (undefined4 *)0x0) goto LAB_1e5dd03198d;
  }
  uVar9 = 0x2af9;
  WSASetLastError(0x2af9);
LAB_1e5dd03198d:
  *in_R9 = puVar8;
  return uVar9;
}

