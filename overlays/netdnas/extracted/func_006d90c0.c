void func_006d90c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t3 = a0;                                                    // 0x006d90c0: move $t3, $a0
    v1 = *(int32_t*)((t3) + 0xd0);                              // 0x006d90c4: lw $v1, 0xd0($t3)
    if (v1 >= 0) goto label_0x6d90d8;                           // 0x006d90c8: bgez $v1, 0x6d90d8
    t4 = a1;                                                    // 0x006d90cc: move $t4, $a1
    return;                                                     // 0x006d90d0: jr $ra
    v0 = 2;                                                     // 0x006d90d4: addiu $v0, $zero, 2
label_0x6d90d8:
    v0 = 0x28;                                                  // 0x006d90d8: addiu $v0, $zero, 0x28
    a0 = *(int32_t*)((t3) + 0x10);                              // 0x006d90dc: lw $a0, 0x10($t3)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006d90e0: mult $v0, $v1, $v0
    v1 = a2 & 0x80;                                             // 0x006d90e4: andi $v1, $a2, 0x80
    if (v1 == 0) goto label_0x6d9104;                           // 0x006d90e8: beqz $v1, 0x6d9104
    a1 = a0 + v0;                                               // 0x006d90ec: addu $a1, $a0, $v0
    v0 = a2 & 0xf;                                              // 0x006d90f0: andi $v0, $a2, 0xf
    v0 = v0 << 3;                                               // 0x006d90f4: sll $v0, $v0, 3
    v0 = v0 + t3;                                               // 0x006d90f8: addu $v0, $v0, $t3
    goto label_0x6d9108;                                        // 0x006d90fc: b 0x6d9108
    t1 = *(int64_t*)((v0) + 0x48);                              // 0x006d9100: ld $t1, 0x48($v0)
label_0x6d9104:
    t1 = a2;                                                    // 0x006d9104: move $t1, $a2
label_0x6d9108:
    v0 = a3 & 0x80;                                             // 0x006d9108: andi $v0, $a3, 0x80
    if (v0 == 0) goto label_0x6d9124;                           // 0x006d910c: beqz $v0, 0x6d9124
    v0 = a3 & 0xf;                                              // 0x006d9110: andi $v0, $a3, 0xf
    v0 = v0 << 3;                                               // 0x006d9114: sll $v0, $v0, 3
    v0 = v0 + t3;                                               // 0x006d9118: addu $v0, $v0, $t3
    goto label_0x6d9128;                                        // 0x006d911c: b 0x6d9128
    t2 = *(int64_t*)((v0) + 0x48);                              // 0x006d9120: ld $t2, 0x48($v0)
label_0x6d9124:
    t2 = a3;                                                    // 0x006d9124: move $t2, $a3
label_0x6d9128:
    v0 = t0 & 0x80;                                             // 0x006d9128: andi $v0, $t0, 0x80
    if (v0 == 0) goto label_0x6d9144;                           // 0x006d912c: beqz $v0, 0x6d9144
    v0 = t0 & 0xf;                                              // 0x006d9130: andi $v0, $t0, 0xf
    v0 = v0 << 3;                                               // 0x006d9134: sll $v0, $v0, 3
    v0 = v0 + t3;                                               // 0x006d9138: addu $v0, $v0, $t3
    goto label_0x6d9148;                                        // 0x006d913c: b 0x6d9148
    a3 = *(int64_t*)((v0) + 0x48);                              // 0x006d9140: ld $a3, 0x48($v0)
label_0x6d9144:
    a3 = t0;                                                    // 0x006d9144: move $a3, $t0
label_0x6d9148:
    v0 = t4 & 4;                                                // 0x006d9148: andi $v0, $t4, 4
    if (v0 != 0) { v0 = *(uint8_t*)((a1) + 0x14); goto label_0x6d9198; }  // 0x006d914c: bnezl $v0, 0x6d9198
    /* (delay slot executed only when the branch above is taken) */  // 0x006d9150: lbu $v0, 0x14($a1)
    a0 = *(uint8_t*)((a1) + 0x14);                              // 0x006d9154: lbu $a0, 0x14($a1)
    v1 = t4 & 3;                                                // 0x006d9158: andi $v1, $t4, 3
    v1 = v1 << 6;                                               // 0x006d915c: sll $v1, $v1, 6
    a1 = *(uint32_t*)((a1) + 0x10);                             // 0x006d9160: lwu $a1, 0x10($a1)
    v0 = a0 & 0xff;                                             // 0x006d9164: andi $v0, $a0, 0xff
    a0 = a0 & 0xc0;                                             // 0x006d9168: andi $a0, $a0, 0xc0
    v0 = v0 & 0x3f;                                             // 0x006d916c: andi $v0, $v0, 0x3f
    v1 = v1 ^ a0;                                               // 0x006d9170: xor $v1, $v1, $a0
    a1 = t1 ^ a1;                                               // 0x006d9174: xor $a1, $t1, $a1
    a2 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x006d9178: sltu $a2, $zero, $v1
    v0 = v0 & a3;                                               // 0x006d917c: and $v0, $v0, $a3
    v1 = a2 | 2;                                                // 0x006d9180: ori $v1, $a2, 2
    v0 = v0 ^ t2;                                               // 0x006d9184: xor $v0, $v0, $t2
    if (a1 != 0) a2 = v1;                                       // 0x006d9188: movn $a2, $v1, $a1
    v1 = a2 | 4;                                                // 0x006d918c: ori $v1, $a2, 4
    goto label_0x6d91cc;                                        // 0x006d9190: b 0x6d91cc
    if (v0 != 0) a2 = v1;                                       // 0x006d9194: movn $a2, $v1, $v0
label_0x6d9198:
    v1 = 1;                                                     // 0x006d9198: addiu $v1, $zero, 1
    a0 = *(int32_t*)((a1) + 0x10);                              // 0x006d919c: lw $a0, 0x10($a1)
    v0 = v0 & 0xc0;                                             // 0x006d91a0: andi $v0, $v0, 0xc0
    v1 = v1 << a0;                                              // 0x006d91a4: sllv $v1, $v1, $a0
    v0 = t1 ^ v0;                                               // 0x006d91a8: xor $v0, $t1, $v0
    a3 = v1;                                                    // 0x006d91ac: move $a3, $v1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006d91b0: sltu $v0, $zero, $v0
    a2 = (int64_t)v0 << 0x20;                                   // 0x006d91b4: dsll32 $a2, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d91b8: dsra32 $a2, $a2, 0
    v1 = a3 & t2;                                               // 0x006d91bc: and $v1, $a3, $t2
    v1 = v1 ^ a3;                                               // 0x006d91c0: xor $v1, $v1, $a3
    v0 = a2 | 2;                                                // 0x006d91c4: ori $v0, $a2, 2
    if (v1 != 0) a2 = v0;                                       // 0x006d91c8: movn $a2, $v0, $v1
label_0x6d91cc:
    v0 = t4 & 8;                                                // 0x006d91cc: andi $v0, $t4, 8
    if (v0 == 0) goto label_0x6d91e4;                           // 0x006d91d0: beqz $v0, 0x6d91e4
    v0 = 3;                                                     // 0x006d91d4: addiu $v0, $zero, 3
    *(uint64_t*)((t3) + 0x48) = a2;                             // 0x006d91d8: sd $a2, 0x48($t3)
    return;                                                     // 0x006d91dc: jr $ra
    v0 = 0;                                                     // 0x006d91e0: move $v0, $zero
label_0x6d91e4:
    return;                                                     // 0x006d91e4: jr $ra
    if (a2 == 0) v0 = 0;                                        // 0x006d91e8: movz $v0, $zero, $a2
}