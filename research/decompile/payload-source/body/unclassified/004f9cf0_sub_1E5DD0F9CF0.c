// RVA 0x4f9cf0  size 121 B  kind function
// class -
// symbol sub_1E5DD0F9CF0  category unclassified
// body is Hex-Rays output, unmodified: 004f9cf0.c
// RVA 0x4F9CF0  EA 0x1E5DD0F9CF0  size 121
// name sub_1E5DD0F9CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD0F9CF0()
{
  char v0; // al
  char result; // al

  v0 = byte_1E5DD3E6390;
  if ( (byte_1E5DD3E6390 & 4) != 0 )
  {
    v0 = byte_1E5DD3E6390 & 0xFB;
    byte_1E5DD3E6390 &= ~4u;
  }
  if ( (v0 & 2) != 0 )
  {
    sub_1E5DD117170();
    byte_1E5DD3E6390 &= ~2u;
  }
  if ( byte_1E5DD3E6391 )
  {
    sub_1E5DD0F96F0((__int64)&unk_1E5DD3E66E8);
    qword_1E5DD3E63A0(&unk_1E5DD3E63A8);
  }
  byte_1E5DD3E6391 = 0;
  sub_1E5DD1016B0(&qword_1E5DD3E6398, 1192);
  result = byte_1E5DD3E6390;
  if ( (byte_1E5DD3E6390 & 1) != 0 )
  {
    result = byte_1E5DD3E6390 & 0xFE;
    byte_1E5DD3E6390 &= ~1u;
  }
  return result;
}

