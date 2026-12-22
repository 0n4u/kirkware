// RVA 0x37a940  size 153 B  kind function
// class -
// symbol sub_1E5DCF7A940  category unclassified
// body is Hex-Rays output, unmodified: 0037a940.c
// RVA 0x37A940  EA 0x1E5DCF7A940  size 153
// name sub_1E5DCF7A940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7A940(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rdx
  unsigned __int16 v5; // r8
  unsigned int (__fastcall *v6)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int16 *v7; // rax
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(unsigned int *)(a1 + 12);
  v5 = 0;
  if ( (unsigned int)(v3 + 1) < *(_DWORD *)(a1 + 8) )
  {
    v6 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a1 + 32);
    if ( !v6 )
    {
      v7 = (unsigned __int16 *)(v3 + *(_QWORD *)a1);
      if ( !v7 )
      {
LABEL_7:
        *(_DWORD *)(a1 + 12) = v3 + 2;
        *a2 = 0;
        return v5;
      }
LABEL_6:
      v5 = _byteswap_ushort(*v7);
      goto LABEL_7;
    }
    if ( v6(a1, v3, v9, 2) == 2 )
    {
      LODWORD(v3) = *(_DWORD *)(a1 + 12);
      v7 = (unsigned __int16 *)v9;
      goto LABEL_6;
    }
  }
  *a2 = 85;
  return 0;
}

