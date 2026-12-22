/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf51780
 * RVA: 0x351780
 * Ghidra symbol: FUN_1e5dcf51780
 * Signature: undefined FUN_1e5dcf51780(void)
 */

void FUN_1e5dcf51780(int param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_1e5dcf517e0();
  uVar3 = FUN_1e5dd0cbfc0(2);
  FUN_1e5dcdc43c0(uVar3,
                  "\n\nbzip2/libbzip2: internal error number %d.\nThis is a bug in bzip2/libbzip2, %s.\nPlease report it to: bzip2-devel@sourceware.org.  If this happened\nwhen you were using some program which uses libbzip2 as a\ncomponent, you should also report this bug to the author(s)\nof that program.  Please make an effort to report this bug;\ntimely and accurate bug reports eventually lead to higher\nquality software.  Thanks.\n\n"
                  ,param_1,uVar2);
  if (param_1 == 0x3ef) {
    uVar2 = FUN_1e5dd0cbfc0(2);
    FUN_1e5dcdc43c0(uVar2,
                    "\n*** A special note about internal error number 1007 ***\n\nExperience suggests that a common cause of i.e. 1007\nis unreliable memory or other hardware.  The 1007 assertion\njust happens to cross-check the results of huge numbers of\nmemory reads/writes, and so acts (unintendedly) as a stress\ntest of your memory system.\n\nI suggest the following: try compressing the file again,\npossibly monitoring progress in detail with the -vv flag.\n\n* If the error cannot be reproduced, and/or happens at different\n  points in compression, you may have a flaky memory system.\n  Try a memory-test program.  I have used Memtest86\n  (www.memtest86.com).  At the time of writing it is free (GPLd).\n  Memtest86 tests memory much more thorougly than your BIOSs\n  power-on test, and may find failures that the BIOS doesn\'t.\n\n* If the error can be repeatably reproduced, this is a bug in\n  bzip2, and I would very much like to hear about it.  Please\n  let me know, and, ideally, save a copy of the file causing the\n  problem -- without which I will be unable to investigate it.\n\n"
                   );
  }
  FUN_1e5dd0d37e0(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

