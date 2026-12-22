// RVA 0x37a430  size 111 B  kind function
// class -
// symbol sub_1E5DCF7A430  category unclassified
// body is Hex-Rays output, unmodified: 0037a430.c
// RVA 0x37A430  EA 0x1E5DCF7A430  size 111
// name sub_1E5DCF7A430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF7A430(__int64 a1, _DWORD *a2)
{
  char result; // al
  __int64 v4; // rcx
  unsigned int (__fastcall *v6)(__int64, _QWORD, char *, __int64); // rax
  bool v7; // zf
  char v8; // [rsp+30h] [rbp+8h] BYREF

  result = 0;
  v4 = *(unsigned int *)(a1 + 12);
  v8 = 0;
  if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 8) )
    goto LABEL_4;
  v6 = *(unsigned int (__fastcall **)(__int64, _QWORD, char *, __int64))(a1 + 32);
  if ( v6 )
  {
    v7 = v6(a1, (unsigned int)v4, &v8, 1) == 1;
    result = v8;
    if ( !v7 )
    {
LABEL_4:
      *a2 = 85;
      return result;
    }
  }
  else
  {
    result = *(_BYTE *)(v4 + *(_QWORD *)a1);
  }
  ++*(_DWORD *)(a1 + 12);
  *a2 = 0;
  return result;
}

