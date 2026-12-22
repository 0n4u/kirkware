// RVA 0xe6ff0  size 304 B  kind function
// class -
// symbol sub_1E5DCCE6FF0  category unclassified
// body is Hex-Rays output, unmodified: 000e6ff0.c
// RVA 0xE6FF0  EA 0x1E5DCCE6FF0  size 304
// name sub_1E5DCCE6FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE6FF0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rcx
  unsigned __int64 v8; // rdx
  void *v9; // rcx

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_OWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a3 + 16);
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  v6 = *(_QWORD *)(a2 + 24);
  if ( v6 > 0xF )
  {
    v7 = *(_QWORD **)a2;
    if ( v6 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
        goto LABEL_12;
      v7 = (_QWORD *)*(v7 - 1);
    }
    operator_delete(v7);
  }
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  v8 = *(_QWORD *)(a3 + 24);
  if ( v8 > 0xF )
  {
    v9 = *(void **)a3;
    if ( v8 + 1 < 0x1000 )
    {
LABEL_10:
      operator_delete(v9);
      goto LABEL_11;
    }
    if ( (unsigned __int64)v9 - *((_QWORD *)v9 - 1) - 8 <= 0x1F )
    {
      v9 = *((void **)v9 - 1);
      goto LABEL_10;
    }
LABEL_12:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_11:
  *(_QWORD *)(a3 + 16) = 0;
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 24) = 15;
  return a1;
}

