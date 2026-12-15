// RVA 0x89c40  size 58 B  kind function
// class -
// symbol sub_1E5DCC89C40  category unknown
// body is Hex-Rays output, unmodified: 00089c40.c
// RVA 0x89C40  EA 0x1E5DCC89C40  size 58
// name sub_1E5DCC89C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC89C40(__int64 a1)
{
  char *v1; // rax
  int v2; // edx
  char v3; // al
  bool result; // al

  v1 = (char *)(*(_QWORD *)a1 + 1LL);
  result = false;
  if ( v1 != *(char **)(a1 + 16) )
  {
    v2 = *(_DWORD *)(a1 + 128);
    if ( (v2 & 8) == 0 && (*v1 == 40 || *v1 == 41) )
      return true;
    if ( (v2 & 0x10) == 0 )
    {
      v3 = *v1;
      if ( v3 == 123 || v3 == 125 )
        return true;
    }
  }
  return result;
}

