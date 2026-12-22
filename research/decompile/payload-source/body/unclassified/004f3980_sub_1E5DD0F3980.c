// RVA 0x4f3980  size 1119 B  kind function
// class -
// symbol sub_1E5DD0F3980  category unclassified
// body is Hex-Rays output, unmodified: 004f3980.c
// RVA 0x4F3980  EA 0x1E5DD0F3980  size 1119
// name sub_1E5DD0F3980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F3980(size_t a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  _DWORD *v4; // rdi
  int v6; // r10d
  int v10; // r10d
  int v11; // r10d
  int v12; // r10d
  __int64 result; // rax
  void *v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int8 *v16; // r8
  unsigned __int8 *v17; // rdx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r8
  size_t v22; // rdi
  unsigned __int64 v23; // r15
  __int64 v24; // r14
  BOOL v25; // ebp
  unsigned __int64 v26; // rcx
  unsigned __int8 *v27; // r9
  unsigned __int8 *v28; // rdx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // r8
  unsigned __int8 *v34; // r9
  unsigned __int8 *v35; // rdx
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // r9
  unsigned __int64 v38; // r11
  unsigned __int8 *v39; // r10
  int v40; // eax
  __int64 v41; // r8
  unsigned __int8 *v42; // r9
  unsigned __int8 *v43; // rdx
  unsigned __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned __int64 v47; // [rsp+78h] [rbp+20h] BYREF

  v4 = (_DWORD *)(a4 + 852);
  v6 = *(_DWORD *)(a4 + 852);
  if ( !v6 )
  {
    result = sub_1E5DD0F4860(a4, a4 + 8, a2);
    if ( (_DWORD)result != 1 )
      return result;
    ++*a2;
    *(_QWORD *)(a4 + 2680) = 0;
    v14 = (void *)(*(__int64 (__fastcall **)(_QWORD, size_t))(a4 + 48))(*(_QWORD *)(a4 + 64), a1);
    *a3 = v14;
    if ( !v14 )
      return 4294967271LL;
    if ( *a2 <= 1u )
    {
      memset(v14, 0, a1);
      return 1;
    }
    *v4 = 1;
    goto LABEL_13;
  }
  v10 = v6 - 1;
  if ( !v10 )
  {
LABEL_13:
    v15 = *(_QWORD *)(a4 + 16);
    if ( v15 < 5 )
    {
      v16 = *(unsigned __int8 **)(a4 + 40);
      do
      {
        v17 = *(unsigned __int8 **)(a4 + 24);
        if ( v17 == v16 )
          return 2;
        v18 = (unsigned __int64)*v17 << v15;
        v15 += 8LL;
        *(_QWORD *)(a4 + 8) |= v18;
        *(_QWORD *)(a4 + 24) = v17 + 1;
        *(_QWORD *)(a4 + 16) = v15;
      }
      while ( v15 < 5 );
    }
    v19 = *(_QWORD *)(a4 + 8);
    if ( (*(_BYTE *)(a4 + 8) & 1) != 0 )
    {
      *(_QWORD *)(a4 + 2688) = ((*(_QWORD *)(a4 + 8) & 0x1FuLL) >> 1) + 1;
      *(_QWORD *)(a4 + 16) -= 5LL;
      v20 = v19 >> 5;
    }
    else
    {
      *(_QWORD *)(a4 + 2688) = 0;
      --*(_QWORD *)(a4 + 16);
      v20 = v19 >> 1;
    }
    *(_QWORD *)(a4 + 8) = v20;
    v4 = (_DWORD *)(a4 + 852);
    *(_DWORD *)(a4 + 852) = 2;
    goto LABEL_21;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_21:
    result = sub_1E5DD0F5770(
               *(_DWORD *)a2 + *(_DWORD *)(a4 + 2688),
               *(_DWORD *)a2 + *(_DWORD *)(a4 + 2688),
               (int)a4 + 2704,
               0,
               a4);
    if ( (_DWORD)result != 1 )
      return result;
    *(_QWORD *)(a4 + 2696) = 0xFFFF;
    *v4 = 3;
    goto LABEL_23;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_23:
    v21 = *(_QWORD *)(a4 + 2696);
    v22 = *(_QWORD *)(a4 + 2680);
    v23 = *(_QWORD *)(a4 + 2688);
    v24 = *a3;
    v25 = v21 != 0xFFFF;
    v47 = v21;
    while ( v22 < a1 )
    {
      if ( v25 )
        goto LABEL_26;
      v33 = *(_QWORD *)(a4 + 16);
      if ( v33 >= 0xF )
      {
LABEL_39:
        v37 = *(_QWORD *)(a4 + 8);
        v38 = v37 & 0x7FFF;
        v39 = (unsigned __int8 *)(a4 + 2704 + 4LL * *(unsigned __int8 *)(a4 + 8));
        v40 = *v39;
        if ( (unsigned __int8)v40 > 8u )
        {
          v37 >>= 8;
          *(_QWORD *)(a4 + 8) = v37;
          v33 -= 8LL;
          *(_QWORD *)(a4 + 16) = v33;
          v39 += 4 * *((unsigned __int16 *)v39 + 1) + 4 * ((v38 >> 8) & qword_1E5DD201F50[v40 - 8]);
          LOBYTE(v40) = *v39;
        }
        *(_QWORD *)(a4 + 8) = v37 >> v40;
        *(_QWORD *)(a4 + 16) = v33 - (unsigned __int8)v40;
        v21 = *((unsigned __int16 *)v39 + 1);
        v47 = v21;
      }
      else
      {
        v34 = *(unsigned __int8 **)(a4 + 40);
        while ( 1 )
        {
          v35 = *(unsigned __int8 **)(a4 + 24);
          if ( v35 == v34 )
            break;
          v36 = (unsigned __int64)*v35 << v33;
          v33 += 8LL;
          *(_QWORD *)(a4 + 8) |= v36;
          *(_QWORD *)(a4 + 24) = v35 + 1;
          *(_QWORD *)(a4 + 16) = v33;
          if ( v33 >= 0xF )
            goto LABEL_39;
        }
        if ( !(unsigned int)sub_1E5DD0F6B60(a4 + 2704, a4 + 8, &v47) )
        {
          *(_QWORD *)(a4 + 2696) = 0xFFFF;
          *(_QWORD *)(a4 + 2680) = v22;
          return 2;
        }
        v21 = v47;
      }
      if ( v21 )
      {
        if ( v21 <= v23 )
        {
LABEL_27:
          v26 = *(_QWORD *)(a4 + 16);
          if ( v26 < v21 )
          {
            v27 = *(unsigned __int8 **)(a4 + 40);
            while ( 1 )
            {
              v28 = *(unsigned __int8 **)(a4 + 24);
              if ( v28 == v27 )
                break;
              v29 = (unsigned __int64)*v28 << v26;
              v26 += 8LL;
              *(_QWORD *)(a4 + 8) |= v29;
              *(_QWORD *)(a4 + 24) = v28 + 1;
              *(_QWORD *)(a4 + 16) = v26;
              if ( v26 >= v21 )
                goto LABEL_31;
            }
            *(_QWORD *)(a4 + 2696) = v21;
            *(_QWORD *)(a4 + 2680) = v22;
            return 2;
          }
LABEL_31:
          v30 = *(_QWORD *)(a4 + 8);
          v31 = qword_1E5DD201F50[v21] & v30;
          *(_QWORD *)(a4 + 16) = v26 - v21;
          *(_QWORD *)(a4 + 8) = v30 >> v21;
          v32 = v31 + (unsigned int)(1 << v21);
          if ( v32 + v22 > a1 )
            return 4294967288LL;
          do
          {
            *(_BYTE *)(v24 + v22++) = 0;
            --v32;
          }
          while ( v32 );
        }
        else
        {
          *(_BYTE *)(v24 + v22++) = v21 - v23;
        }
      }
      else
      {
        *(_BYTE *)(v24 + v22++) = 0;
      }
    }
    if ( !v25 )
      goto LABEL_48;
LABEL_26:
    v25 = 0;
    goto LABEL_27;
  }
  if ( v12 != 1 )
    return 4294967265LL;
LABEL_48:
  v41 = *(_QWORD *)(a4 + 16);
  if ( v41 )
  {
LABEL_52:
    v45 = *(_QWORD *)(a4 + 8) >> 1;
    v46 = *(_QWORD *)(a4 + 8) & 1LL;
    *(_QWORD *)(a4 + 16) = v41 - 1;
    *(_QWORD *)(a4 + 8) = v45;
    if ( v46 )
      sub_1E5DD0F4B90(*a3, a1, a4);
    *(_DWORD *)(a4 + 852) = 0;
    return 1;
  }
  else
  {
    v42 = *(unsigned __int8 **)(a4 + 40);
    while ( 1 )
    {
      v43 = *(unsigned __int8 **)(a4 + 24);
      if ( v43 == v42 )
        break;
      v44 = (unsigned __int64)*v43 << v41;
      v41 += 8;
      *(_QWORD *)(a4 + 8) |= v44;
      *(_QWORD *)(a4 + 24) = v43 + 1;
      *(_QWORD *)(a4 + 16) = v41;
      if ( v41 )
        goto LABEL_52;
    }
    *(_DWORD *)(a4 + 852) = 4;
    return 2;
  }
}

