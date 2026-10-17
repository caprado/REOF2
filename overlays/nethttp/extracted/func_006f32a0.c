void func_006f32a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t5 = a0;                                                    // 0x006f32a0: move $t5, $a0
    t6 = a1;                                                    // 0x006f32a4: move $t6, $a1
    t7 = a2;                                                    // 0x006f32a8: move $t7, $a2
    t8 = a3;                                                    // 0x006f32ac: move $t8, $a3
    t2 = t1;                                                    // 0x006f32b0: move $t2, $t1
    if (t2 != 0) goto label_0x6f32c4;                           // 0x006f32b4: bnez $t2, 0x6f32c4
    t9 = t0;                                                    // 0x006f32b8: move $t9, $t0
    return;                                                     // 0x006f32bc: jr $ra
    v0 = 1;                                                     // 0x006f32c0: addiu $v0, $zero, 1
label_0x6f32c4:
    v1 = *(int32_t*)((t2) + 0x14);                              // 0x006f32c4: lw $v1, 0x14($t2)
    a2 = t5 & 3;                                                // 0x006f32c8: andi $a2, $t5, 3
    v0 = t5 >> 2;                                               // 0x006f32cc: sra $v0, $t5, 2
    a1 = ((unsigned)a2 < (unsigned)1) ? 1 : 0;                  // 0x006f32d0: sltiu $a1, $a2, 1
    a3 = v1 & 3;                                                // 0x006f32d4: andi $a3, $v1, 3
    v0 = v0 + 0x1db;                                            // 0x006f32d8: addiu $v0, $v0, 0x1db
    v1 = v1 >> 2;                                               // 0x006f32dc: sra $v1, $v1, 2
    a2 = v0 - a1;                                               // 0x006f32e0: subu $a2, $v0, $a1
    v1 = v1 + 0x1db;                                            // 0x006f32e4: addiu $v1, $v1, 0x1db
    a0 = ((unsigned)a3 < (unsigned)1) ? 1 : 0;                  // 0x006f32e8: sltiu $a0, $a3, 1
    a3 = v1 - a0;                                               // 0x006f32ec: subu $a3, $v1, $a0
    v0 = 0x19;                                                  // 0x006f32f0: addiu $v0, $zero, 0x19
    lo = a3 / v0; hi = a3 % v0;                                 // 0x006f32f4: div $zero, $a3, $v0
    v1 = 0x19;                                                  // 0x006f32f8: addiu $v1, $zero, 0x19
    if (v0 == 0) { /* break (trap) */ goto label_0x6f3304; }    // 0x006f32fc: beqzl $v0, 0x6f3304
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3300: break 0, 7
label_0x6f3304:
    t1 = *(int32_t*)((t2) + 8);                                 // 0x006f3304: lw $t1, 8($t2)
    t0 = *(int32_t*)((t2) + 4);                                 // 0x006f3308: lw $t0, 4($t2)
    t1 = t7 - t1;                                               // 0x006f330c: subu $t1, $t7, $t1
    t0 = t8 - t0;                                               // 0x006f3310: subu $t0, $t8, $t0
    t4 = lo;                                                    // 0x006f3314: mflo $t4
    a1 = hi;                                                    // 0x006f3318: mfhi $a1
    a1 = (unsigned)a1 >> 0x1f;                                  // 0x006f331c: srl $a1, $a1, 0x1f
    a1 = t4 - a1;                                               // 0x006f3320: subu $a1, $t4, $a1
    lo = a2 / v0; hi = a2 % v0;                                 // 0x006f3324: div $zero, $a2, $v0
    v0 = *(int32_t*)((t2) + 0x14);                              // 0x006f3328: lw $v0, 0x14($t2)
    a2 = a2 - a3;                                               // 0x006f332c: subu $a2, $a2, $a3
    a3 = *(int32_t*)((t2) + 0x18);                              // 0x006f3330: lw $a3, 0x18($t2)
    v0 = t5 - v0;  // 64-bit                                    // 0x006f3334: dsubu $v0, $t5, $v0
    t2 = *(int32_t*)(t2);                                       // 0x006f3338: lw $t2, 0($t2)
    v1 = v0 << 3;  // 64-bit                                    // 0x006f333c: dsll $v1, $v0, 3
    a3 = t6 - a3;                                               // 0x006f3340: subu $a3, $t6, $a3
    v1 = v1 + v0;  // 64-bit                                    // 0x006f3344: daddu $v1, $v1, $v0
    t2 = t9 - t2;                                               // 0x006f3348: subu $t2, $t9, $t2
    v1 = v1 << 3;  // 64-bit                                    // 0x006f334c: dsll $v1, $v1, 3
    v1 = v1 + v0;  // 64-bit                                    // 0x006f3350: daddu $v1, $v1, $v0
    v0 = v1 << 2;  // 64-bit                                    // 0x006f3354: dsll $v0, $v1, 2
    v1 = v1 + v0;  // 64-bit                                    // 0x006f3358: daddu $v1, $v1, $v0
    a0 = hi;                                                    // 0x006f335c: mfhi $a0
    t3 = lo;                                                    // 0x006f3360: mflo $t3
    a0 = (unsigned)a0 >> 0x1f;                                  // 0x006f3364: srl $a0, $a0, 0x1f
    a0 = t3 - a0;                                               // 0x006f3368: subu $a0, $t3, $a0
    v0 = a0 - a1;                                               // 0x006f336c: subu $v0, $a0, $a1
    a0 = a0 >> 2;                                               // 0x006f3370: sra $a0, $a0, 2
    a1 = a1 >> 2;                                               // 0x006f3374: sra $a1, $a1, 2
    a2 = a2 - v0;                                               // 0x006f3378: subu $a2, $a2, $v0
    a0 = a0 - a1;                                               // 0x006f337c: subu $a0, $a0, $a1
    a2 = a2 + a0;                                               // 0x006f3380: addu $a2, $a2, $a0
    v1 = v1 + a2;  // 64-bit                                    // 0x006f3384: daddu $v1, $v1, $a2
    v1 = v1 + a3;  // 64-bit                                    // 0x006f3388: daddu $v1, $v1, $a3
    v0 = v1 << 1;  // 64-bit                                    // 0x006f338c: dsll $v0, $v1, 1
    v0 = v0 + v1;  // 64-bit                                    // 0x006f3390: daddu $v0, $v0, $v1
    v0 = v0 << 3;  // 64-bit                                    // 0x006f3394: dsll $v0, $v0, 3
    v0 = v0 + t1;  // 64-bit                                    // 0x006f3398: daddu $v0, $v0, $t1
    v1 = v0 << 4;  // 64-bit                                    // 0x006f339c: dsll $v1, $v0, 4
    v1 = v1 - v0;  // 64-bit                                    // 0x006f33a0: dsubu $v1, $v1, $v0
    v1 = v1 << 2;  // 64-bit                                    // 0x006f33a4: dsll $v1, $v1, 2
    v1 = v1 + t0;  // 64-bit                                    // 0x006f33a8: daddu $v1, $v1, $t0
    v0 = v1 << 4;  // 64-bit                                    // 0x006f33ac: dsll $v0, $v1, 4
    v0 = v0 - v1;  // 64-bit                                    // 0x006f33b0: dsubu $v0, $v0, $v1
    v0 = v0 << 2;  // 64-bit                                    // 0x006f33b4: dsll $v0, $v0, 2
    return;                                                     // 0x006f33b8: jr $ra
    v0 = v0 + t2;  // 64-bit                                    // 0x006f33bc: daddu $v0, $v0, $t2
}