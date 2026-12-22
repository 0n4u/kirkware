/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcf02c0
 * RVA: 0x10F02C0
 * Ghidra symbol: FUN_1e5ddcf02c0
 * Signature: undefined FUN_1e5ddcf02c0(void)
 */

void FUN_1e5ddcf02c0(longlong param_1,byte param_2)

{
  int *piVar1;
  byte bVar2;
  code *pcVar3;
  undefined4 in_EAX;
  undefined1 unaff_BL;
  char unaff_BH;
  undefined2 unaff_0000001a;
  undefined4 unaff_0000001c;
  byte *unaff_RSI;
  longlong in_FS_OFFSET;
  
  out(0xe7,in_EAX);
  piVar1 = (int *)(in_FS_OFFSET +
                  CONCAT44(unaff_0000001c,CONCAT22(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL))) +
                  -0x461cec91);
  *piVar1 = *piVar1 - CONCAT22(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL));
  bVar2 = *unaff_RSI;
  *(char *)(param_1 + -0x2dc812ac) = *(char *)(param_1 + -0x2dc812ac) - unaff_BH;
  pcVar3 = (code *)swi(3);
  (*pcVar3)(param_1,param_2 ^ bVar2);
  return;
}

