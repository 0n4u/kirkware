// RVA 0x39990  size 230 B  kind function
// class -
// symbol sub_1E5DCC39990  category unknown
// body is Hex-Rays output, unmodified: 00039990.c
// RVA 0x39990  EA 0x1E5DCC39990  size 230
// name sub_1E5DCC39990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCC39990(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 **v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  _DWORD *result; // rax

  v1 = (_DWORD *)(a1 + 112);
  v3 = (__int64 **)(a1 + 64);
  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
  {
    v4 = **v3;
    if ( v4 )
      v5 = v4 + **(int **)(a1 + 88);
    else
      v5 = **(_QWORD **)(a1 + 56) + **(int **)(a1 + 80);
    v6 = **(_QWORD ***)(a1 + 24);
    if ( (unsigned __int64)(v5 - (_QWORD)v6) >= 0x1000 )
    {
      if ( (unsigned __int64)v6 - *(v6 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v6 = (_QWORD *)*(v6 - 1);
      v3 = (__int64 **)(a1 + 64);
      v1 = (_DWORD *)(a1 + 112);
    }
    operator_delete(v6);
  }
  **(_QWORD **)(a1 + 24) = 0;
  **(_QWORD **)(a1 + 56) = 0;
  **(_DWORD **)(a1 + 80) = 0;
  **(_QWORD **)(a1 + 32) = 0;
  **v3 = 0;
  result = *(_DWORD **)(a1 + 88);
  *result = 0;
  *v1 &= ~1u;
  *(_QWORD *)(a1 + 104) = 0;
  return result;
}

