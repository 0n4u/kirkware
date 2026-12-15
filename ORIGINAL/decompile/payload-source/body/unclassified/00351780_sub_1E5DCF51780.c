// RVA 0x351780  size 95 B  kind function
// class -
// symbol sub_1E5DCF51780  category unclassified
// body is Hex-Rays output, unmodified: 00351780.c
// RVA 0x351780  EA 0x1E5DCF51780  size 95
// name sub_1E5DCF51780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DCF51780(unsigned int a1)
{
  __int64 v2; // rbx
  int v3; // eax
  int v4; // eax

  v2 = sub_1E5DCF517E0();
  v3 = sub_1E5DD0CBFC0(2);
  sub_1E5DCDC43C0(
    v3,
    (int)"\n"
         "\n"
         "bzip2/libbzip2: internal error number %d.\n"
         "This is a bug in bzip2/libbzip2, %s.\n"
         "Please report it to: bzip2-devel@sourceware.org.  If this happened\n"
         "when you were using some program which uses libbzip2 as a\n"
         "component, you should also report this bug to the author(s)\n"
         "of that program.  Please make an effort to report this bug;\n"
         "timely and accurate bug reports eventually lead to higher\n"
         "quality software.  Thanks.\n"
         "\n",
    a1,
    v2);
  if ( a1 == 1007 )
  {
    v4 = sub_1E5DD0CBFC0(2);
    sub_1E5DCDC43C0(
      v4,
      (int)"\n"
           "*** A special note about internal error number 1007 ***\n"
           "\n"
           "Experience suggests that a common cause of i.e. 1007\n"
           "is unreliable memory or other hardware.  The 1007 assertion\n"
           "just happens to cross-check the results of huge numbers of\n"
           "memory reads/writes, and so acts (unintendedly) as a stress\n"
           "test of your memory system.\n"
           "\n"
           "I suggest the following: try compressing the file again,\n"
           "possibly monitoring progress in detail with the -vv flag.\n"
           "\n"
           "* If the error cannot be reproduced, and/or happens at different\n"
           "  points in compression, you may have a flaky memory system.\n"
           "  Try a memory-test program.  I have used Memtest86\n"
           "  (www.memtest86.com).  At the time of writing it is free (GPLd).\n"
           "  Memtest86 tests memory much more thorougly than your BIOSs\n"
           "  power-on test, and may find failures that the BIOS doesn't.\n"
           "\n"
           "* If the error can be repeatably reproduced, this is a bug in\n"
           "  bzip2, and I would very much like to hear about it.  Please\n"
           "  let me know, and, ideally, save a copy of the file causing the\n"
           "  problem -- without which I will be unable to investigate it.\n"
           "\n");
  }
  sub_1E5DD0D37E0(3);
  JUMPOUT(0x1E5DCF517DELL);
}

