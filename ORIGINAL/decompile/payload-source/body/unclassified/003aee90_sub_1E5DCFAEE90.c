// RVA 0x3aee90  size 208 B  kind function
// class -
// symbol sub_1E5DCFAEE90  category unclassified
// body is Hex-Rays output, unmodified: 003aee90.c
// RVA 0x3AEE90  EA 0x1E5DCFAEE90  size 208
// name sub_1E5DCFAEE90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAEE90(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v3; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rdx

  v3 = *(_QWORD *)(a1 + 232);
  if ( v3 )
  {
    if ( *(_DWORD *)(v3 + 88) )
    {
      if ( a2 )
      {
        if ( *a2 )
        {
          v5 = (_QWORD *)sub_1E5DCF7C740((__int64)a2);
          if ( v5 )
          {
            v6 = *(_QWORD *)(v3 + 96) + 24LL * *v5;
            if ( v6 )
            {
              switch ( *(_DWORD *)(v6 + 8) )
              {
                case 1:
                  *(_DWORD *)a3 = 1;
                  *(_QWORD *)(a3 + 8) = *(_QWORD *)(v6 + 16);
                  return 0;
                case 2:
                  *(_DWORD *)a3 = 2;
                  *(_DWORD *)(a3 + 8) = *(_DWORD *)(v6 + 16);
                  return 0;
                case 3:
                  *(_DWORD *)a3 = 3;
                  *(_DWORD *)(a3 + 8) = *(_DWORD *)(v6 + 16);
                  return 0;
              }
            }
          }
        }
      }
    }
  }
  return 6;
}

