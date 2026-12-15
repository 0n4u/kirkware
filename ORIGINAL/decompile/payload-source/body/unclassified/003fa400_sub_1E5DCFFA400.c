// RVA 0x3fa400  size 366 B  kind function
// class -
// symbol sub_1E5DCFFA400  category unclassified
// body is Hex-Rays output, unmodified: 003fa400.c
// RVA 0x3FA400  EA 0x1E5DCFFA400  size 366
// name sub_1E5DCFFA400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFA400(__int64 a1, _QWORD *a2, _QWORD *a3)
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
  v8 = *(unsigned int *)(a1 + 1716);
  if ( !(_DWORD)v8 )
  {
    sub_1E5DCFE90A0(a1, "transfer buffer size is 0");
    return 2;
  }
  if ( *(_BYTE *)(v6 + 621) )
  {
    sub_1E5DCFE90A0(a1, "attempt to borrow xfer_buf when already borrowed");
    return 81;
  }
  if ( *(_QWORD *)(v6 + 248) )
  {
    if ( v8 > *(_QWORD *)(v6 + 256) )
    {
      off_1E5DD2F6DA0(*(LPVOID *)(v6 + 248));
      *(_QWORD *)(*(_QWORD *)(a1 + 232) + 248LL) = 0;
      *(_QWORD *)(*(_QWORD *)(a1 + 232) + 256LL) = 0;
    }
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 232) + 248LL) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 232) + 248LL) = off_1E5DD2F6D98(*(unsigned int *)(a1 + 1716));
    v9 = *(_QWORD *)(a1 + 232);
    v10 = *(unsigned int *)(a1 + 1716);
    if ( !*(_QWORD *)(v9 + 248) )
    {
      sub_1E5DCFE90A0(a1, "could not allocate xfer_buf of %zu bytes", (unsigned int)v10);
      return 27;
    }
    *(_QWORD *)(v9 + 256) = v10;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 232) + 621LL) = 1;
  *a2 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 248LL);
  *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 256LL);
  return 0;
}

