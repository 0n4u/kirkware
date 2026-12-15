// RVA 0x239920  size 377 B  kind function
// class -
// symbol sub_1E5DCE39920  category unclassified
// body is Hex-Rays output, unmodified: 00239920.c
// RVA 0x239920  EA 0x1E5DCE39920  size 377
// name sub_1E5DCE39920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE39920(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  __int64 v3; // rbx
  _QWORD *v6; // rcx
  void **v7; // rsi
  void **v8; // rbx
  void *v9; // rcx

  v2 = (_QWORD *)(a2 + 8);
  v3 = a1 + 8;
  *(_BYTE *)a1 = *(_BYTE *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  if ( a1 + 8 != a2 + 8 )
  {
    v6 = *(_QWORD **)v3;
    if ( *(_QWORD *)v3 )
    {
      if ( (unsigned __int64)(8 * ((__int64)(*(_QWORD *)(v3 + 16) - (_QWORD)v6) >> 3)) >= 0x1000 )
      {
        if ( (unsigned __int64)v6 - *(v6 - 1) - 8 > 0x1F )
          goto LABEL_16;
        v6 = (_QWORD *)*(v6 - 1);
      }
      operator_delete(v6);
      *(_QWORD *)v3 = 0;
      *(_QWORD *)(v3 + 8) = 0;
      *(_QWORD *)(v3 + 16) = 0;
    }
    *(_QWORD *)v3 = *v2;
    *(_QWORD *)(v3 + 8) = v2[1];
    *(_QWORD *)(v3 + 16) = v2[2];
    *v2 = 0;
    v2[1] = 0;
    v2[2] = 0;
  }
  v7 = (void **)(a2 + 32);
  v8 = (void **)(a1 + 32);
  if ( a1 + 32 != a2 + 32 )
  {
    v9 = *v8;
    if ( !*v8 )
    {
LABEL_14:
      *v8 = *v7;
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
      *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
      *v7 = nullptr;
      *(_QWORD *)(a2 + 40) = 0;
      *(_QWORD *)(a2 + 48) = 0;
      goto LABEL_15;
    }
    if ( ((*(_QWORD *)(a1 + 48) - (_QWORD)v9) & 0xFFFFFFFFFFFFFFF0uLL) < 0x1000 )
    {
LABEL_13:
      operator_delete(v9);
      *v8 = nullptr;
      *(_QWORD *)(a1 + 40) = 0;
      *(_QWORD *)(a1 + 48) = 0;
      goto LABEL_14;
    }
    if ( (unsigned __int64)v9 - *((_QWORD *)v9 - 1) - 8 <= 0x1F )
    {
      v9 = *((void **)v9 - 1);
      goto LABEL_13;
    }
LABEL_16:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_15:
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 68) = *(_OWORD *)(a2 + 68);
  return a1;
}

