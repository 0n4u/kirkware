// RVA 0x498680  size 367 B  kind function
// class -
// symbol sub_1E5DD098680  category unclassified
// body is Hex-Rays output, unmodified: 00498680.c
// RVA 0x498680  EA 0x1E5DD098680  size 367
// name sub_1E5DD098680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD098680(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 (__fastcall *a4)(__int64, _QWORD *, _QWORD, _QWORD, _BYTE *))
{
  __int64 v4; // rbx
  __int64 v9; // rax
  __int64 result; // rax
  _BYTE v11[64]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *a1;
  if ( !*a1 )
  {
    v9 = sub_1E5DD087470(240, (__int64)a2);
    v4 = v9;
    if ( !v9 )
      return 5;
    *a1 = v9;
    a1[3] = (__int64)sub_1E5DD097F90;
    a1[4] = (__int64)sub_1E5DD0981D0;
    a1[8] = (__int64)sub_1E5DD098610;
    a1[9] = (__int64)sub_1E5DD0985F0;
    *(_QWORD *)v9 = 0;
    *(_QWORD *)(v9 + 8) = 0;
    *(_QWORD *)(v9 + 16) = 0;
    *(_QWORD *)(v9 + 24) = 0;
    *(_QWORD *)(v9 + 32) = 0;
    *(_QWORD *)(v9 + 40) = 0;
    *(_DWORD *)(v9 + 48) = 0;
    *(_QWORD *)(v9 + 104) = 0;
    *(_QWORD *)(v9 + 112) = 0;
    *(_QWORD *)(v9 + 148) = 0;
    *(_QWORD *)(v9 + 160) = 0;
    *(_QWORD *)(v9 + 168) = -1;
    *(_QWORD *)(v9 + 176) = 0;
    *(_QWORD *)(v9 + 184) = 0;
    *(_QWORD *)(v9 + 192) = 0;
    *(_QWORD *)(v9 + 200) = 0;
    *(_QWORD *)(v9 + 208) = 0;
    *(_QWORD *)(v9 + 216) = 0;
    *(_QWORD *)(v9 + 224) = 0;
    *(_QWORD *)(v9 + 232) = 0;
  }
  result = a4(v4, a2, *a3, a3[2], v11);
  if ( (_DWORD)result )
    return result;
  if ( sub_1E5DD098380(v4 + 40, (__int64)a2, (__int64)v11) )
    return 8;
  if ( sub_1E5DD098240(v4 + 40, a2, (__int64)v11) )
    return 5;
  return sub_1E5DD087AF0(v4 + 160, (__int64)a2, a3 + 3);
}

