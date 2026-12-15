/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb04b4f
 * RVA: 0xF04B4F
 * Ghidra symbol: FUN_1e5ddb04b4f
 * Signature: undefined FUN_1e5ddb04b4f(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddb04b24) overlaps instruction at (ram,0x01e5ddb04b21)
    */
/* WARNING: Removing unreachable block (ram,0x01e5ddb04b24) */

ulonglong FUN_1e5ddb04b4f(longlong param_1,int *param_2,undefined8 param_3,uint param_4)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  undefined7 uVar5;
  ulonglong in_RAX;
  ulonglong uVar4;
  uint uVar6;
  uint *unaff_RBX;
  undefined8 *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar10;
  undefined8 *unaff_RBP;
  byte *pbVar11;
  byte *unaff_RSI;
  byte *pbVar12;
  byte *unaff_RDI;
  bool bVar13;
  undefined8 *puVar9;
  
  bVar3 = (byte)param_1 & 0x1f;
  *unaff_RBX = *unaff_RBX >> bVar3 | *unaff_RBX << 0x20 - bVar3;
  pbVar11 = unaff_RDI + (longlong)param_2 * 2 + -0x741a47aa;
  *pbVar11 = *pbVar11 ^ (byte)unaff_RBX;
  if ((char)*pbVar11 < '\0') {
    *(int *)(param_1 + -0x19) = *(int *)(param_1 + -0x19) - (int)param_1;
    DAT_b9db050189bf2bda = (undefined1)in_RAX;
    *(byte *)((longlong)unaff_RBP + -0x7b165b65) =
         *(byte *)((longlong)unaff_RBP + -0x7b165b65) | (byte)unaff_RBX;
    *unaff_RDI = *unaff_RDI + (byte)param_1;
    uVar4 = FUN_1e5ddb459e4();
    return uVar4;
  }
  do {
    uVar4 = *(ulonglong *)register0x00000020;
    puVar8 = (ulonglong *)((longlong)register0x00000020 + 8);
    puVar10 = (ulonglong *)((longlong)register0x00000020 + 8);
    bVar13 = (uVar4 & 0x400) != 0;
    if (param_1 + -1 == 0) {
      do {
        puVar9 = (undefined8 *)((longlong)puVar8 + -8);
        puVar8 = (ulonglong *)((longlong)puVar8 + -8);
        *puVar9 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),0x83);
        bVar3 = (byte)in_RAX;
        uVar5 = (undefined7)(in_RAX >> 8);
        in_RAX = CONCAT71(uVar5,bVar3 + 0x60);
      } while (-0x61 < (char)bVar3);
      uVar6 = (int)param_2 + *(int *)(in_RAX + 0x6f0f8491) + (uint)(0x9f < bVar3);
      param_2 = (int *)(ulonglong)uVar6;
      in_RAX = CONCAT71(uVar5,0x39);
      uVar4 = (longlong)*param_2 * 0x59f7571a;
      puVar10 = (ulonglong *)(uVar4 & 0xffffffff);
      if (uVar6 != 0 && ((longlong)(int)uVar4 != uVar4) == (int)uVar6 < 0) {
        return (ulonglong)(uint)((int)in_RAX * *(int *)((longlong)param_2 + -0x6e0d4746));
      }
      *(undefined1 *)param_2 = 0;
      *(uint *)(param_1 + -0x5c) = *(uint *)(param_1 + -0x5c) | 0xc6f05ec2;
      pbVar11 = unaff_RSI;
      pbVar12 = unaff_RDI;
    }
    else {
      pbVar12 = unaff_RDI + (ulonglong)bVar13 * -2 + 1;
      pbVar11 = unaff_RSI + (ulonglong)bVar13 * -2 + 1;
      *unaff_RDI = *unaff_RSI;
      if ((uVar4 & 0x40) != 0) {
        *(undefined8 *)register0x00000020 = 0x1dd6c53b;
        return in_RAX;
      }
      pbVar12[-0x79] = pbVar12[-0x79] ^ 0xb8;
    }
    in_RAX = (CONCAT71((int7)(in_RAX >> 8),(byte)in_RAX - 0x32) + -0x1e057cb1) -
             (ulonglong)((byte)in_RAX < 0x32) ^ 3;
    bVar3 = (byte)((ulonglong)unaff_RBX >> 8);
    pbVar12[-0x47788880] = pbVar12[-0x47788880] | bVar3;
    *(int *)((longlong)unaff_RBP + 0x2ce6649b) =
         *(int *)((longlong)unaff_RBP + 0x2ce6649b) + (uint)param_2;
    puVar1 = (uint *)(pbVar12 + 0x59);
    *puVar1 = *puVar1 | param_4;
    if (*puVar1 != 0) {
      *(int *)pbVar12 = (int)in_RAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_RDI = &DAT_9f47026c;
    param_2 = (int *)(ulonglong)((uint)param_2 ^ *(uint *)((longlong)param_2 + 0x37));
    *pbVar11 = *pbVar11 ^ bVar3;
    puVar7 = (undefined8 *)((longlong)puVar10 + -8);
    *(undefined8 **)((longlong)puVar10 + -8) = unaff_RBP;
    cVar2 = '\x02';
    do {
      unaff_RBP = unaff_RBP + -1;
      puVar7 = puVar7 + -1;
      *puVar7 = *unaff_RBP;
      cVar2 = cVar2 + -1;
    } while ('\0' < cVar2);
    *(undefined1 **)((longlong)puVar10 + -0x20) = (undefined1 *)((longlong)puVar10 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)puVar10 + -0xb383);
    param_1 = param_1 + -1;
    unaff_RBP = (undefined8 *)((longlong)puVar10 + -8);
    unaff_RSI = pbVar11;
  } while( true );
}

