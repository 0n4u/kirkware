// RVA 0x12dac0  size 217 B  kind function
// class -
// symbol sub_1E5DCD2DAC0  category unclassified
// body is Hex-Rays output, unmodified: 0012dac0.c
// RVA 0x12DAC0  EA 0x1E5DCD2DAC0  size 217
// name sub_1E5DCD2DAC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2DAC0(__int64 a1)
{
  int v2; // eax
  int v3; // edi
  unsigned __int64 *v4; // rax

  qword_1E5DD3EA140(a1);
  v3 = v2;
  v4 = (unsigned __int64 *)qword_1E5DD3EA490(a1, 4294957293LL);
  sub_1E5DCD2D9B0(v4);
  if ( v3 >= 1 )
  {
    qword_1E5DD3EA108(a1, 1);
    if ( v3 != 1 )
      qword_1E5DD3EA108(a1, 2);
    sub_1E5DD0D7BE0();
  }
  qword_1E5DD3EA590(a1);
  return 1;
}

