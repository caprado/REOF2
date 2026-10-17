void func_00125030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00125030: addiu $sp, $sp, -0x10
    a1 = a0 + 0x48;                                             // 0x00125034: addiu $a1, $a0, 0x48
    *(uint64_t*)(sp) = ra;                                      // 0x00125038: sd $ra, 0($sp)
    t6 = *(int32_t*)((a1) + 8);                                 // 0x0012503c: lw $t6, 8($a1)
    a2 = *(int32_t*)((a1) + 4);                                 // 0x00125040: lw $a2, 4($a1)
    if (t6 == 0) { /* break (trap) */ goto label_0x12504c; }    // 0x00125044: beqzl $t6, 0x12504c
    /* (delay slot executed only when the branch above is taken) */  // 0x00125048: break 0, 7
label_0x12504c:
    t7 = *(int32_t*)((a1) + 0x18);                              // 0x0012504c: lw $t7, 0x18($a1)
    lo = a2 / t6; hi = a2 % t6;                                 // 0x00125050: div $zero, $a2, $t6
    t0 = *(int32_t*)((a1) + 0x20);                              // 0x00125054: lw $t0, 0x20($a1)
    t1 = *(int32_t*)((a1) + 0x10);                              // 0x00125058: lw $t1, 0x10($a1)
    v0 = t7 - t0;                                               // 0x0012505c: subu $v0, $t7, $t0
    a3 = *(int32_t*)((a1) + 0x28);                              // 0x00125060: lw $a3, 0x28($a1)
    v0 = v0 + t1;                                               // 0x00125064: addu $v0, $v0, $t1
    v0 = v0 + -1;                                               // 0x00125068: addiu $v0, $v0, -1
    v1 = a3 + t1;                                               // 0x0012506c: addu $v1, $a3, $t1
    v1 = v1 + -1;                                               // 0x00125070: addiu $v1, $v1, -1
    t4 = *(int32_t*)((a1) + 0x24);                              // 0x00125074: lw $t4, 0x24($a1)
    a3 = (a3 < t4) ? 1 : 0;                                     // 0x00125078: slt $a3, $a3, $t4
    a2 = lo;                                                    // 0x0012507c: mflo $a2
    lo = v0 / t1; hi = v0 % t1;                                 // 0x00125080: div $zero, $v0, $t1
    t2 = a2;                                                    // 0x00125084: move $t2, $a2
    v0 = lo;                                                    // 0x00125088: mflo $v0
    lo = v1 / t1; hi = v1 % t1;                                 // 0x0012508c: div $zero, $v1, $t1
    t3 = v0;                                                    // 0x00125090: move $t3, $v0
    t5 = lo;                                                    // 0x00125094: mflo $t5
    a1 = hi;                                                    // 0x00125098: mfhi $a1
    v1 = lo = (uint64_t)t3 * t1; hi = high32;                   // 0x0012509c: mult $v1, $t3, $t1
    a1 = t1 - a1;                                               // 0x001250a0: subu $a1, $t1, $a1
    v0 = (t5 < t3) ? 1 : 0;                                     // 0x001250a4: slt $v0, $t5, $t3
    a1 = a1 + -1;                                               // 0x001250a8: addiu $a1, $a1, -1
    if (v0 == 0) goto label_0x1250c0;                           // 0x001250ac: beqz $v0, 0x1250c0
    t0 = t0 + v1;                                               // 0x001250b0: addu $t0, $t0, $v1
    v0 = t0 - a1;                                               // 0x001250b4: subu $v0, $t0, $a1
    v0 = (v0 < t7) ? 1 : 0;                                     // 0x001250b8: slt $v0, $v0, $t7
    t3 = t3 + v0;                                               // 0x001250bc: addu $t3, $t3, $v0
label_0x1250c0:
    v0 = lo = (uint64_t)a3 * a1; hi = high32;                   // 0x001250c0: mult $v0, $a3, $a1
    a2 = 2;                                                     // 0x001250c4: addiu $a2, $zero, 2
    if (t1 == 0) { /* break (trap) */ goto label_0x1250d0; }    // 0x001250c8: beqzl $t1, 0x1250d0
    /* (delay slot executed only when the branch above is taken) */  // 0x001250cc: break 0, 7
label_0x1250d0:
    t4 = v0 + t4;                                               // 0x001250d0: addu $t4, $v0, $t4
    lo = t4 / t1; hi = t4 % t1;                                 // 0x001250d4: div $zero, $t4, $t1
    a1 = lo;                                                    // 0x001250d8: mflo $a1
    v0 = (a1 < t2) ? 1 : 0;                                     // 0x001250dc: slt $v0, $a1, $t2
    if (v0 != 0) t2 = a1;                                       // 0x001250e0: movn $t2, $a1, $v0
    v1 = (t5 < t2) ? 1 : 0;                                     // 0x001250e4: slt $v1, $t5, $t2
    if (v1 != 0) t2 = t5;                                       // 0x001250e8: movn $t2, $t5, $v1
    v0 = (t3 < t2) ? 1 : 0;                                     // 0x001250ec: slt $v0, $t3, $t2
    if (t6 != a2) goto label_0x125108;                          // 0x001250f0: bne $t6, $a2, 0x125108
    if (v0 != 0) t2 = t3;                                       // 0x001250f4: movn $t2, $t3, $v0
    ra = *(int64_t*)(sp);                                       // 0x001250f8: ld $ra, 0($sp)
    a1 = t2;                                                    // 0x001250fc: move $a1, $t2
    return func_00124fd8();  // Tail call                       // 0x00125100: j 0x124fd8
    sp = sp + 0x10;                                             // 0x00125104: addiu $sp, $sp, 0x10
label_0x125108:
    ra = *(int64_t*)(sp);                                       // 0x00125108: ld $ra, 0($sp)
    a1 = t2;                                                    // 0x0012510c: move $a1, $t2
    return func_00124f90();  // Tail call                       // 0x00125110: j 0x124f90
    sp = sp + 0x10;                                             // 0x00125114: addiu $sp, $sp, 0x10
}