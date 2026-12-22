// RVA 0x4cbfd4  size 91 B  kind function
// class -
// symbol sub_1E5DD0CBFD4  category unclassified
// body is Hex-Rays output, unmodified: 004cbfd4.c
// RVA 0x4CBFD4  EA 0x1E5DD0CBFD4  size 91
// name sub_1E5DD0CBFD4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0CBFD4()
{
  __int64 i; // rbx
  __int64 result; // rax

  sub_1E5DD0CBA7C();
  sub_1E5DD0E4BD8();
  for ( i = 0; i != 24; i += 8 )
  {
    sub_1E5DD0E4A28(*(_QWORD *)((char *)qword_1E5DD3E5880 + i));
    DeleteCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)((char *)qword_1E5DD3E5880 + i) + 48LL));
  }
  result = sub_1E5DD0E06E0(qword_1E5DD3E5880);
  qword_1E5DD3E5880 = nullptr;
  return result;
}

