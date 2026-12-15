// RVA 0x436be0  size 329 B  kind function
// class -
// symbol sub_1E5DD036BE0  category unclassified
// body is Hex-Rays output, unmodified: 00436be0.c
// RVA 0x436BE0  EA 0x1E5DD036BE0  size 329
// name sub_1E5DD036BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD036BE0(__int64 *a1, __int64 a2, __int64 **a3)
{
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // rdi
  __int64 *v10; // rdx
  __int64 *v11; // rdx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int128 v13; // [rsp+30h] [rbp-18h] BYREF

  if ( !a1 )
    return 1;
  v12 = *(_OWORD *)(a2 + 32);
  v13 = xmmword_1E5DD1BC818;
  if ( sub_1E5DD010C40((__int64)&v13, (__int64)&v12) )
  {
    v13 = *(_OWORD *)(a2 + 32);
    v8 = sub_1E5DD036870(&v13, a1);
    v9 = v8;
    if ( v8 == (__int64 *)a2 )
    {
      v10 = (__int64 *)v8[2];
      if ( v10 == v8 )
      {
        v11 = (__int64 *)*v8;
        if ( *v8 )
        {
          v13 = *(_OWORD *)(a2 + 32);
          v10 = sub_1E5DD036870(&v13, v11);
          v10[1] = v9[1];
        }
        else
        {
          v10 = (__int64 *)v8[1];
        }
      }
      else
      {
        *((_OWORD *)v10 + 2) = *((_OWORD *)v8 + 2);
        v10[1] = v8[1];
        *v10 = *v8;
        v10[3] = v8[3];
        *(_QWORD *)(v8[3] + 16) = v10;
      }
      *a3 = v10;
      return 0;
    }
    else
    {
      return 2;
    }
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 16);
    if ( v7 == a2 )
    {
      return 3;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL) = v7;
      *(_QWORD *)(*(_QWORD *)(a2 + 16) + 24LL) = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 16) = a2;
      *a3 = a1;
      return 0;
    }
  }
}

