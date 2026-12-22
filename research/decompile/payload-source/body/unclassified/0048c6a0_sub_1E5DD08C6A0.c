// RVA 0x48c6a0  size 399 B  kind function
// class -
// symbol sub_1E5DD08C6A0  category unclassified
// body is Hex-Rays output, unmodified: 0048c6a0.c
// RVA 0x48C6A0  EA 0x1E5DD08C6A0  size 399
// name sub_1E5DD08C6A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08C6A0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rbx
  int v7; // edi
  _QWORD *v8; // rax
  __int64 v10; // rdx
  __int64 v11; // rax

  if ( sub_1E5DD08C6A0 != *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16) )
    sub_1E5DD087A70(a1, a2);
  *(_QWORD *)(a1 + 16) = sub_1E5DD08C6A0;
  if ( !sub_1E5DD08A410(a3) || *(_QWORD *)(a3 + 24) + 0x8000000000000000uLL <= 0x7FFFFFFFFFFFFFFELL )
    return 11;
  v6 = *(_QWORD **)a1;
  v7 = 0;
  if ( !*(_QWORD *)a1 )
  {
    v8 = (_QWORD *)sub_1E5DD087470(248, a2);
    v6 = v8;
    if ( !v8 )
      return 5;
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 24) = sub_1E5DD08C3C0;
    *(_QWORD *)(a1 + 32) = sub_1E5DD08C670;
    v8[1] = 0;
    v8[2] = -1;
    v8[3] = 0;
    v8[4] = 0;
    v8[5] = 0;
    v8[6] = 0;
    v8[7] = 0;
    v8[8] = 0;
    v8[9] = 0;
    v8[10] = 0;
  }
  *(_DWORD *)v6 = 0;
  v6[11] = a3;
  v6[12] = 0;
  v6[13] = 0;
  v10 = *(_QWORD *)(a3 + 16);
  if ( v10 == -1 )
    v10 = 0x7FFFFFFFFFFFFFFCLL - *(unsigned int *)(a3 + 4) - (unsigned int)sub_1E5DD08B880(*(_DWORD *)(a3 + 8));
  v6[14] = v10;
  v11 = *(_QWORD *)(a3 + 24);
  v6[16] = 0;
  if ( v11 == -1 )
    v11 = 0x7FFFFFFFFFFFFFFFLL;
  v6[15] = v11;
  sub_1E5DD08B830((__int64)(v6 + 17), *(_DWORD *)(a3 + 8));
  if ( *(_DWORD *)a3 )
    v7 = *(unsigned __int8 *)(a3 + 200);
  *((_BYTE *)v6 + 240) = v7 != 0;
  return sub_1E5DD08B990((__int64)(v6 + 1), a2, *(_QWORD **)(a3 + 32));
}

