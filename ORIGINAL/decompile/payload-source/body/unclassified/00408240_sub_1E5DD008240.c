// RVA 0x408240  size 229 B  kind function
// class -
// symbol sub_1E5DD008240  category unclassified
// body is Hex-Rays output, unmodified: 00408240.c
// RVA 0x408240  EA 0x1E5DD008240  size 229
// name sub_1E5DD008240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD008240(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  void *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *v8; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 464);
  if ( v1 && *(_QWORD *)(a1 + 232) )
  {
    v3 = *(_QWORD *)(v1 + 8);
    if ( v3 >= 0 )
    {
      *(_QWORD *)(v1 + 8) = -1;
      v4 = *(_QWORD *)(a1 + 232);
      if ( v4 )
      {
        v5 = (void *)sub_1E5DCFF9D70(v4, v3);
        v9 = v5;
        if ( v5 )
        {
          sub_1E5DCFFB020(*(_QWORD *)(a1 + 232), (__int64)v5);
          sub_1E5DCFF2670(&v9);
        }
      }
      else
      {
        v9 = nullptr;
      }
    }
    v6 = *(_QWORD *)(v1 + 576);
    if ( v6 >= 0 )
    {
      *(_QWORD *)(v1 + 576) = -1;
      v7 = *(_QWORD *)(a1 + 232);
      if ( v7 )
      {
        v8 = (void *)sub_1E5DCFF9D70(v7, v6);
        v9 = v8;
        if ( v8 )
        {
          sub_1E5DCFFB020(*(_QWORD *)(a1 + 232), (__int64)v8);
          sub_1E5DCFF2670(&v9);
        }
      }
    }
  }
}

