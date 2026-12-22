// RVA 0x39d990  size 368 B  kind function
// class -
// symbol sub_1E5DCF9D990  category unclassified
// body is Hex-Rays output, unmodified: 0039d990.c
// RVA 0x39D990  EA 0x1E5DCF9D990  size 368
// name sub_1E5DCF9D990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9D990(__int64 a1, unsigned int a2)
{
  __int64 *v3; // rcx
  __int64 (__fastcall **v4)(__int64); // rdi
  __int64 v5; // rax
  __int64 result; // rax
  __int64 v7; // r13
  __int64 v8; // r12
  int v9; // r15d
  int v10; // r14d
  unsigned int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // rsi
  int v14; // edi
  __int64 v15; // r8
  _QWORD *v16; // [rsp+60h] [rbp+8h]

  *(_DWORD *)(a1 + 64) = a2;
  sub_1E5DCF79AE0(*(_QWORD *)a1, a2);
  v3 = *(__int64 **)(*(_QWORD *)a1 + 1000LL);
  v4 = (__int64 (__fastcall **)(__int64))v3[539];
  v5 = sub_1E5DCF75B70(*v3, (__int64)"pshinter");
  if ( !v5 || !v4 || !*v4 )
    return 0;
  result = (*v4)(v5);
  v7 = result;
  if ( result )
  {
    v8 = *(_QWORD *)(*(_QWORD *)a1 + 1000LL);
    v9 = *(_DWORD *)(v8 + 1572);
    v16 = **(_QWORD ***)(a1 + 56);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(result + 8))(
      *v16,
      *(unsigned int *)(a1 + 28),
      *(unsigned int *)(a1 + 32),
      0,
      0);
    v10 = *(_DWORD *)(v8 + 2224);
    while ( v10 )
    {
      v11 = *(_DWORD *)(a1 + 28);
      v12 = (unsigned int)(v10 - 1);
      v10 = v12;
      v13 = (unsigned int)v12;
      v14 = *(_DWORD *)(*(_QWORD *)(v8 + 8 * v12 + 2232) + 68LL);
      if ( v9 == v14 )
      {
        v15 = *(unsigned int *)(a1 + 32);
      }
      else
      {
        v11 = sub_1E5DCF77650(v11, v9, v14);
        v15 = (unsigned int)sub_1E5DCF77650(*(_DWORD *)(a1 + 32), v9, v14);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD))(v7 + 8))(v16[v13 + 1], v11, v15, 0, 0);
    }
    return 0;
  }
  return result;
}

