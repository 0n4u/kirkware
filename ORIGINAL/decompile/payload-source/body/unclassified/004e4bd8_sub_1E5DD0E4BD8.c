// RVA 0x4e4bd8  size 178 B  kind function
// class -
// symbol sub_1E5DD0E4BD8  category unclassified
// body is Hex-Rays output, unmodified: 004e4bd8.c
// RVA 0x4E4BD8  EA 0x1E5DD0E4BD8  size 178
// name sub_1E5DD0E4BD8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0E4BD8()
{
  int i; // ebx
  __int64 v1; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h]

  v3 = 0;
  sub_1E5DD0DBA18(8);
  for ( i = 3; i != dword_1E5DD3E5878; ++i )
  {
    v1 = *((_QWORD *)qword_1E5DD3E5880 + i);
    if ( v1 )
    {
      if ( (*(_DWORD *)(v1 + 20) & 0x2000) != 0
        && (unsigned int)sub_1E5DD0CBCA8(*((_QWORD *)qword_1E5DD3E5880 + i)) != -1 )
      {
        ++v3;
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(*((_QWORD *)qword_1E5DD3E5880 + i) + 48LL));
      sub_1E5DD0E06E0(*((LPVOID *)qword_1E5DD3E5880 + i));
      *((_QWORD *)qword_1E5DD3E5880 + i) = 0;
    }
  }
  sub_1E5DD0DBA6C(8);
  return v3;
}

