// RVA 0x265B60  EA 0x1E5DCE65B60  size 195
// name sub_1E5DCE65B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE65B60(__int64 a1, _QWORD *a2, __int64 a3, __int64 *a4)
{
  __int64 v6; // rcx
  int v9; // eax
  int v10; // ebx
  __int64 v11; // [rsp+30h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 == *(_QWORD *)(a1 + 16) )
  {
    *a2 = sub_1E5DCE67830(a1, a3, a4, a4);
    return a2;
  }
  else if ( a3 == v6 )
  {
    *(_QWORD *)v6 = *a4;
    *(_DWORD *)(v6 + 8) = *((_DWORD *)a4 + 2);
    *(_QWORD *)(a1 + 8) += 12LL;
    *a2 = a3;
    return a2;
  }
  else
  {
    v9 = *(_DWORD *)(v6 - 4);
    v11 = *a4;
    v10 = *((_DWORD *)a4 + 2);
    *(_QWORD *)v6 = *(_QWORD *)(v6 - 12);
    *(_DWORD *)(v6 + 8) = v9;
    *(_QWORD *)(a1 + 8) += 12LL;
    sub_1E5DD16B4D0(a3 + 12, a3, v6 - 12 - a3);
    *(_QWORD *)a3 = v11;
    *(_DWORD *)(a3 + 8) = v10;
    *a2 = a3;
    return a2;
  }
}

