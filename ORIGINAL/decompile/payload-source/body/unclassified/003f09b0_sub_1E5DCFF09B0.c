// RVA 0x3f09b0  size 384 B  kind function
// class -
// symbol sub_1E5DCFF09B0  category unclassified
// body is Hex-Rays output, unmodified: 003f09b0.c
// RVA 0x3F09B0  EA 0x1E5DCFF09B0  size 384
// name sub_1E5DCFF09B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF09B0(__int64 a1, __int64 a2, int a3, int *a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 v7; // rcx
  __int128 v9; // xmm1
  __int64 v10; // rax
  int v11; // ecx
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int128 v13; // [rsp+40h] [rbp-18h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  switch ( a3 )
  {
    case 2:
      if ( *(_BYTE *)(v5 + 336) )
      {
        v9 = *(_OWORD *)(v5 + 296);
        v12 = *(_OWORD *)(v5 + 264);
        v13 = v9;
        v10 = sub_1E5DD010B70(&v13, &v12);
        v11 = 0x7FFFFFFF;
        if ( v10 < 0x7FFFFFFF )
          v11 = v10;
        *a4 = v11;
        return 0;
      }
      else
      {
        *a4 = -1;
        return 0;
      }
    case 3:
      *(_QWORD *)a5 = *(_QWORD *)(v5 + 152);
      return 0;
    case 4:
      if ( (*(_DWORD *)v5 == 4 || *(_DWORD *)v5 == 5) && *(_BYTE *)(v5 + 336) )
      {
        *(_OWORD *)a5 = *(_OWORD *)(v5 + 296);
        return 0;
      }
      else
      {
        *(_OWORD *)a5 = *(_OWORD *)(v5 + 280);
        return 0;
      }
    case 8:
      *a4 = *(_DWORD *)(v5 + 8) == 23;
      *(_OWORD *)a5 = *(_OWORD *)(v5 + 160);
      *(_OWORD *)(a5 + 16) = *(_OWORD *)(v5 + 176);
      *(_OWORD *)(a5 + 32) = *(_OWORD *)(v5 + 192);
      *(_OWORD *)(a5 + 48) = *(_OWORD *)(v5 + 208);
      *(_OWORD *)(a5 + 64) = *(_OWORD *)(v5 + 224);
      *(_OWORD *)(a5 + 80) = *(_OWORD *)(v5 + 240);
      *(_DWORD *)(a5 + 96) = *(_DWORD *)(v5 + 256);
      return 0;
    default:
      v7 = *(_QWORD *)(a1 + 8);
      if ( v7 )
        return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 112LL))(v7);
      else
        return 48;
  }
}

