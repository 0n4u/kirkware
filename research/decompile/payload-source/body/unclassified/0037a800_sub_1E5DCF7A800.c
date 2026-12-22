// RVA 0x37a800  size 160 B  kind function
// class -
// symbol sub_1E5DCF7A800  category unclassified
// body is Hex-Rays output, unmodified: 0037a800.c
// RVA 0x37A800  EA 0x1E5DCF7A800  size 160
// name sub_1E5DCF7A800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7A800(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // r8d
  __int64 v4; // rdx
  unsigned int (__fastcall *v6)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int8 *v7; // r9
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = *(unsigned int *)(a1 + 12);
  if ( (unsigned int)(v4 + 3) < *(_DWORD *)(a1 + 8) )
  {
    v6 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a1 + 32);
    if ( !v6 )
    {
      v7 = (unsigned __int8 *)(*(_QWORD *)a1 + v4);
      if ( !v7 )
      {
LABEL_7:
        *(_DWORD *)(a1 + 12) = v4 + 4;
        *a2 = 0;
        return v3;
      }
LABEL_6:
      v3 = *v7 | ((v7[1] | (*((unsigned __int16 *)v7 + 1) << 8)) << 8);
      goto LABEL_7;
    }
    if ( v6(a1, v4, v9, 4) == 4 )
    {
      LODWORD(v4) = *(_DWORD *)(a1 + 12);
      v7 = v9;
      goto LABEL_6;
    }
  }
  *a2 = 85;
  return 0;
}

