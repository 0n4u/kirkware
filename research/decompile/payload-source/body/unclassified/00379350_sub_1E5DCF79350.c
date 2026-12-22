// RVA 0x379350  size 596 B  kind function
// class -
// symbol sub_1E5DCF79350  category unclassified
// body is Hex-Rays output, unmodified: 00379350.c
// RVA 0x379350  EA 0x1E5DCF79350  size 596
// name sub_1E5DCF79350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF79350(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  unsigned int v7; // ebp
  unsigned __int8 (__fastcall *v8)(__int64, _QWORD, unsigned int *, unsigned int *, _BYTE *); // r10
  __int64 v9; // r15
  __int64 *v10; // rsi
  unsigned __int8 (__fastcall *v11)(__int64, _QWORD, unsigned int *, unsigned int *, _BYTE *); // r10
  __int64 result; // rax
  int v13; // edx
  __int64 v14; // rbx
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // rcx
  _BYTE v18[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h]
  unsigned int v20; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 240) + 48LL) & 0x100000) != 0 )
  {
    v7 = *(_DWORD *)(a2 + 24);
    v19 = 0;
    if ( v3 )
    {
      if ( v7 < *(_DWORD *)(v3 + 16) && (*(_BYTE *)(v3 + 8) & 8) != 0 )
      {
        v8 = *(unsigned __int8 (__fastcall **)(__int64, _QWORD, unsigned int *, unsigned int *, _BYTE *))(*(_QWORD *)(v3 + 720) + 280LL);
        if ( v8 )
        {
          if ( v8(v3, v7, &v21, &v20, v18) )
          {
            if ( !(unsigned int)sub_1E5DCF77780(v3, nullptr) )
            {
              v9 = *(_QWORD *)(v3 + 720);
              v10 = (__int64 *)(v3 + 120);
              while ( !(unsigned int)sub_1E5DCF767A0(
                                       v3,
                                       v21,
                                       *(_DWORD *)(*(_QWORD *)(a2 + 240) + 48LL) & 0xFFEFFFFB | 4) )
              {
                v10 = (__int64 *)(v3 + 120);
                if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(v9 + 328))(
                       v3,
                       v20,
                       a2,
                       *(_QWORD *)(v3 + 120)) )
                {
                  break;
                }
                if ( v7 < *(_DWORD *)(v3 + 16) && (*(_BYTE *)(v3 + 8) & 8) != 0 )
                {
                  v11 = *(unsigned __int8 (__fastcall **)(__int64, _QWORD, unsigned int *, unsigned int *, _BYTE *))(*(_QWORD *)(v3 + 720) + 280LL);
                  if ( v11 )
                  {
                    if ( v11(v3, v7, &v21, &v20, v18) )
                      continue;
                  }
                }
                *(_DWORD *)(a2 + 96) = 1651078259;
                sub_1E5DCF75530(*v10);
                return 0;
              }
              sub_1E5DCF75530(*v10);
            }
            *(_DWORD *)(a2 + 96) = 1869968492;
          }
        }
      }
    }
  }
  v13 = *(_DWORD *)(a2 + 96);
  v14 = 0;
  if ( v13 == 1869968492 )
  {
    v15 = *(_QWORD *)(a1 + 296);
    v14 = *(_QWORD *)(a1 + 280);
  }
  else
  {
    v15 = 0;
    if ( a1 )
    {
      v16 = *(_QWORD *)(a1 + 280);
      if ( v16 )
      {
        while ( *(_DWORD *)(*(_QWORD *)(v16 + 16) + 32LL) != v13 )
        {
          v16 = *(_QWORD *)(v16 + 8);
          if ( !v16 )
            goto LABEL_26;
        }
        v14 = v16;
        v15 = *(_QWORD *)(v16 + 16);
      }
    }
  }
LABEL_26:
  result = 19;
  if ( !v15 )
    goto LABEL_39;
  do
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(v15 + 112))(v15, a2, a3, 0);
    if ( !(_DWORD)result )
      break;
    if ( (_BYTE)result != 19 )
      return result;
    v15 = 0;
    if ( a1 )
    {
      v17 = *(_QWORD *)(a1 + 280);
      if ( v14 )
        v17 = *(_QWORD *)(v14 + 8);
      v14 = 0;
      if ( v17 )
      {
        while ( 1 )
        {
          v15 = *(_QWORD *)(v17 + 16);
          if ( *(_DWORD *)(v15 + 32) == *(_DWORD *)(a2 + 96) )
            break;
          v17 = *(_QWORD *)(v17 + 8);
          if ( !v17 )
            goto LABEL_39;
        }
        v14 = v17;
      }
    }
  }
  while ( v15 );
  if ( (_BYTE)result == 19 )
  {
LABEL_39:
    if ( *(_DWORD *)(a2 + 96) == 1651078259 )
      return 0;
  }
  return result;
}

