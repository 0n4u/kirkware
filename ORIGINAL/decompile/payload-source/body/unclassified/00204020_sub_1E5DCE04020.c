// RVA 0x204020  size 235 B  kind function
// class -
// symbol sub_1E5DCE04020  category unclassified
// body is Hex-Rays output, unmodified: 00204020.c
// RVA 0x204020  EA 0x1E5DCE04020  size 235
// name sub_1E5DCE04020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE04020(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  __int64 v4; // r9
  _QWORD *v5; // r8
  __int64 v6; // rdx
  int v7; // r10d
  _DWORD *v8; // rcx
  __int16 v9; // cx

  v1 = qword_1E5DD3EA8C8;
  v3 = sub_1E5DD0CB000(40);
  v4 = qword_1E5DD3EA8C8;
  v5 = (_QWORD *)v3;
  if ( qword_1E5DD3EA8C8 )
  {
    v6 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
    v7 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
    v8 = (_DWORD *)(qword_1E5DD3EA8C8 + 24692 + 8 * v6);
    if ( *v8 != v7 )
    {
      v9 = ((int)v6 + 1) % 6;
      *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v9;
      v8 = (_DWORD *)(v4 + 24692 + 8LL * v9);
      *v8 = v7;
      v8[1] = 0;
    }
    ++*((_WORD *)v8 + 2);
    ++*(_DWORD *)(v4 + 24680);
  }
  if ( v3 )
  {
    *(_QWORD *)v3 = 0;
    *(_QWORD *)(v3 + 8) = 0;
    *(_QWORD *)(v3 + 16) = 0;
    *(_QWORD *)(v3 + 24) = 0;
    *(_DWORD *)(v3 + 32) = 5000;
    *(_DWORD *)(v3 + 36) = 10000;
  }
  else
  {
    v5 = nullptr;
  }
  *(_DWORD *)(v1 + 12) |= 8u;
  *(_QWORD *)(v1 + 136) = "imgui_impl_dx9";
  *(_QWORD *)(v1 + 152) = v5;
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 1;
}

