// RVA 0x4e455c  size 247 B  kind function
// class -
// symbol sub_1E5DD0E455C  category crt-stl
// body is Hex-Rays output, unmodified: 004e455c.c
// RVA 0x4E455C  EA 0x1E5DD0E455C  size 247
// name sub_1E5DD0E455C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0E455C(char a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  int v6; // ebp
  __int64 v7; // rdx
  signed int v8; // edi
  bool v9; // zf
  _BYTE *v10; // rdx
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = a1;
  v5 = sub_1E5DD0D3C04(a2);
  if ( (*(_DWORD *)(a2 + 20) & 0xC0) == 0 )
    return (unsigned int)sub_1E5DD0DB1F8(v5, (__int64)&v12, 1u, a3) == 1;
  v6 = 0;
  v7 = *(_QWORD *)(a2 + 8);
  v8 = *(_DWORD *)a2 - *(_DWORD *)(a2 + 8);
  *(_QWORD *)a2 = v7 + 1;
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a2 + 32) - 1;
  if ( v8 <= 0 )
  {
    if ( (unsigned int)(v5 + 2) <= 1 )
      v10 = &unk_1E5DD2F9410;
    else
      v10 = (_BYTE *)(qword_1E5DD3E5CD0[(__int64)v5 >> 6] + 72LL * (v5 & 0x3F));
    if ( (v10[56] & 0x20) != 0 && sub_1E5DD0D7988(v5, 0, 2u) == -1 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 20), 0x10u);
      return 1;
    }
  }
  else
  {
    v6 = sub_1E5DD0DB1F8(v5, v7, v8, a3);
  }
  v9 = v6 == v8;
  **(_BYTE **)(a2 + 8) = v12;
  return v9;
}

