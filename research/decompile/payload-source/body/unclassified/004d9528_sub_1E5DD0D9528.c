// RVA 0x4d9528  size 64 B  kind function
// class -
// symbol sub_1E5DD0D9528  category unclassified
// body is Hex-Rays output, unmodified: 004d9528.c
// RVA 0x4D9528  EA 0x1E5DD0D9528  size 64
// name sub_1E5DD0D9528
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD0D9528()
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)qword_1E5DD3E62D0, 0xFFFFFFFF) == 1
    && qword_1E5DD3E62D0 != &unk_1E5DD2F9620 )
  {
    sub_1E5DD0E06E0(qword_1E5DD3E62D0);
    qword_1E5DD3E62D0 = &unk_1E5DD2F9620;
  }
  return 1;
}

