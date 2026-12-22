// RVA 0x44e900  size 410 B  kind function
// class -
// symbol sub_1E5DD04E900  category unclassified
// body is Hex-Rays output, unmodified: 0044e900.c
// RVA 0x44E900  EA 0x1E5DD04E900  size 410
// name sub_1E5DD04E900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04E900(__int64 a1, __int64 a2, int a3, _BYTE *a4, _BYTE *a5)
{
  char v6; // r13
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r15
  void *v13; // rax
  void *v14; // rax

  if ( a1 )
  {
    v6 = a3;
    if ( a2 )
    {
      if ( (unsigned int)(a3 - 1) > 1 )
        sub_1E5DD044CD0(a1, "Invalid sCAL unit");
      if ( !a4
        || (v9 = sub_1E5DD16BF60(a4), (v10 = v9) == 0)
        || *a4 == 45
        || !(unsigned int)sub_1E5DD046580((__int64)a4, v9) )
      {
        sub_1E5DD044CD0(a1, "Invalid sCAL width");
      }
      if ( !a5
        || (v11 = sub_1E5DD16BF60(a5), (v12 = v11) == 0)
        || *a5 == 45
        || !(unsigned int)sub_1E5DD046580((__int64)a5, v11) )
      {
        sub_1E5DD044CD0(a1, "Invalid sCAL height");
      }
      *(_BYTE *)(a2 + 340) = v6;
      v13 = (void *)sub_1E5DD04DF60(a1, v10 + 1);
      *(_QWORD *)(a2 + 344) = v13;
      if ( v13 )
      {
        memmove(v13, a4, v10 + 1);
        v14 = (void *)sub_1E5DD04DF60(a1, v12 + 1);
        *(_QWORD *)(a2 + 352) = v14;
        if ( v14 )
        {
          memmove(v14, a5, v12 + 1);
          *(_DWORD *)(a2 + 308) |= 0x100u;
          *(_DWORD *)(a2 + 8) |= 0x4000u;
          return;
        }
        sub_1E5DD04DE40(a1, *(void **)(a2 + 344));
        *(_QWORD *)(a2 + 344) = 0;
      }
      sub_1E5DD045270(a1, "Memory allocation failed while processing sCAL");
    }
  }
}

