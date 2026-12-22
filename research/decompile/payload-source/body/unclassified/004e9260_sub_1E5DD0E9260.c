// RVA 0x4e9260  size 96 B  kind function
// class -
// symbol sub_1E5DD0E9260  category unclassified
// body is Hex-Rays output, unmodified: 004e9260.c
// RVA 0x4E9260  EA 0x1E5DD0E9260  size 96
// name sub_1E5DD0E9260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD0E9260()
{
  PVOID v0; // rax

  if ( !byte_1E5DD3E62DC )
  {
    qword_1E5DD3E62C8 = (__int64)&unk_1E5DD2F9960;
    qword_1E5DD3E62D0 = &unk_1E5DD2F9620;
    qword_1E5DD3E62C0 = (__int64)&unk_1E5DD2F9850;
    v0 = sub_1E5DD0DE8D4();
    sub_1E5DD0E8F38(0xFFFFFFFD, 1, v0, &qword_1E5DD3E62D0);
    byte_1E5DD3E62DC = 1;
  }
  return 1;
}

