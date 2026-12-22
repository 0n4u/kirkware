// RVA 0x402c30  size 151 B  kind function
// class -
// symbol sub_1E5DD002C30  category unclassified
// body is Hex-Rays output, unmodified: 00402c30.c
// RVA 0x402C30  EA 0x1E5DD002C30  size 151
// name sub_1E5DD002C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD002C30(__int64 a1)
{
  unsigned __int8 v2; // di
  __int64 v3; // rcx
  unsigned __int8 v4; // bl
  int v5; // edx
  _QWORD *v6; // rcx
  __int64 v7; // r10
  int v8; // eax
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v5 = 48;
  if ( v3 )
  {
    v6 = *(_QWORD **)(v3 + 616);
    if ( v6 )
    {
      while ( 1 )
      {
        v7 = *v6;
        v8 = *(_DWORD *)(*v6 + 8LL);
        if ( (v8 & 0x10) != 0 )
          break;
        if ( (v8 & 3) == 0 )
        {
          v6 = (_QWORD *)v6[1];
          if ( v6 )
            continue;
        }
        goto LABEL_11;
      }
      v10 = 0;
      v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, unsigned int *, _QWORD))(v7 + 112))(
             v6,
             a1,
             9,
             &v10,
             0);
      if ( v5 || v10 <= 0xFF )
        v2 = v10;
      else
        v5 = 2;
    }
  }
LABEL_11:
  if ( !v5 )
    return v2;
  return v4;
}

