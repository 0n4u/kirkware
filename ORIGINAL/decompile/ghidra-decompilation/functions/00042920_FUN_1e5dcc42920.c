/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc42920
 * RVA: 0x42920
 * Ghidra symbol: FUN_1e5dcc42920
 * Signature: undefined FUN_1e5dcc42920(void)
 */

bool FUN_1e5dcc42920(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 local_68 [32];
  undefined1 local_48 [72];
  
  if ((undefined1 *)*param_1 == (undefined1 *)*param_2) {
    switch(*(undefined1 *)*param_1) {
    default:
      return param_1[3] != param_2[3];
    case 1:
      return param_1[1] != param_2[1];
    case 2:
      return param_1[2] != param_2[2];
    }
  }
  FUN_1e5dcc0ca20(local_68,"cannot compare iterators of different containers");
  FUN_1e5dcc44b00(local_48,0xd4,local_68);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_48,&DAT_1e5dd2f1910);
}

