/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9c4d56
 * RVA: 0xDC4D56
 * Ghidra symbol: FUN_1e5dd9c4d56
 * Signature: undefined FUN_1e5dd9c4d56(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd9c4d56(longlong param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  code *pcVar3;
  char *in_RAX;
  undefined8 uVar4;
  int iVar5;
  char unaff_BL;
  char unaff_BH;
  undefined2 unaff_0000001a;
  undefined4 unaff_0000001c;
  int unaff_ESI;
  undefined8 unaff_retaddr;
  
  iVar5 = (int)param_1;
  LOCK();
  cVar1 = *in_RAX;
  *in_RAX = unaff_BH;
  UNLOCK();
  _DAT_f2f23a92d64ef13d = SUB84(in_RAX,0);
  *(char *)CONCAT44(unaff_0000001c,CONCAT22(unaff_0000001a,CONCAT11(cVar1,unaff_BL))) =
       *(char *)CONCAT44(unaff_0000001c,CONCAT22(unaff_0000001a,CONCAT11(cVar1,unaff_BL))) +
       unaff_BL;
  bVar2 = *(byte *)(longlong)iVar5;
  *(char *)(param_1 + 0x12) =
       (*(char *)(param_1 + 0x12) - cVar1) - ((byte)in_RAX < *(byte *)(longlong)iVar5);
  *param_2 = *param_2 - unaff_ESI;
  _DAT_824bd09978c066da = (undefined4)CONCAT71((int7)((ulonglong)in_RAX >> 8),(byte)in_RAX - bVar2);
  in((short)param_2);
  pcVar3 = (code *)swi(0xd8);
  uVar4 = (*pcVar3)(iVar5,(short)param_2,unaff_retaddr);
  *(uint *)CONCAT44(unaff_0000001c,CONCAT22(unaff_0000001a,CONCAT11(cVar1,unaff_BL))) =
       *(int *)CONCAT44(unaff_0000001c,CONCAT22(unaff_0000001a,CONCAT11(cVar1,unaff_BL))) +
       (int)CONCAT71((int7)((ulonglong)uVar4 >> 8),(byte)uVar4 - 0xf) + (uint)((byte)uVar4 < 0xf);
  FUN_1e5dda60ef7();
  return;
}

