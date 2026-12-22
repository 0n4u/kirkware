// RVA 0x4bb9a0  size 375 B  kind method
// class ix::SelectInterruptEvent  vtable slot 2
// symbol ix::SelectInterruptEvent::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 004bb9a0.c
// RVA 0x4BB9A0  EA 0x1E5DD0BB9A0  size 375
// name ix::SelectInterruptEvent::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ix::SelectInterruptEvent::vfunc2(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r11
  unsigned __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 *v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r10
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  __int64 v16; // r15

  v4 = a1 + 48;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 48) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v4 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v4 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v5 = *(_QWORD *)(a1 + 40);
  v6 = *(_QWORD *)(a1 + 32);
  v7 = v6 + v5;
  v8 = 0;
  if ( a1 == -8 )
    v9 = nullptr;
  else
    v9 = *(__int64 **)(a1 + 8);
  if ( v9 )
    v8 = *v9;
  if ( v6 == v7 )
  {
LABEL_12:
    if ( (v7 & 1) == 0 && *(_QWORD *)(a1 + 24) <= (unsigned __int64)(v5 + 2) >> 1 )
      sub_1E5DD0BB660((_QWORD *)(a1 + 8), 1u);
    v14 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 32) &= 2 * v14 - 1;
    v15 = *(_QWORD *)(a1 + 40) + *(_QWORD *)(a1 + 32);
    v16 = 8 * ((v15 >> 1) & (v14 - 1));
    if ( !*(_QWORD *)(v16 + *(_QWORD *)(a1 + 16)) )
      *(_QWORD *)(v16 + *(_QWORD *)(a1 + 16)) = sub_1E5DD09BEE4(16);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * ((v15 >> 1) & (*(_QWORD *)(a1 + 24) - 1LL))) + 8 * (v15 & 1)) = a2;
    ++*(_QWORD *)(a1 + 40);
  }
  else
  {
    v10 = *(_QWORD *)(v8 + 16) - 1LL;
    v11 = *(_QWORD *)(v8 + 8);
    v12 = *(_QWORD *)(a1 + 32);
    v13 = v12;
    while ( *(_QWORD *)(*(_QWORD *)(v11 + 8 * (v10 & (v6 >> 1))) + 8 * (v12 & 1)) != a2 )
    {
      LOBYTE(v12) = ++v13;
      v6 = v13;
      if ( v13 == v7 )
        goto LABEL_12;
    }
  }
  SetEvent(*(HANDLE *)(a1 + 128));
  sub_1E5DD0A02D0(v4);
  return 1;
}

