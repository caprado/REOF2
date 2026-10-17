void func_006f40d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t5 = a0;                                                    // 0x006f40d0: move $t5, $a0
    t6 = a1;                                                    // 0x006f40d4: move $t6, $a1
    t7 = a2;                                                    // 0x006f40d8: move $t7, $a2
    t8 = a3;                                                    // 0x006f40dc: move $t8, $a3
    t2 = t1;                                                    // 0x006f40e0: move $t2, $t1
    if (t2 != 0) goto label_0x6f40f4;                           // 0x006f40e4: bnez $t2, 0x6f40f4
    t9 = t0;                                                    // 0x006f40e8: move $t9, $t0
    return;                                                     // 0x006f40ec: jr $ra
    v0 = 1;                                                     // 0x006f40f0: addiu $v0, $zero, 1
label_0x6f40f4:
    v1 = *(int32_t*)((t2) + 0x14);                              // 0x006f40f4: lw $v1, 0x14($t2)
    a2 = t5 & 3;                                                // 0x006f40f8: andi $a2, $t5, 3
    v0 = t5 >> 2;                                               // 0x006f40fc: sra $v0, $t5, 2
    a1 = ((unsigned)a2 < (unsigned)1) ? 1 : 0;                  // 0x006f4100: sltiu $a1, $a2, 1
    a3 = v1 & 3;                                                // 0x006f4104: andi $a3, $v1, 3
    v0 = v0 + 0x1db;                                            // 0x006f4108: addiu $v0, $v0, 0x1db
    v1 = v1 >> 2;                                               // 0x006f410c: sra $v1, $v1, 2
    a2 = v0 - a1;                                               // 0x006f4110: subu $a2, $v0, $a1
    v1 = v1 + 0x1db;                                            // 0x006f4114: addiu $v1, $v1, 0x1db
    a0 = ((unsigned)a3 < (unsigned)1) ? 1 : 0;                  // 0x006f4118: sltiu $a0, $a3, 1
    a3 = v1 - a0;                                               // 0x006f411c: subu $a3, $v1, $a0
    v0 = 0x19;                                                  // 0x006f4120: addiu $v0, $zero, 0x19
    lo = a3 / v0; hi = a3 % v0;                                 // 0x006f4124: div $zero, $a3, $v0
    v1 = 0x19;                                                  // 0x006f4128: addiu $v1, $zero, 0x19
    if (v0 == 0) { /* break (trap) */ goto label_0x6f4134; }    // 0x006f412c: beqzl $v0, 0x6f4134
    /* (delay slot executed only when the branch above is taken) */  // 0x006f4130: break 0, 7
label_0x6f4134:
    t1 = *(int32_t*)((t2) + 8);                                 // 0x006f4134: lw $t1, 8($t2)
    t0 = *(int32_t*)((t2) + 4);                                 // 0x006f4138: lw $t0, 4($t2)
    t1 = t7 - t1;                                               // 0x006f413c: subu $t1, $t7, $t1
    t0 = t8 - t0;                                               // 0x006f4140: subu $t0, $t8, $t0
    t4 = lo;                                                    // 0x006f4144: mflo $t4
    a1 = hi;                                                    // 0x006f4148: mfhi $a1
    a1 = (unsigned)a1 >> 0x1f;                                  // 0x006f414c: srl $a1, $a1, 0x1f
    a1 = t4 - a1;                                               // 0x006f4150: subu $a1, $t4, $a1
    lo = a2 / v0; hi = a2 % v0;                                 // 0x006f4154: div $zero, $a2, $v0
    v0 = *(int32_t*)((t2) + 0x14);                              // 0x006f4158: lw $v0, 0x14($t2)
    a2 = a2 - a3;                                               // 0x006f415c: subu $a2, $a2, $a3
    a3 = *(int32_t*)((t2) + 0x18);                              // 0x006f4160: lw $a3, 0x18($t2)
    v0 = t5 - v0;  // 64-bit                                    // 0x006f4164: dsubu $v0, $t5, $v0
    t2 = *(int32_t*)(t2);                                       // 0x006f4168: lw $t2, 0($t2)
    v1 = v0 << 3;  // 64-bit                                    // 0x006f416c: dsll $v1, $v0, 3
    a3 = t6 - a3;                                               // 0x006f4170: subu $a3, $t6, $a3
    v1 = v1 + v0;  // 64-bit                                    // 0x006f4174: daddu $v1, $v1, $v0
    t2 = t9 - t2;                                               // 0x006f4178: subu $t2, $t9, $t2
    v1 = v1 << 3;  // 64-bit                                    // 0x006f417c: dsll $v1, $v1, 3
    v1 = v1 + v0;  // 64-bit                                    // 0x006f4180: daddu $v1, $v1, $v0
    v0 = v1 << 2;  // 64-bit                                    // 0x006f4184: dsll $v0, $v1, 2
    v1 = v1 + v0;  // 64-bit                                    // 0x006f4188: daddu $v1, $v1, $v0
    a0 = hi;                                                    // 0x006f418c: mfhi $a0
    t3 = lo;                                                    // 0x006f4190: mflo $t3
    a0 = (unsigned)a0 >> 0x1f;                                  // 0x006f4194: srl $a0, $a0, 0x1f
    a0 = t3 - a0;                                               // 0x006f4198: subu $a0, $t3, $a0
    v0 = a0 - a1;                                               // 0x006f419c: subu $v0, $a0, $a1
    a0 = a0 >> 2;                                               // 0x006f41a0: sra $a0, $a0, 2
    a1 = a1 >> 2;                                               // 0x006f41a4: sra $a1, $a1, 2
    a2 = a2 - v0;                                               // 0x006f41a8: subu $a2, $a2, $v0
    a0 = a0 - a1;                                               // 0x006f41ac: subu $a0, $a0, $a1
    a2 = a2 + a0;                                               // 0x006f41b0: addu $a2, $a2, $a0
    v1 = v1 + a2;  // 64-bit                                    // 0x006f41b4: daddu $v1, $v1, $a2
    v1 = v1 + a3;  // 64-bit                                    // 0x006f41b8: daddu $v1, $v1, $a3
    v0 = v1 << 1;  // 64-bit                                    // 0x006f41bc: dsll $v0, $v1, 1
    v0 = v0 + v1;  // 64-bit                                    // 0x006f41c0: daddu $v0, $v0, $v1
    v0 = v0 << 3;  // 64-bit                                    // 0x006f41c4: dsll $v0, $v0, 3
    v0 = v0 + t1;  // 64-bit                                    // 0x006f41c8: daddu $v0, $v0, $t1
    v1 = v0 << 4;  // 64-bit                                    // 0x006f41cc: dsll $v1, $v0, 4
    v1 = v1 - v0;  // 64-bit                                    // 0x006f41d0: dsubu $v1, $v1, $v0
    v1 = v1 << 2;  // 64-bit                                    // 0x006f41d4: dsll $v1, $v1, 2
    v1 = v1 + t0;  // 64-bit                                    // 0x006f41d8: daddu $v1, $v1, $t0
    v0 = v1 << 4;  // 64-bit                                    // 0x006f41dc: dsll $v0, $v1, 4
    v0 = v0 - v1;  // 64-bit                                    // 0x006f41e0: dsubu $v0, $v0, $v1
    v0 = v0 << 2;  // 64-bit                                    // 0x006f41e4: dsll $v0, $v0, 2
    return;                                                     // 0x006f41e8: jr $ra
    v0 = v0 + t2;  // 64-bit                                    // 0x006f41ec: daddu $v0, $v0, $t2
}