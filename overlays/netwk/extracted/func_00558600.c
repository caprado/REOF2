void func_00558600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00558600: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00558604: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00558608: sq $s1, 0x10($sp)
    s1 = a1;                                                    // 0x0055860c: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00558610: sq $s0, 0($sp)
    a1 = 0x67 << 16;                                            // 0x00558614: lui $a1, 0x67
    s0 = a2;                                                    // 0x00558618: move $s0, $a2
    func_005582e0();  // 5582e0                                 // 0x0055861c: jal 0x5582e0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x00558620: addiu $a1, $a1, 0x1c50
    a0 = s1;                                                    // 0x00558624: move $a0, $s1
    func_005582e0();  // 5582e0                                 // 0x00558628: jal 0x5582e0
    a1 = v0;                                                    // 0x0055862c: move $a1, $v0
    a0 = s0;                                                    // 0x00558630: move $a0, $s0
    func_00558340();  // 558340                                 // 0x00558634: jal 0x558340
    a1 = v0;                                                    // 0x00558638: move $a1, $v0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055863c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00558640: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558644: lq $s0, 0($sp)
    return;                                                     // 0x00558648: jr $ra
    sp = sp + 0x30;                                             // 0x0055864c: addiu $sp, $sp, 0x30
}