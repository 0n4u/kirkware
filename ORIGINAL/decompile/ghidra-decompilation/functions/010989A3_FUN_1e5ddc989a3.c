/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc989a3
 * RVA: 0x10989A3
 * Ghidra symbol: FUN_1e5ddc989a3
 * Signature: undefined FUN_1e5ddc989a3(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddc989dd) overlaps instruction at (ram,0x01e5ddc989db)
    */

void FUN_1e5ddc989a3(longlong param_1,int param_2,char param_3,undefined8 param_4)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char cVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong in_RAX;
  char *pcVar10;
  undefined8 unaff_RBX;
  ulonglong *puVar11;
  ulonglong unaff_RBP;
  undefined8 unaff_RSI;
  ulonglong unaff_RDI;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R14;
  
  puVar11 = (ulonglong *)&stack0xfffffffffffffff8;
  param_2 = param_2 + -0x1486e353;
  if (param_2 == 0) {
    pcVar10 = (char *)CONCAT71((int7)(in_RAX >> 8),(char)in_RAX + '$');
    *pcVar10 = *pcVar10 + param_3;
    *(undefined1 *)(unaff_RBP + 0x48) = *(undefined1 *)(unaff_RBP + 0x48);
    unaff_RBP = unaff_RBP & 0xffffffff;
  }
  else {
    *(uint *)(param_1 + -0x137cb764) = *(uint *)(param_1 + -0x137cb764) | (uint)in_RAX;
    pbVar1 = (byte *)(param_1 * 5 + 0x24);
    *pbVar1 = *pbVar1 | (byte)param_1;
    cVar6 = (char)(in_RAX & 0xffffffffffffff68) + 'Q';
    pcVar10 = (char *)CONCAT71((int7)((in_RAX & 0xffffffffffffff68) >> 8),cVar6);
    puVar11 = (ulonglong *)register0x00000020;
    unaff_RDI = unaff_RBP;
    if (cVar6 != '\0') goto LAB_1e5ddc98a40;
  }
  *puVar11 = unaff_RSI;
  puVar11[-1] = unaff_R12;
  puVar11[-1] = puVar11[-1] + 0x7fed0803;
  puVar11[1] = 0x4c;
  *puVar11 = unaff_RBP;
  puVar11[-2] = unaff_RBP;
  puVar11[-1] = puVar11[-2];
  *puVar11 = 0x10e5687;
  unaff_RBP = puVar11[-1];
  puVar11[-1] = 0x7f6be879;
  puVar11[-2] = in_R11;
  LOCK();
  puVar11[-2] = (ulonglong)(puVar11 + -2);
  UNLOCK();
  puVar7 = (undefined8 *)puVar11[-2];
  *puVar7 = pcVar10;
  puVar7[1] = *puVar7;
  *puVar7 = 0x5d7d53c8;
  puVar7[-1] = 0x7df9ba9d;
  puVar7[-2] = unaff_RBX;
  puVar7[-1] = puVar7[-2];
  *puVar7 = puVar7[-1];
  register0x00000020 = (BADSPACEBASE *)(puVar7 + -1);
  puVar7[-1] = puVar7[4];
  puVar7[-2] = puVar7[-1];
  pcVar10 = (char *)puVar7[-2];
LAB_1e5ddc98a40:
  *(undefined8 *)((longlong)register0x00000020 + -8) = unaff_R14;
  LOCK();
  uVar2 = *(undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined1 **)((longlong)register0x00000020 + -8) =
       (undefined1 *)((longlong)register0x00000020 + 8);
  UNLOCK();
  lVar8 = *(longlong *)((longlong)register0x00000020 + -8);
  *(undefined8 *)(lVar8 + -8) = *(undefined8 *)(lVar8 + 0x10);
  *(undefined8 *)(lVar8 + -0x10) = *(undefined8 *)(lVar8 + -8);
  *(undefined8 *)(lVar8 + -0x18) = *(undefined8 *)(lVar8 + -0x10);
  uVar9 = *(undefined8 *)(lVar8 + -0x18);
  *(undefined8 *)(lVar8 + -8) = 0x7ff7f6a5;
  *(undefined8 *)(lVar8 + -8) = param_4;
  LOCK();
  uVar3 = *(undefined8 *)(lVar8 + -8);
  *(longlong *)(lVar8 + -8) = lVar8 + -8;
  UNLOCK();
  puVar11 = *(ulonglong **)(lVar8 + -8);
  puVar11[-1] = (ulonglong)pcVar10;
  *puVar11 = puVar11[-1];
  puVar11[3] = *puVar11;
  puVar11[-1] = 0x7d6e5a15;
  puVar11[-2] = uVar9;
  puVar11[-1] = puVar11[-2];
  *puVar11 = puVar11[-1];
  puVar11[5] = *puVar11;
  *puVar11 = puVar11[1];
  *puVar11 = (ulonglong)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(0x9f,(char)param_2));
  uVar4 = *puVar11;
  *puVar11 = *puVar11 ^ (ulonglong)(puVar11 + 2) ^ uVar4;
  uVar5 = *puVar11;
  puVar7 = (undefined8 *)*puVar11;
  puVar7[-1] = *puVar7;
  puVar7[-2] = puVar7[-1];
  puVar7[-1] = unaff_RDI;
  LOCK();
  puVar7[-1] = puVar7 + 1;
  UNLOCK();
  lVar8 = puVar7[-1];
  *(undefined8 *)(lVar8 + -8) = 0x77b96ed9;
  *(ulonglong *)(lVar8 + -8) = unaff_RBP;
  *(undefined8 *)(lVar8 + -0x10) = uVar2;
  *(longlong *)(lVar8 + -0x18) = param_1;
  *(undefined1 **)(lVar8 + -0x20) = &DAT_00339be0;
  *(longlong *)(lVar8 + -0x20) = *(longlong *)(lVar8 + -0x20) + 0x3df74cce;
  *(longlong *)(lVar8 + -8) = *(longlong *)(lVar8 + -0x20) + -0x3df74cce;
  thunk_FUN_1e5dd9a3586
            (*(undefined8 *)(lVar8 + -0x18),(ulonglong)(puVar11 + 2) ^ uVar4 ^ uVar5,param_3,uVar3);
  return;
}

