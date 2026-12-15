// RVA 0x37a8a0  size 146 B  kind function
// class -
// symbol sub_1E5DCF7A8A0  category unclassified
// body is Hex-Rays output, unmodified: 0037a8a0.c
// RVA 0x37A8A0  EA 0x1E5DCF7A8A0  size 146
// name sub_1E5DCF7A8A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7A8A0(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // r8d
  __int64 v4; // rdx
  unsigned int (__fastcall *v6)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int8 *v7; // rax
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = *(unsigned int *)(a1 + 12);
  if ( (unsigned int)(v4 + 2) < *(_DWORD *)(a1 + 8) )
  {
    v6 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a1 + 32);
    if ( !v6 )
    {
      v7 = (unsigned __int8 *)(v4 + *(_QWORD *)a1);
      if ( !v7 )
      {
LABEL_7:
        *(_DWORD *)(a1 + 12) = v4 + 3;
        *a2 = 0;
        return v3;
      }
LABEL_6:
      v3 = v7[2] | ((v7[1] | (*v7 << 8)) << 8);
      goto LABEL_7;
    }
    if ( v6(a1, v4, v9, 3) == 3 )
    {
      LODWORD(v4) = *(_DWORD *)(a1 + 12);
      v7 = v9;
      goto LABEL_6;
    }
  }
  *a2 = 85;
  return 0;
}

