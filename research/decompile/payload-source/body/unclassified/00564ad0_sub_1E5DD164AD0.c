// RVA 0x564ad0  size 202 B  kind function
// class -
// symbol sub_1E5DD164AD0  category unclassified
// body is Hex-Rays output, unmodified: 00564ad0.c
// RVA 0x564AD0  EA 0x1E5DD164AD0  size 202
// name sub_1E5DD164AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD164AD0(
        __int64 (__fastcall *a1)(__int64 a1, __int64 a2),
        __int64 (__fastcall *a2)(__int64 a1, void *a2),
        __int64 a3)
{
  _BYTE *v6; // rax
  _BYTE *v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64); // rax
  __int64 (__fastcall *v9)(__int64, void *); // rax

  if ( !a1 )
  {
    if ( !a2 )
    {
      v6 = (_BYTE *)sub_1E5DD0CB000(1408);
      goto LABEL_6;
    }
    return nullptr;
  }
  if ( !a2 )
    return nullptr;
  v6 = (_BYTE *)a1(a3, 1408);
LABEL_6:
  v7 = v6;
  if ( !v6 )
    return nullptr;
  memset(v6, 0, 0x580u);
  v7[316] = 1;
  *((_QWORD *)v7 + 40) = sub_1E5DD165010();
  *((_QWORD *)v7 + 104) = sub_1E5DD164C10();
  v8 = sub_1E5DCD2DAB0;
  *((_QWORD *)v7 + 175) = a3;
  if ( a1 )
    v8 = a1;
  *((_QWORD *)v7 + 173) = v8;
  v9 = sub_1E5DCD69F30;
  if ( a2 )
    v9 = a2;
  *((_QWORD *)v7 + 174) = v9;
  return v7;
}

