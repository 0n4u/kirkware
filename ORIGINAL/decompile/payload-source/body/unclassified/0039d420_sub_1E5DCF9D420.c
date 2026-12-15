// RVA 0x39d420  size 495 B  kind function
// class -
// symbol sub_1E5DCF9D420  category unclassified
// body is Hex-Rays output, unmodified: 0039d420.c
// RVA 0x39D420  EA 0x1E5DCF9D420  size 495
// name sub_1E5DCF9D420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9D420(__int64 *a1)
{
  __int64 v1; // rax
  __int64 *v3; // rcx
  __int64 (__fastcall **v4)(__int64); // rbx
  __int64 v5; // rax
  __int64 (__fastcall **v6)(__int64, _BYTE *, __int64 *); // r12
  __int64 *v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // r14
  unsigned int v10; // edi
  unsigned int i; // edi
  unsigned int v13[4]; // [rsp+20h] [rbp-118h] BYREF
  _BYTE v14[208]; // [rsp+30h] [rbp-108h] BYREF

  v1 = *a1;
  v13[0] = 0;
  v3 = *(__int64 **)(v1 + 1000);
  v4 = (__int64 (__fastcall **)(__int64))v3[539];
  v5 = sub_1E5DCF75B70(*v3, (__int64)"pshinter");
  if ( v5 && v4 && *v4 )
  {
    v6 = (__int64 (__fastcall **)(__int64, _BYTE *, __int64 *))(*v4)(v5);
    v7 = nullptr;
    v8 = *(_QWORD *)(*a1 + 152);
    v9 = *(_QWORD *)(*a1 + 1000);
    if ( v6 )
    {
      v7 = (__int64 *)sub_1E5DCF7CC10(*(_QWORD *)(*a1 + 152), 2056, (int *)v13);
      if ( !v13[0] )
      {
        sub_1E5DCFA1830(v9 + 1504, v14);
        v13[0] = (*v6)(v8, v14, v7);
        if ( !v13[0] )
        {
          v10 = *(_DWORD *)(v9 + 2224);
          if ( v10 )
          {
            while ( 1 )
            {
              sub_1E5DCFA1830(*(_QWORD *)(v9 + 8LL * --v10 + 2232), v14);
              v13[0] = (*v6)(v8, v14, &v7[v10 + 1]);
              if ( v13[0] )
                break;
              if ( !v10 )
                goto LABEL_10;
            }
          }
          else
          {
LABEL_10:
            *(_QWORD *)a1[7] = v7;
            *((_DWORD *)a1 + 16) = -1;
          }
        }
      }
    }
  }
  else
  {
    v7 = nullptr;
    v8 = *(_QWORD *)(*a1 + 152);
    v9 = *(_QWORD *)(*a1 + 1000);
  }
  if ( v13[0] )
  {
    if ( v7 )
    {
      for ( i = *(_DWORD *)(v9 + 2224); i; v7[i + 1] = 0 )
        sub_1E5DCF7CD10(v8, v7[i--]);
      sub_1E5DCF7CD10(v8, *v7);
      *v7 = 0;
    }
    sub_1E5DCF7CD10(v8, (__int64)v7);
  }
  return v13[0];
}

