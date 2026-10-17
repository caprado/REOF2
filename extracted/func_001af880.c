void func_001af880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001af880: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001af884: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001af888: sq $s0, 0($sp)
    func_001afb40();  // 1afb40                                 // 0x001af88c: jal 0x1afb40
    s0 = a0;                                                    // 0x001af890: move $s0, $a0
    v1 = 3;                                                     // 0x001af894: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x1af8e4;                          // 0x001af898: beq $v0, $v1, 0x1af8e4
    v1 = 2;                                                     // 0x001af89c: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x1af8e4;                          // 0x001af8a0: beq $v0, $v1, 0x1af8e4
    /* nop */                                                   // 0x001af8a4: nop 
    v1 = 1;                                                     // 0x001af8a8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x1af8d8;                          // 0x001af8ac: beq $v0, $v1, 0x1af8d8
    a0 = s0;                                                    // 0x001af8b0: move $a0, $s0
    if (v0 == 0) goto label_0x1af8c4;                           // 0x001af8b4: beqz $v0, 0x1af8c4
    a0 = s0;                                                    // 0x001af8b8: move $a0, $s0
    goto label_0x1af8e8;                                        // 0x001af8bc: b 0x1af8e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001af8c0: ld $ra, 0x10($sp)
label_0x1af8c4:
    a1 = 0;                                                     // 0x001af8c4: move $a1, $zero
    func_007d3b40();  // 7d3b40                                 // 0x001af8c8: jal 0x7d3b40
    a2 = 0;                                                     // 0x001af8cc: move $a2, $zero
    goto label_0x1af8e4;                                        // 0x001af8d0: b 0x1af8e4
    /* nop */                                                   // 0x001af8d4: nop 
label_0x1af8d8:
    a1 = 0;                                                     // 0x001af8d8: move $a1, $zero
    func_007d3320();  // 7d3320                                 // 0x001af8dc: jal 0x7d3320
    a2 = 0;                                                     // 0x001af8e0: move $a2, $zero
label_0x1af8e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001af8e4: ld $ra, 0x10($sp)
label_0x1af8e8:
    s0 = *(vec128_t*)(sp);                                      // 0x001af8e8: lq $s0, 0($sp)
    return;                                                     // 0x001af8ec: jr $ra
    sp = sp + 0x20;                                             // 0x001af8f0: addiu $sp, $sp, 0x20
}