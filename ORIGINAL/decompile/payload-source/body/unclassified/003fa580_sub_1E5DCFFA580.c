// RVA 0x3fa580  size 366 B  kind function
// class -
// symbol sub_1E5DCFFA580  category unclassified
// body is Hex-Rays output, unmodified: 003fa580.c
// RVA 0x3FA580  EA 0x1E5DCFFA580  size 366
// name sub_1E5DCFFA580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFA580(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax

  *a2 = 0;
  *a3 = 0;
  v6 = *(_QWORD *)(a1 + 232);
  if ( !v6 )
  {
    sub_1E5DCFE90A0(a1, "transfer has no multi handle");
    return 2;
  }
  v8 = *(unsigned int *)(a1 + 1720);
  if ( !(_DWORD)v8 )
  {
    sub_1E5DCFE90A0(a1, "transfer upload buffer size is 0");
    return 2;
  }
  if ( *(_BYTE *)(v6 + 622) )
  {
    sub_1E5DCFE90A0(a1, "attempt to borrow xfer_ulbuf when already borrowed");
    return 81;
  }
  if ( *(_QWORD *)(v6 + 264) )
  {
    if ( v8 > *(_QWORD *)(v6 + 272) )
    {
      off_1E5DD2F6DA0(*(LPVOID *)(v6 + 264));
      *(_QWORD *)(*(_QWORD *)(a1 + 232) + 264LL) = 0;
      *(_QWORD *)(*(_QWORD *)(a1 + 232) + 272LL) = 0;
    }
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 232) + 264LL) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 232) + 264LL) = off_1E5DD2F6D98(*(unsigned int *)(a1 + 1720));
    v9 = *(_QWORD *)(a1 + 232);
    v10 = *(unsigned int *)(a1 + 1720);
    if ( !*(_QWORD *)(v9 + 264) )
    {
      sub_1E5DCFE90A0(a1, "could not allocate xfer_ulbuf of %zu bytes", (unsigned int)v10);
      return 27;
    }
    *(_QWORD *)(v9 + 272) = v10;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 232) + 622LL) = 1;
  *a2 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 264LL);
  *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 272LL);
  return 0;
}

