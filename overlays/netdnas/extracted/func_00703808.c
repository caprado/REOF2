void func_00703808() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00703808: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0070380c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00703810: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00703814: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00703818: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070381c: sd $ra, 0x10($sp)
    if (s0 != 0) goto label_0x70383c;                           // 0x00703820: bnez $s0, 0x70383c
    a0 = 0x44;                                                  // 0x00703824: addiu $a0, $zero, 0x44
    func_00714330();  // 714330                                 // 0x00703828: jal 0x714330
    /* nop */                                                   // 0x0070382c: nop 
    s0 = v0;                                                    // 0x00703830: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x703864; } // 0x00703834: beqzl $s0, 0x703864
    /* (delay slot executed only when the branch above is taken) */  // 0x00703838: ld $s0, 0($sp)
label_0x70383c:
    a2 = 0x74 << 16;                                            // 0x0070383c: lui $a2, 0x74
    a1 = s1;                                                    // 0x00703840: move $a1, $s1
    a2 = 0x00745478;  // a2 + 0x5478                            // 0x00703844: addiu $a2, $a2, 0x5478
    func_007032d8();  // 7032d8                                 // 0x00703848: jal 0x7032d8
    a0 = s0;                                                    // 0x0070384c: move $a0, $s0
    v1 = 0x74 << 16;                                            // 0x00703850: lui $v1, 0x74
    v1 = 0x00745048;  // v1 + 0x5048                            // 0x00703854: addiu $v1, $v1, 0x5048
    v0 = s0;                                                    // 0x00703858: move $v0, $s0
    *(uint32_t*)((s0) + 0x40) = v1;                             // 0x0070385c: sw $v1, 0x40($s0)
    s0 = *(int64_t*)(sp);                                       // 0x00703860: ld $s0, 0($sp)
label_0x703864:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00703864: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00703868: ld $ra, 0x10($sp)
    return;                                                     // 0x0070386c: jr $ra
    sp = sp + 0x20;                                             // 0x00703870: addiu $sp, $sp, 0x20
}