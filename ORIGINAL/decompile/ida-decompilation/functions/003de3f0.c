// RVA 0x3DE3F0  EA 0x1E5DCFDE3F0  size 197
// name sub_1E5DCFDE3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDE3F0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rbp
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 48);
  if ( v1 )
  {
    v4 = *(_QWORD *)(v1 + 136);
    v5 = *(_QWORD *)(v1 + 232);
    *(_QWORD *)(v1 + 24) = 0;
    *(_QWORD *)(v1 + 48) = 0;
    *(_BYTE *)(v1 + 56) = 0;
    *(_QWORD *)(v1 + 64) = 0;
    *(_DWORD *)(v1 + 144) = 0;
    *(_DWORD *)(v1 + 84) = 9;
    if ( v4 != v1 + 160 )
    {
      sub_1E5DCF7CD10(v5, v4);
      *(_QWORD *)(v1 + 136) = 0;
    }
    sub_1E5DCF7CD10(v5, *(_QWORD *)(v1 + 112));
    sub_1E5DD16B110(v1 + 24, 0, 216);
    *(_QWORD *)(v1 + 16) = 0;
    *(_QWORD *)v1 = 0;
    *(_QWORD *)(v1 + 8) = 0;
    result = sub_1E5DCF7CD10(v3, v1);
    *(_QWORD *)(a1 + 16) = 0;
  }
  return result;
}

