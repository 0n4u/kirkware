// RVA 0x55f540  size 212 B  kind function
// class -
// symbol sub_1E5DD15F540  category unclassified
// body is Hex-Rays output, unmodified: 0055f540.c
// RVA 0x55F540  EA 0x1E5DD15F540  size 212
// name sub_1E5DD15F540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15F540(LPVOID lpMem)
{
  LPVOID v2; // rbx
  void *v3; // rcx
  void *v4; // rdi
  __int64 result; // rax

  if ( lpMem )
  {
    v2 = lpMem;
    do
    {
      sub_1E5DD0FEB40((_QWORD *)v2 + 45);
      sub_1E5DD0C58E0(*((LPVOID *)v2 + 91));
      sub_1E5DD11E110(*((_QWORD **)v2 + 26));
      sub_1E5DD11E110(*((_QWORD **)v2 + 34));
      sub_1E5DD11E780(*((_QWORD **)v2 + 85));
      sub_1E5DD11E780(*((_QWORD **)v2 + 59));
      sub_1E5DD11E780(*((_QWORD **)v2 + 79));
      sub_1E5DD11E780(*((_QWORD **)v2 + 69));
      v3 = *((void **)v2 + 3);
      if ( v3 && *(_DWORD *)v2 )
        sub_1E5DD1016D0(v3, *((_QWORD *)v2 + 2));
      v4 = v2;
      v2 = *((LPVOID *)v2 + 92);
      result = sub_1E5DD1016B0(v4, 0x2E8u);
      if ( v4 != lpMem )
        result = sub_1E5DD0C58E0(v4);
    }
    while ( v2 );
  }
  return result;
}

