// RVA 0xe1170  size 346 B  kind function
// class -
// symbol sub_1E5DCCE1170  category unclassified
// body is Hex-Rays output, unmodified: 000e1170.c
// RVA 0xE1170  EA 0x1E5DCCE1170  size 346
// name sub_1E5DCCE1170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE1170(__int64 a1, __int64 *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  __int64 *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rbp
  __int64 i; // rdi
  _DWORD *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD v16[12]; // [rsp+20h] [rbp-78h] BYREF

  v4 = (_QWORD *)(a1 + 8);
  v5 = *(_QWORD **)(a1 + 16);
  if ( (_QWORD *)*v4 == v5 || *(_QWORD *)(*(_QWORD *)(a1 + 16) - 8LL) || a2[3] )
  {
    if ( v5 == (_QWORD *)v4[2] )
    {
      sub_1E5DCD09940(v4, v5, a2);
    }
    else
    {
      sub_1E5DCCDFB60(v5, a2);
      v4[1] += 96LL;
    }
  }
  else
  {
    v6 = v5 - 12;
    v7 = sub_1E5DCCDFB60(v16, a2);
    sub_1E5DCD03FF0(
      v6,
      0x6DB6DB6DB6DB6DB7LL * ((v7[1] - *v7) >> 3) + 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v6[1] - *v6) >> 3));
    v9 = v7[1];
    for ( i = *v7; i != v9; i += 56 )
    {
      v11 = (_DWORD *)v6[1];
      if ( v11 == (_DWORD *)v6[2] )
      {
        sub_1E5DCD09480(v6, v11, i);
      }
      else
      {
        *v11 = *(_DWORD *)i;
        (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(i + 8) + 8LL))(i + 8, v11 + 2);
        v6[1] += 56LL;
      }
    }
    v12 = (__int64)(v6 + 4);
    if ( (__int64 *)v12 != v7 + 4 )
    {
      v13 = *(_QWORD *)(v12 + 56);
      if ( v13 )
      {
        LOBYTE(v8) = v13 != v12;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, v8);
        *(_QWORD *)(v12 + 56) = 0;
      }
      sub_1E5DCCD4630(v12, (__int64)(v7 + 4));
    }
    sub_1E5DCCDFD10((__int64)v7, v8);
  }
  return sub_1E5DCCDFD10((__int64)a2, v14);
}

