void func_0057b350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0057b350: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057b354: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057b358: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057b35c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0057b360: move $s1, $a0
    func_001afb50();  // 1afb50                                 // 0x0057b364: jal 0x1afb50
    s0 = a1;                                                    // 0x0057b368: move $s0, $a1
    v1 = 1;                                                     // 0x0057b36c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x57b3a8;                          // 0x0057b370: bne $v0, $v1, 0x57b3a8
    /* nop */                                                   // 0x0057b374: nop 
    if (s0 == 0) goto label_0x57b3a8;                           // 0x0057b378: beqz $s0, 0x57b3a8
    a1 = (int64_t)s0 << 0x38;                                   // 0x0057b37c: dsll32 $a1, $s0, 0x18
    a0 = s1;                                                    // 0x0057b380: move $a0, $s1
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057b384: dsra32 $a1, $a1, 0x18
    a2 = sp + 0x3f;                                             // 0x0057b388: addiu $a2, $sp, 0x3f
    func_006e7e20();  // 6e7e20                                 // 0x0057b38c: jal 0x6e7e20
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x0057b390: sb $zero, 0x3f($sp)
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0057b394: lbu $v1, 0x3f($sp)
    if (v1 == 0) goto label_0x57b3a8;                           // 0x0057b398: beqz $v1, 0x57b3a8
    a0 = s1;                                                    // 0x0057b39c: move $a0, $s1
    func_006e7c90();  // 6e7c90                                 // 0x0057b3a0: jal 0x6e7c90
    /* nop */                                                   // 0x0057b3a4: nop 
label_0x57b3a8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057b3a8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057b3ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057b3b0: lq $s0, 0($sp)
    return;                                                     // 0x0057b3b4: jr $ra
    sp = sp + 0x40;                                             // 0x0057b3b8: addiu $sp, $sp, 0x40
}