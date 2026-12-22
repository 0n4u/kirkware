// RVA 0x40c170  size 364 B  kind function
// class -
// symbol sub_1E5DD00C170  category unclassified
// body is Hex-Rays output, unmodified: 0040c170.c
// RVA 0x40C170  EA 0x1E5DD00C170  size 364
// name sub_1E5DD00C170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00C170(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  unsigned __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // ebx
  int v11; // eax
  int v12; // eax
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v7 = 0;
  if ( *(_QWORD *)(v3 + 152) )
  {
    v8 = v3 + 48;
    do
    {
      if ( a3 != v8 - 8 )
      {
        if ( *(_QWORD *)v8 )
        {
          sub_1E5DD0020A0(*(_QWORD *)v8);
          sub_1E5DD0021F0((__int64 **)v8, a2);
          *(_QWORD *)v8 = 0;
        }
        *(_DWORD *)(v8 + 8) = 0;
        *(_DWORD *)(v8 + 32) = -1;
      }
      ++v7;
      v8 += 56;
    }
    while ( v7 < *(_QWORD *)(v3 + 152) );
  }
  v9 = *(_QWORD *)(a3 + 8);
  if ( v9 && *(int *)(a3 + 40) < 0 )
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v9 + 112LL))(v9, a2, 2, a3 + 40, 0);
  v10 = *(_DWORD *)(a3 + 40);
  if ( v10 < 0 )
  {
    v15 = *(_OWORD *)(a3 + 24);
    v14 = *(_OWORD *)sub_1E5DD010AE0(v16);
    v12 = sub_1E5DD010B70(&v14, &v15);
    sub_1E5DCFE91E0(a2, a1, (__int64)"deferred handshake %s: %dms", *(const char **)a3, v12);
  }
  else
  {
    v14 = *(_OWORD *)(a3 + 24);
    v15 = *(_OWORD *)sub_1E5DD010AE0(v16);
    v11 = sub_1E5DD010B70(&v15, &v14);
    sub_1E5DCFE91E0(a2, a1, (__int64)"connect+handshake %s: %dms, 1st data: %dms", *(const char **)a3, v11, v10);
  }
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a3 + 8) = 0;
  *(_DWORD *)v3 = 2;
  *(_BYTE *)(a1 + 36) = 1;
  return 0;
}

