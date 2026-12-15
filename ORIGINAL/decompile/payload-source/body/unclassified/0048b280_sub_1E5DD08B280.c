// RVA 0x48b280  size 311 B  kind function
// class -
// symbol sub_1E5DD08B280  category unclassified
// body is Hex-Rays output, unmodified: 0048b280.c
// RVA 0x48B280  EA 0x1E5DD08B280  size 311
// name sub_1E5DD08B280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08B280(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v7; // rbx
  _QWORD *v8; // rax

  if ( sub_1E5DD08B280 != *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16) )
    sub_1E5DD087A70(a1, a2);
  *(_QWORD *)(a1 + 16) = sub_1E5DD08B280;
  if ( !a3 )
    return 11;
  if ( *(_DWORD *)a3 > 1u )
    return 8;
  if ( *(_DWORD *)(a3 + 8) > 0xFu )
    return 11;
  if ( !(unsigned __int8)sub_1E5DD08B860() )
    return 3;
  v7 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
LABEL_14:
    *((_DWORD *)v7 + 22) = 0;
    v7[10] = a3;
    v7[12] = 0;
    v7[13] = 0;
    v7[14] = 0;
    sub_1E5DD08B830(v7 + 15, *(unsigned int *)(a3 + 8));
    return sub_1E5DD0915E0(v7, a2, *(_QWORD *)(a3 + 32));
  }
  v8 = (_QWORD *)sub_1E5DD087470(224, a2);
  v7 = v8;
  if ( v8 )
  {
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 24) = sub_1E5DD08B060;
    *(_QWORD *)(a1 + 32) = sub_1E5DD087E80;
    *(_QWORD *)(a1 + 64) = sub_1E5DD08B260;
    *v8 = 0;
    v8[1] = -1;
    v8[2] = 0;
    v8[3] = 0;
    v8[4] = 0;
    v8[5] = 0;
    v8[6] = 0;
    v8[7] = 0;
    v8[8] = 0;
    v8[9] = 0;
    goto LABEL_14;
  }
  return 5;
}

