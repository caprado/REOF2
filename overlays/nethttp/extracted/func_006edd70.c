void func_006edd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006edd70: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006edd74: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006edd78: sd $s5, 0x50($sp)
    s4 = a0;                                                    // 0x006edd7c: move $s4, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006edd80: sd $s3, 0x30($sp)
    s5 = 0;                                                     // 0x006edd84: move $s5, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006edd88: sd $s2, 0x20($sp)
    s3 = 0;                                                     // 0x006edd8c: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006edd90: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006edd94: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006edd98: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006edd9c: move $s1, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006edda0: sd $ra, 0x60($sp)
    s0 = a1;                                                    // 0x006edda4: move $s0, $a1
    func_006cbcb8();  // 6cbcb8                                 // 0x006edda8: jal 0x6cbcb8
    a0 = 1;                                                     // 0x006eddac: addiu $a0, $zero, 1
    if (v0 != 0) goto label_0x6eddc4;                           // 0x006eddb0: bnez $v0, 0x6eddc4
    a0 = 0x14;                                                  // 0x006eddb4: addiu $a0, $zero, 0x14
    a1 = 0xad;                                                  // 0x006eddb8: addiu $a1, $zero, 0xad
    goto label_0x6ede7c;                                        // 0x006eddbc: b 0x6ede7c
    a2 = 0xe;                                                   // 0x006eddc0: addiu $a2, $zero, 0xe
label_0x6eddc4:
    func_006c9190();  // 6c9190                                 // 0x006eddc4: jal 0x6c9190
    /* nop */                                                   // 0x006eddc8: nop 
    func_006c2888();  // 6c2888                                 // 0x006eddcc: jal 0x6c2888
    a0 = v0;                                                    // 0x006eddd0: move $a0, $v0
    s1 = v0;                                                    // 0x006eddd4: move $s1, $v0
    if (s1 != 0) goto label_0x6eddf0;                           // 0x006eddd8: bnez $s1, 0x6eddf0
    a3 = s0;                                                    // 0x006edddc: move $a3, $s0
    a0 = 0x14;                                                  // 0x006edde0: addiu $a0, $zero, 0x14
    a1 = 0xad;                                                  // 0x006edde4: addiu $a1, $zero, 0xad
    goto label_0x6ede7c;                                        // 0x006edde8: b 0x6ede7c
    a2 = 0x807;                                                 // 0x006eddec: addiu $a2, $zero, 0x807
label_0x6eddf0:
    a0 = s1;                                                    // 0x006eddf0: move $a0, $s1
    a1 = 0x6c;                                                  // 0x006eddf4: addiu $a1, $zero, 0x6c
    func_006c2e70();  // 6c2e70                                 // 0x006eddf8: jal 0x6c2e70
    a2 = 3;                                                     // 0x006eddfc: addiu $a2, $zero, 3
    if (v0 > 0) goto label_0x6ede18;                            // 0x006ede00: bgtz $v0, 0x6ede18
    v0 = 2;                                                     // 0x006ede04: addiu $v0, $zero, 2
    a0 = 0x14;                                                  // 0x006ede08: addiu $a0, $zero, 0x14
    a1 = 0xad;                                                  // 0x006ede0c: addiu $a1, $zero, 0xad
    goto label_0x6ede7c;                                        // 0x006ede10: b 0x6ede7c
    a2 = 0x802;                                                 // 0x006ede14: addiu $a2, $zero, 0x802
label_0x6ede18:
    if (s2 != v0) goto label_0x6ede38;                          // 0x006ede18: bne $s2, $v0, 0x6ede38
    v0 = 1;                                                     // 0x006ede1c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006ede20: move $a0, $s1
    func_006ccc88();  // 6ccc88                                 // 0x006ede24: jal 0x6ccc88
    a1 = 0;                                                     // 0x006ede28: move $a1, $zero
    s0 = 0x80d;                                                 // 0x006ede2c: addiu $s0, $zero, 0x80d
    goto label_0x6ede68;                                        // 0x006ede30: b 0x6ede68
    s3 = v0;                                                    // 0x006ede34: move $s3, $v0
label_0x6ede38:
    if (s2 != v0) goto label_0x6ede5c;                          // 0x006ede38: bne $s2, $v0, 0x6ede5c
    a0 = 0x14;                                                  // 0x006ede3c: addiu $a0, $zero, 0x14
    a2 = *(int32_t*)((s4) + 0xd8);                              // 0x006ede40: lw $a2, 0xd8($s4)
    a0 = s1;                                                    // 0x006ede44: move $a0, $s1
    a1 = 0;                                                     // 0x006ede48: move $a1, $zero
    func_006ccc40();  // 6ccc40                                 // 0x006ede4c: jal 0x6ccc40
    s0 = 0x809;                                                 // 0x006ede50: addiu $s0, $zero, 0x809
    goto label_0x6ede68;                                        // 0x006ede54: b 0x6ede68
    s3 = v0;                                                    // 0x006ede58: move $s3, $v0
label_0x6ede5c:
    a1 = 0xad;                                                  // 0x006ede5c: addiu $a1, $zero, 0xad
    goto label_0x6ede7c;                                        // 0x006ede60: b 0x6ede7c
    a2 = 0x7c;                                                  // 0x006ede64: addiu $a2, $zero, 0x7c
label_0x6ede68:
    if (s3 != 0) goto label_0x6ede90;                           // 0x006ede68: bnez $s3, 0x6ede90
    a0 = s4;                                                    // 0x006ede6c: move $a0, $s4
    a2 = s0;                                                    // 0x006ede70: move $a2, $s0
    a0 = 0x14;                                                  // 0x006ede74: addiu $a0, $zero, 0x14
    a1 = 0xad;                                                  // 0x006ede78: addiu $a1, $zero, 0xad
label_0x6ede7c:
    a3 = 0;                                                     // 0x006ede7c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ede80: jal 0x6d3230
    t0 = 0;                                                     // 0x006ede84: move $t0, $zero
    goto label_0x6ede9c;                                        // 0x006ede88: b 0x6ede9c
    /* nop */                                                   // 0x006ede8c: nop 
label_0x6ede90:
    func_006edb40();  // 6edb40                                 // 0x006ede90: jal 0x6edb40
    a1 = s3;                                                    // 0x006ede94: move $a1, $s3
    s5 = v0;                                                    // 0x006ede98: move $s5, $v0
label_0x6ede9c:
    if (s3 == 0) goto label_0x6edeac;                           // 0x006ede9c: beqz $s3, 0x6edeac
    /* nop */                                                   // 0x006edea0: nop 
    func_006cbd40();  // 6cbd40                                 // 0x006edea4: jal 0x6cbd40
    a0 = s3;                                                    // 0x006edea8: move $a0, $s3
label_0x6edeac:
    if (s1 == 0) goto label_0x6edec0;                           // 0x006edeac: beqz $s1, 0x6edec0
    v0 = s5;                                                    // 0x006edeb0: move $v0, $s5
    func_006c29d0();  // 6c29d0                                 // 0x006edeb4: jal 0x6c29d0
    a0 = s1;                                                    // 0x006edeb8: move $a0, $s1
    v0 = s5;                                                    // 0x006edebc: move $v0, $s5
label_0x6edec0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006edec0: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006edec4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006edec8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006edecc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eded0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eded4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eded8: ld $s0, 0($sp)
    return;                                                     // 0x006ededc: jr $ra
    sp = sp + 0x70;                                             // 0x006edee0: addiu $sp, $sp, 0x70
}