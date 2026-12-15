/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb13114
 * RVA: 0xF13114
 * Ghidra symbol: FUN_1e5ddb13114
 * Signature: undefined FUN_1e5ddb13114(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddb13166) overlaps instruction at (ram,0x01e5ddb13165)
    */

void FUN_1e5ddb13114(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  int iVar14;
  longlong *plVar15;
  longlong unaff_RBP;
  uint unaff_ESI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R14;
  byte in_CF;
  undefined8 local_8;
  uint uVar3;
  
  iVar14 = (int)&stack0x00000000;
  puVar1 = (uint *)(unaff_RBP + 0x426800f8);
  uVar9 = (uint)in_CF;
  uVar2 = *puVar1;
  uVar3 = *puVar1;
  uVar10 = *puVar1 - unaff_ESI;
  *puVar1 = uVar10 - uVar9;
  if ((uVar2 < unaff_ESI || uVar10 < uVar9) || *puVar1 == 0) {
    in_RAX = in_RAX & 0xffffffffffffff41;
    iVar14 = (int)&local_8;
    local_8 = param_1;
  }
  else if ((SBORROW4(uVar3,unaff_ESI) != SBORROW4(uVar10,uVar9)) == (int)*puVar1 < 0) {
    in_RAX = in_RAX ^ 0x24;
  }
  plVar15 = (longlong *)(ulonglong)(iVar14 - 8);
  *plVar15 = unaff_RBP;
  plVar15[-1] = in_RAX;
  plVar15[-1] = plVar15[-1] + 0x7fef8289;
  plVar15[1] = plVar15[-1] + -0x7fef8289;
  *plVar15 = in_R10;
  plVar15[-1] = (longlong)(plVar15 + -1);
  plVar15[-1] = plVar15[-1] + 8;
  LOCK();
  uVar4 = *plVar15;
  *plVar15 = plVar15[-1];
  UNLOCK();
  puVar11 = (undefined8 *)*plVar15;
  *puVar11 = unaff_RBX;
  puVar11[-1] = puVar11[4];
  puVar11[-2] = puVar11[-1];
  uVar6 = puVar11[-2];
  puVar11[-3] = param_4;
  LOCK();
  uVar5 = puVar11[-3];
  puVar11[-3] = puVar11 + -1;
  UNLOCK();
  puVar11 = (undefined8 *)puVar11[-3];
  *puVar11 = puVar11[3];
  puVar11[-1] = *puVar11;
  uVar12 = puVar11[-1];
  puVar11[-1] = param_1;
  uVar7 = puVar11[-1];
  puVar11[-1] = puVar11[-1] ^ (ulonglong)(puVar11 + 1) ^ uVar7;
  uVar8 = puVar11[-1];
  puVar13 = (undefined8 *)puVar11[-1];
  puVar13[-2] = 0x7cc6e88e;
  puVar13[-3] = unaff_R14;
  puVar13[-2] = uVar6;
  uVar6 = puVar13[-3];
  puVar13[-1] = puVar13[-2];
  puVar13[2] = puVar13[-1];
  puVar13[-2] = uVar4;
  puVar13[-1] = puVar13[-2];
  puVar13[-2] = uVar12;
  puVar13[-2] = puVar13[-2];
  puVar13[4] = puVar13[-2];
  puVar13[-1] = *puVar13;
  puVar13[-1] = (ulonglong)(puVar11 + 1) ^ uVar7 ^ uVar8;
  puVar13[-2] = puVar13 + 1;
  puVar13[-3] = puVar13[-1];
  uVar4 = puVar13[-3];
  puVar13[-1] = puVar13[-2];
  puVar11 = (undefined8 *)puVar13[-1];
  puVar11[-1] = *puVar11;
  puVar11[-2] = puVar11[-1];
  *puVar11 = 0x7dfffac2;
  puVar11[-1] = uVar6;
  puVar11[-2] = puVar11[-2];
  *puVar11 = param_2;
  puVar11[-1] = in_R11;
  *puVar11 = 0x32fe77;
  thunk_FUN_1e5dd995586(uVar4,param_2,param_3,uVar5);
  return;
}

