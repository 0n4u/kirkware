// RVA 0x115C40  EA 0x1E5DCD15C40  size 127
// name sub_1E5DCD15C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCD15C40(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rax

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 32)
    || (v5 = (**(__int64 (***)(void))(a1 + 40))(), (unsigned int)_std_type_info_compare(v5 + 8, &qword_1E5DD3D6ED8)) )
  {
    v6 = 0;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 32);
  }
  if ( *(_QWORD *)(a2 + 32) )
  {
    v7 = (**(__int64 (***)(void))(a2 + 40))();
    if ( !(unsigned int)_std_type_info_compare(v7 + 8, &qword_1E5DD3D6ED8) )
      v2 = *(_QWORD *)(a2 + 32);
  }
  return *(_QWORD *)(v6 + 8) == *(_QWORD *)(v2 + 8);
}

