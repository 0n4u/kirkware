/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd006e60
 * RVA: 0x406E60
 * Ghidra symbol: FUN_1e5dd006e60
 * Signature: undefined FUN_1e5dd006e60(void)
 */

int FUN_1e5dd006e60(longlong param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 local_18 [16];
  
  *(undefined8 *)(param_1 + 0xa90) = 0;
  puVar3 = (undefined4 *)FUN_1e5dd010ae0(local_18);
  local_28 = *puVar3;
  uStack_24 = puVar3[1];
  uStack_20 = puVar3[2];
  uStack_1c = puVar3[3];
  cVar1 = FUN_1e5dd007900(param_1,&local_28);
  if ((*(byte *)(param_1 + 0xb0c) & 0x10) != 0) goto LAB_1e5dd006fba;
  if (*(longlong *)(param_1 + 0x270) == 0) {
    if (*(longlong *)(param_1 + 0x268) != 0) {
      FUN_1e5dcffa720(param_1,1);
      iVar2 = (**(code **)(param_1 + 0x268))
                        (*(undefined8 *)(param_1 + 0x2f0),(double)*(longlong *)(param_1 + 0xac8),
                         (double)*(longlong *)(param_1 + 0xad0),
                         (double)*(longlong *)(param_1 + 0xa98),
                         (double)*(longlong *)(param_1 + 0xaa0));
      goto LAB_1e5dd006f4b;
    }
LAB_1e5dd006f88:
    if (cVar1 != '\0') {
      FUN_1e5dd007b90(param_1);
    }
  }
  else {
    FUN_1e5dcffa720(param_1,1);
    iVar2 = (**(code **)(param_1 + 0x270))
                      (*(undefined8 *)(param_1 + 0x2f0),*(undefined8 *)(param_1 + 0xac8),
                       *(undefined8 *)(param_1 + 0xad0),*(undefined8 *)(param_1 + 0xa98),
                       *(undefined8 *)(param_1 + 0xaa0));
LAB_1e5dd006f4b:
    FUN_1e5dcffa720(param_1,0);
    if (iVar2 == 0x10000001) goto LAB_1e5dd006f88;
    if (iVar2 != 0) {
      FUN_1e5dcfe90a0(param_1,"Callback aborted");
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  if (((*(byte *)(param_1 + 0xb0c) & 0x10) == 0) && (*(char *)(param_1 + 0xc3c) == '\0')) {
    FUN_1e5dcfe9a70(*(undefined8 *)(param_1 + 0x1f0),&DAT_1e5dd261cfc);
  }
LAB_1e5dd006fba:
  *(undefined4 *)(param_1 + 0xc38) = 0;
  return 0;
}

