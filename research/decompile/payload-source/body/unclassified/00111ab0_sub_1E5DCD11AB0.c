// RVA 0x111ab0  size 294 B  kind function
// class -
// symbol sub_1E5DCD11AB0  category unclassified
// body is Hex-Rays output, unmodified: 00111ab0.c
// RVA 0x111AB0  EA 0x1E5DCD11AB0  size 294
// name sub_1E5DCD11AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD11AB0(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8[12]; // [rsp+20h] [rbp-E8h] BYREF
  char v9; // [rsp+80h] [rbp-88h]
  __int64 v10[12]; // [rsp+90h] [rbp-78h] BYREF
  char v11; // [rsp+F0h] [rbp-18h]

  v11 = 0;
  if ( *(_QWORD *)(a1 + 944) )
  {
    sub_1E5DCCDFB60(
      v10,
      *(__int64 **)(*(_QWORD *)(a1 + 920) + 8 * (*(_QWORD *)(a1 + 936) & (*(_QWORD *)(a1 + 928) - 1LL))));
    v11 = 1;
    result = sub_1E5DCCDFD10(
               *(_QWORD *)(*(_QWORD *)(a1 + 920) + 8 * (*(_QWORD *)(a1 + 936) & (*(_QWORD *)(a1 + 928) - 1LL))),
               v3);
    if ( (*(_QWORD *)(a1 + 944))-- == 1 )
      *(_QWORD *)(a1 + 936) = 0;
    else
      ++*(_QWORD *)(a1 + 936);
  }
  if ( v11 )
  {
    v9 = 0;
    sub_1E5DCCDFB60(v8, v10);
    v9 = 1;
    v6 = (__int64 *)(a1 + 760);
    if ( *(_BYTE *)(a1 + 856) )
    {
      sub_1E5DCCDFC30(v6, v8);
    }
    else
    {
      sub_1E5DCCDFB60(v6, v8);
      *(_BYTE *)(a1 + 856) = 1;
    }
    if ( v9 )
      sub_1E5DCCDFD10((__int64)v8, v7);
    result = sub_1E5DCD143C0(a1);
  }
  if ( v11 )
    return sub_1E5DCCDFD10((__int64)v10, a2);
  return result;
}

