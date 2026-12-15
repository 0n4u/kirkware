// RVA 0x404b20  size 238 B  kind function
// class -
// symbol sub_1E5DD004B20  category unclassified
// body is Hex-Rays output, unmodified: 00404b20.c
// RVA 0x404B20  EA 0x1E5DD004B20  size 238
// name sub_1E5DD004B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD004B20(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  unsigned int v6; // edi
  __int64 v10; // rbx
  __int64 result; // rax
  int v12; // edi
  __int64 v13; // rax
  void *v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v10 = a2 + 8LL * a3;
  if ( *(_QWORD *)(v10 + 616)
    || *(_DWORD *)(*(_QWORD *)(a2 + 992) + 148LL) != 2
    || (result = sub_1E5DD00BF10(a1, a2, (unsigned int)a3), (v6 = result) == 0) )
  {
    if ( !*(_QWORD *)(v10 + 616) )
    {
      v12 = *(unsigned __int8 *)(a2 + 2014);
      v16 = 0;
      v13 = off_1E5DD2F6DB8(1);
      v14 = (void *)v13;
      if ( v13 )
      {
        *(_DWORD *)v13 = 0;
        *(_QWORD *)(v13 + 8) = a4;
        *(_DWORD *)(v13 + 16) = a5;
        *(_DWORD *)(v13 + 20) = v12;
        v6 = sub_1E5DD001C70(&v16, (__int64)&off_1E5DD2F72E0, v13);
        if ( !v6 )
        {
          v15 = v16;
          off_1E5DD2F6DA0(nullptr);
          sub_1E5DD001FE0(a1, a2, a3, v15);
          return v6;
        }
      }
      else
      {
        v6 = 27;
      }
      off_1E5DD2F6DA0(v14);
    }
    return v6;
  }
  return result;
}

