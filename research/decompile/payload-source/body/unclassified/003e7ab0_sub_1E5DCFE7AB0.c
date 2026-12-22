// RVA 0x3e7ab0  size 286 B  kind function
// class -
// symbol sub_1E5DCFE7AB0  category unclassified
// body is Hex-Rays output, unmodified: 003e7ab0.c
// RVA 0x3E7AB0  EA 0x1E5DCFE7AB0  size 286
// name sub_1E5DCFE7AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7AB0(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebp
  __int64 v8; // rax
  __int64 v9; // rcx

  v2 = (__int64 *)(a1 + 352);
  *(_QWORD *)(a1 + 352) = a2;
  if ( !(*(__int64 (**)(void))(*(_QWORD *)a2 + 40LL))() || !*(_BYTE *)(a1 + 2626) )
    return 0;
  v4 = off_1E5DD2F6DB8(1);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 16) = v4;
    *(_DWORD *)(v4 + 24) = 3;
    *(_QWORD *)v4 = &off_1E5DD1AE6C0;
    sub_1E5DCFE8950(v4 + 32, 0x4000, 1);
    if ( !*v2 )
    {
      v6 = sub_1E5DCFE76C0(a1, *(_QWORD *)(a1 + 4448));
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(a1, v5);
        off_1E5DD2F6DA0((LPVOID)v5);
        return v6;
      }
    }
    v8 = *v2;
    if ( *v2 )
    {
      v9 = *v2;
      do
      {
        v8 = v9;
        if ( *(_DWORD *)(v9 + 24) >= *(_DWORD *)(v5 + 24) )
          break;
        v8 = *(_QWORD *)(v9 + 8);
        v2 = (__int64 *)(v9 + 8);
        v9 = v8;
      }
      while ( v8 );
    }
    *(_QWORD *)(v5 + 8) = v8;
    *v2 = v5;
    return 0;
  }
  off_1E5DD2F6DA0(nullptr);
  return 27;
}

