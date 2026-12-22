// RVA 0x5893c7  size 134 B  kind function
// class -
// symbol sub_1E5DD1893C7  category unclassified
// body is Hex-Rays output, unmodified: 005893c7.c
// RVA 0x5893C7  EA 0x1E5DD1893C7  size 134
// name sub_1E5DD1893C7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1893C7(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  sub_1E5DD0BD734(*(_QWORD *)(a2 + 56));
  if ( !*(_DWORD *)(a2 + 32) )
  {
    v3 = *(_QWORD *)(a2 + 184);
    if ( *(_DWORD *)v3 == -529697949
      && *(_DWORD *)(v3 + 24) == 4
      && (*(_DWORD *)(v3 + 32) == 429065504 || *(_DWORD *)(v3 + 32) == 429065505 || *(_DWORD *)(v3 + 32) == 429065506) )
    {
      if ( (unsigned int)sub_1E5DD0BDA74(*(_QWORD *)(v3 + 40)) )
        sub_1E5DD0BDA00(v3);
    }
  }
  *(_QWORD *)(sub_1E5DD0BE3E4() + 32) = *(_QWORD *)(a2 + 192);
  result = sub_1E5DD0BE3E4();
  *(_QWORD *)(result + 40) = *(_QWORD *)(a2 + 64);
  return result;
}

