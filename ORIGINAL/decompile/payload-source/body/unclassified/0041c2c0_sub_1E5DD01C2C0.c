// RVA 0x41c2c0  size 528 B  kind function
// class -
// symbol sub_1E5DD01C2C0  category unclassified
// body is Hex-Rays output, unmodified: 0041c2c0.c
// RVA 0x41C2C0  EA 0x1E5DD01C2C0  size 528
// name sub_1E5DD01C2C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01C2C0(__int64 a1, _QWORD *a2, int a3)
{
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  _QWORD *v15; // rcx
  size_t v16; // rdx
  __int64 v17; // r8
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 *v19; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v7 = sub_1E5DCC0EAB0(*(_QWORD *)(a1 + 24) + 1784LL);
  v18 = 0;
  if ( a3 != 42 )
  {
    sub_1E5DD0070B0(a1, -1);
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 0;
    return 78;
  }
  v9 = sub_1E5DD16BB50(v7, 123);
  v10 = v9;
  if ( !v9
    || (unsigned int)sub_1E5DD014AA0((unsigned __int8 *)(v9 + 1), &v19, 10, &v18)
    || (__int64)&v19[-v10] <= 1
    || *v19 != 125 )
  {
    sub_1E5DCFE90A0(a1, "Failed to parse FETCH response.");
    v6 = 8;
LABEL_19:
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 0;
    return v6;
  }
  sub_1E5DCFE9190(a1, "Found %lld bytes to download", v18);
  sub_1E5DD0070B0(a1, v18);
  v11 = a2[227];
  if ( !v11 )
  {
LABEL_15:
    v17 = v18;
    if ( *(_QWORD *)(a1 + 272) == v18 )
    {
      sub_1E5DD0337A0(a1);
    }
    else
    {
      *(_QWORD *)(a1 + 264) = v18;
      *(_BYTE *)(a1 + 4947) = 1;
      sub_1E5DD033720(a1, 1, v17);
    }
    goto LABEL_19;
  }
  sub_1E5DCFE8600((__int64)(a2 + 223), a2[227]);
  v12 = v18;
  a2[228] = 0;
  if ( v11 > v12 )
  {
    v11 = v12;
    if ( !v12 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 0;
      return 0;
    }
  }
  v13 = sub_1E5DCC0EAB0((__int64)(a2 + 223));
  result = sub_1E5DCFE71B0(a1, 1u, v13, v11);
  v6 = result;
  if ( !(_DWORD)result )
  {
    sub_1E5DCFE9190(a1, "Written %zu bytes, %llu bytes are left for transfer", v11, v18 - v11);
    v14 = a2[227];
    v15 = a2 + 223;
    if ( v14 <= v11 )
    {
      a2[227] = 0;
      sub_1E5DCFE85C0(v15);
    }
    else
    {
      v16 = v14 - v11;
      a2[227] = v16;
      sub_1E5DCFE8600((__int64)v15, v16);
    }
    goto LABEL_15;
  }
  return result;
}

