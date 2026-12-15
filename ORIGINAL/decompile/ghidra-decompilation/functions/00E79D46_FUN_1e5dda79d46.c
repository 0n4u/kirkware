/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda79d46
 * RVA: 0xE79D46
 * Ghidra symbol: FUN_1e5dda79d46
 * Signature: undefined FUN_1e5dda79d46(void)
 */

void FUN_1e5dda79d46(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  uint in_EAX;
  uint uVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  char *unaff_RBX;
  undefined1 *puVar12;
  int unaff_EBP;
  int *unaff_RDI;
  undefined8 in_R11;
  undefined8 unaff_R13;
  bool bVar13;
  
  uVar11 = (ulonglong)in_EAX;
  uVar9 = in(0xb3);
  *unaff_RBX = *unaff_RBX + -1;
  bVar13 = *unaff_RBX == '\0';
  puVar8 = (undefined1 *)(ulonglong)uVar9;
  puVar12 = (undefined1 *)register0x00000020;
  do {
    puVar10 = puVar8;
    uVar11 = CONCAT71((int7)(uVar11 >> 8),0x6c);
    uVar4 = (longlong)unaff_RDI[5] * 0xbbca38c;
    if (!bVar13) {
      *(undefined8 *)(puVar10 + -8) = 0x6bf9475a;
      *(undefined8 *)(puVar10 + -0x10) = 0x5f276a60;
      *(undefined1 **)(puVar10 + -0x18) = (undefined1 *)((ulonglong)puVar12 & 0xffffffff);
      *(undefined8 *)(puVar10 + -0x10) = *(undefined8 *)(puVar10 + -0x18);
      *(undefined8 *)(puVar10 + -8) = *(undefined8 *)(puVar10 + -0x10);
      *(undefined8 *)(puVar10 + -0x18) = param_3;
      LOCK();
      uVar2 = *(undefined8 *)(puVar10 + -0x18);
      *(undefined1 **)(puVar10 + -0x18) = puVar10 + -0x18;
      UNLOCK();
      puVar5 = *(undefined8 **)(puVar10 + -0x18);
      puVar5[-1] = unaff_RBX;
      *puVar5 = puVar5[-1];
      puVar5[1] = *puVar5;
      *puVar5 = puVar5[5];
      puVar5[-1] = *puVar5;
      puVar5[-2] = puVar5[-1];
      uVar6 = puVar5[-2];
      *puVar5 = puVar5[3];
      puVar5[-1] = *puVar5;
      uVar3 = puVar5[-1];
      puVar5[-1] = uVar2;
      LOCK();
      uVar2 = puVar5[-1];
      puVar5[-1] = puVar5 + 1;
      UNLOCK();
      puVar5 = (undefined8 *)puVar5[-1];
      puVar5[-2] = 0x6dbcad8a;
      puVar5[-2] = uVar6;
      puVar5[-1] = puVar5[-2];
      puVar5[2] = puVar5[-1];
      puVar5[-1] = 0x5dbf7976;
      puVar5[-2] = 0x77e7bdb9;
      puVar5[-3] = uVar3;
      puVar5[-2] = puVar5[-3];
      puVar5[-1] = puVar5[-2];
      puVar5[4] = puVar5[-1];
      puVar5[-1] = *puVar5;
      puVar5[-1] = in_R11;
      puVar5[-2] = puVar5 + -1;
      LOCK();
      uVar3 = puVar5[-1];
      puVar5[-1] = puVar5[-2] + 0x10;
      UNLOCK();
      puVar5 = (undefined8 *)puVar5[-1];
      puVar5[-1] = *puVar5;
      puVar5[-2] = uVar4 & 0xffffffff;
      LOCK();
      puVar5[-2] = puVar5;
      UNLOCK();
      lVar7 = puVar5[-2];
      *(undefined8 *)(lVar7 + -8) = unaff_R13;
      LOCK();
      *(longlong *)(lVar7 + -8) = lVar7 + 8;
      UNLOCK();
      lVar7 = *(longlong *)(lVar7 + -8);
      *(undefined8 *)(lVar7 + -0x10) = uVar3;
      *(undefined8 *)(lVar7 + -8) = *(undefined8 *)(lVar7 + -0x10);
      *(undefined8 *)(lVar7 + -0x10) = uVar3;
      *(ulonglong *)(lVar7 + -0x10) = *(ulonglong *)(lVar7 + -0x10) ^ 0x5fbdcdbd;
      *(undefined8 *)(lVar7 + -8) = 0xc975d;
      thunk_FUN_1e5dd97d586(param_1,uVar11,uVar2);
      return;
    }
    piVar1 = (int *)((uVar4 & 0xffffffff) - 3);
    *piVar1 = *piVar1 + 8 + (uint)((longlong)(int)(uint)uVar4 != uVar4);
    *(int *)(param_1 + -0x301f0d46) =
         *(int *)(param_1 + -0x301f0d46) + unaff_EBP + (uint)((uint)uVar4 < (uint)puVar10);
    bVar13 = (int)puVar12 == *unaff_RDI;
    puVar8 = (undefined1 *)((ulonglong)puVar12 & 0xffffffff);
    puVar12 = puVar10;
    unaff_RDI = unaff_RDI + 1;
  } while (!bVar13);
  FUN_1e5ddb572ac(param_1,0x6f0f668b);
  return;
}

