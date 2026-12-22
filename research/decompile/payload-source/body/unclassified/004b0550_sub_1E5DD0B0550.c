// RVA 0x4b0550  size 294 B  kind function
// class -
// symbol sub_1E5DD0B0550  category unclassified
// body is Hex-Rays output, unmodified: 004b0550.c
// RVA 0x4B0550  EA 0x1E5DD0B0550  size 294
// name sub_1E5DD0B0550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0B0550(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  int v4; // eax

  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 120) )
    goto LABEL_18;
  while ( 1 )
  {
    if ( *(_DWORD *)(a1 + 196) == 0x7FFFFFFF )
    {
      *(_DWORD *)(a1 + 196) = 2147483646;
LABEL_17:
      sub_1E5DD0A0268(6);
    }
    v2 = *(_QWORD *)(a1 + 96);
    v3 = *(_QWORD *)(a1 + 104);
    sub_1E5DD0A02D0(a1 + 120);
    if ( v2 == v3 || *(_BYTE *)(a1 + 856) )
      return 1;
    v4 = sub_1E5DD0B1FF0(*(_QWORD *)(a1 + 224), 10);
    if ( v4 == 3 )
      break;
    if ( v4 == 1 && !(unsigned __int8)sub_1E5DD0B15E0(a1) )
      return 0;
    if ( (unsigned int)sub_1E5DD0A02C8(a1 + 120) )
      goto LABEL_18;
  }
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 232) )
LABEL_18:
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a1 + 308) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 308) = 2147483646;
    goto LABEL_17;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 24LL))(*(_QWORD *)(a1 + 224));
  sub_1E5DD0A02D0(a1 + 232);
  sub_1E5DD0B1930(a1, 1);
  return 0;
}

