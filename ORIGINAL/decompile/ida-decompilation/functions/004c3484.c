// RVA 0x4C3484  EA 0x1E5DD0C3484  size 141
// name sub_1E5DD0C3484
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C3484(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbp
  char *v4; // rax
  __int64 v5; // rbx
  char v6; // cl
  __int64 v7; // rax
  char *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  char *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = (char *)(*(_QWORD *)(a1 + 16) - 1LL);
  v9[1] = (char *)&v10;
  v5 = *(_QWORD *)(v2 + 44);
  v10 = v4;
  v9[0] = v4;
  *a2 = sub_1E5DD0C26F8(v2, v9, 0xAu, 1u);
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 8);
  if ( (!*(_BYTE *)(v7 + 48) || *(_DWORD *)(v7 + 44) != 34) && (unsigned __int64)v10 >= *(_QWORD *)(a1 + 16) )
  {
    *(_QWORD *)(a1 + 16) = v10;
    v6 = 1;
  }
  *(_QWORD *)(v2 + 44) = v5;
  return v6;
}

