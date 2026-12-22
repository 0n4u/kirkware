// RVA 0x48ac70  size 334 B  kind function
// class -
// symbol sub_1E5DD08AC70  category unclassified
// body is Hex-Rays output, unmodified: 0048ac70.c
// RVA 0x48AC70  EA 0x1E5DD08AC70  size 334
// name sub_1E5DD08AC70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08AC70(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  _QWORD *v4; // rax
  unsigned int v5; // r8d
  unsigned int v6; // edx
  unsigned int v7; // ecx
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx

  result = sub_1E5DD087470(80, a1);
  v3 = result;
  if ( result )
  {
    *(_QWORD *)(result + 64) = 512;
    *(_QWORD *)result = 0;
    *(_QWORD *)(result + 8) = 0;
    *(_QWORD *)(result + 16) = 0;
    *(_DWORD *)(result + 24) = 0;
    *(_QWORD *)(result + 32) = 0;
    *(_QWORD *)(result + 40) = 0;
    *(_QWORD *)(result + 48) = 0;
    *(_QWORD *)(result + 56) = 0;
    *(_DWORD *)(result + 72) = 0;
    v4 = (_QWORD *)sub_1E5DD08A5A0(0, 0, 1, 0, a1);
    if ( v4 )
    {
      v4[2] = *(_QWORD *)(v3 + 16);
      v4[3] = 0;
      v4[4] = 0;
      ++*(_DWORD *)(v3 + 24);
      if ( *(_QWORD *)v3 )
      {
        *(_QWORD *)(*(_QWORD *)(v3 + 16) + 32LL) = v4;
        v5 = *(_DWORD *)(v3 + 24);
        _BitScanReverse(&v6, v5);
        *(_QWORD *)(v3 + 16) = v4;
        if ( v5 != 1 << v6 )
        {
          _BitScanForward(&v7, v5);
          v8 = v7 + 2;
          do
          {
            v4 = (_QWORD *)v4[2];
            --v8;
          }
          while ( v8 );
          v9 = v4[2];
          v10 = v4[4];
          if ( v9 )
            *(_QWORD *)(v9 + 32) = v10;
          else
            *(_QWORD *)v3 = v10;
          *(_QWORD *)(v10 + 16) = v4[2];
          v11 = *(_QWORD *)(v10 + 24);
          v4[4] = v11;
          if ( v11 )
            *(_QWORD *)(v11 + 16) = v4;
          *(_QWORD *)(v10 + 24) = v4;
          v4[2] = v10;
        }
        return v3;
      }
      else
      {
        *(_QWORD *)v3 = v4;
        *(_QWORD *)(v3 + 8) = v4;
        *(_QWORD *)(v3 + 16) = v4;
        return v3;
      }
    }
    else
    {
      sub_1E5DD087A50((void *)v3, a1);
      return 0;
    }
  }
  return result;
}

