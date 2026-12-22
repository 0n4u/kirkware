/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb1455e
 * RVA: 0xF1455E
 * Ghidra symbol: FUN_1e5ddb1455e
 * Signature: undefined FUN_1e5ddb1455e(void)
 */

void FUN_1e5ddb1455e(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  undefined4 unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  LOCK();
  UNLOCK();
  puVar2 = (undefined8 *)CONCAT44(unaff_retaddr_00,(int)in_RAX);
  *puVar2 = unaff_R13;
  puVar2[-1] = 0x4c;
  puVar2[1] = puVar2[-1];
  uVar3 = *puVar2;
  *puVar2 = param_3;
  puVar2[-1] = param_3;
  uVar4 = puVar2[-1];
  puVar2[-1] = unaff_R12;
  puVar2[-2] = param_1;
  uVar5 = puVar2[-2];
  *puVar2 = 0xfb99a5;
  puVar2[-1] = 0x3fff2f78;
  puVar2[-3] = CONCAT44((int)((ulonglong)in_RAX >> 0x20),unaff_retaddr);
  puVar2[-2] = puVar2[-3];
  puVar2[-1] = puVar2[-2];
  puVar2[-3] = uVar3;
  puVar2[-4] = 0x751fd266;
  puVar2[-4] = param_4;
  uVar1 = puVar2[-4];
  puVar2[-2] = unaff_RBX;
  uVar3 = puVar2[-3];
  puVar2[-3] = puVar2[2];
  puVar2[-4] = puVar2[-3];
  puVar2[-5] = puVar2[-4];
  uVar6 = puVar2[-5];
  puVar2[-3] = *puVar2;
  puVar2[-4] = puVar2[-3];
  puVar2[-5] = puVar2[-4];
  uVar7 = puVar2[-5];
  puVar2[-3] = 0x4efdbb1c;
  puVar2[-4] = 0x53b3b10f;
  puVar2[-5] = uVar5;
  puVar2[-4] = uVar6;
  uVar5 = puVar2[-5];
  puVar2[-3] = puVar2[-4];
  *puVar2 = puVar2[-3];
  puVar2[-5] = uVar7;
  puVar2[-4] = puVar2[-5];
  puVar2[-3] = puVar2[-4];
  puVar2[2] = puVar2[-3];
  puVar2[-3] = puVar2[-2];
  puVar2[-3] = uVar3;
  LOCK();
  puVar2[-3] = puVar2 + -1;
  UNLOCK();
  puVar2 = (undefined8 *)puVar2[-3];
  puVar2[-1] = *puVar2;
  puVar2[-1] = 0x63c17b7b;
  puVar2[-1] = uVar5;
  LOCK();
  uVar3 = puVar2[-1];
  puVar2[-1] = puVar2 + 1;
  UNLOCK();
  lVar8 = puVar2[-1];
  *(undefined8 *)(lVar8 + -8) = 0x6bf908cd;
  *(undefined8 *)(lVar8 + -0x10) = unaff_R15;
  *(undefined8 *)(lVar8 + -8) = *(undefined8 *)(lVar8 + -0x10);
  *(undefined8 *)(lVar8 + -0x10) = unaff_R15;
  *(undefined8 *)(lVar8 + -8) = 0x32fe77;
  thunk_FUN_1e5dd995586(uVar3,param_2,uVar4,uVar1);
  return;
}

