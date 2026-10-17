void func_006fe0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fe0e0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006fe0e4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006fe0e8: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fe0ec: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fe0f0: sd $s2, 0x20($sp)
    s3 = t0;                                                    // 0x006fe0f4: move $s3, $t0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fe0f8: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006fe0fc: move $s2, $a3
    s1 = a2;                                                    // 0x006fe100: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fe104: sd $ra, 0x40($sp)
    func_006d8018();  // 6d8018                                 // 0x006fe108: jal 0x6d8018
    a0 = a1;                                                    // 0x006fe10c: move $a0, $a1
    if (v0 != 0) goto label_0x6fe138;                           // 0x006fe110: bnez $v0, 0x6fe138
    a0 = s0;                                                    // 0x006fe114: move $a0, $s0
    a0 = 0xb;                                                   // 0x006fe118: addiu $a0, $zero, 0xb
    a1 = 0xe4;                                                  // 0x006fe11c: addiu $a1, $zero, 0xe4
    a2 = 0xa3;                                                  // 0x006fe120: addiu $a2, $zero, 0xa3
    a3 = 0;                                                     // 0x006fe124: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fe128: jal 0x6d3230
    t0 = 0;                                                     // 0x006fe12c: move $t0, $zero
    goto label_0x6fe14c;                                        // 0x006fe130: b 0x6fe14c
    v0 = 0;                                                     // 0x006fe134: move $v0, $zero
label_0x6fe138:
    a1 = v0;                                                    // 0x006fe138: move $a1, $v0
    a2 = s1;                                                    // 0x006fe13c: move $a2, $s1
    a3 = s2;                                                    // 0x006fe140: move $a3, $s2
    func_006fe168();  // 6fe168                                 // 0x006fe144: jal 0x6fe168
    t0 = s3;                                                    // 0x006fe148: move $t0, $s3
label_0x6fe14c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fe14c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fe150: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fe154: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe158: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe15c: ld $s0, 0($sp)
    return;                                                     // 0x006fe160: jr $ra
    sp = sp + 0x50;                                             // 0x006fe164: addiu $sp, $sp, 0x50
}