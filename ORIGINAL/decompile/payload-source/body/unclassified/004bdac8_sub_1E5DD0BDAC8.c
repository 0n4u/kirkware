// RVA 0x4bdac8  size 102 B  kind function
// class -
// symbol sub_1E5DD0BDAC8  category unclassified
// body is Hex-Rays output, unmodified: 004bdac8.c
// RVA 0x4BDAC8  EA 0x1E5DD0BDAC8  size 102
// name sub_1E5DD0BDAC8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BDAC8(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 v3; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  v1 = *(_DWORD **)a1;
  if ( **(_DWORD **)a1 == -532462766 || *v1 == -532459699 )
  {
    if ( *(int *)(sub_1E5DD0BE3E4() + 48) > 0 )
    {
      v3 = sub_1E5DD0BE3E4();
      --*(_DWORD *)(v3 + 48);
    }
  }
  else if ( *v1 == -529697949 )
  {
    *(_QWORD *)(sub_1E5DD0BE3E4() + 32) = v1;
    v5 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(sub_1E5DD0BE3E4() + 40) = v5;
    sub_1E5DD0C5B10(v7, v6, v8, v9);
  }
  return 0;
}

