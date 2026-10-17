void func_006cc390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cc390: addiu $sp, $sp, -0x10
    t0 = a1;                                                    // 0x006cc394: move $t0, $a1
    t1 = a2;                                                    // 0x006cc398: move $t1, $a2
    t2 = a3;                                                    // 0x006cc39c: move $t2, $a3
    *(uint64_t*)(sp) = ra;                                      // 0x006cc3a0: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x006cc3a4: move $a1, $zero
    a2 = 0;                                                     // 0x006cc3a8: move $a2, $zero
    func_006cc278();  // 6cc278                                 // 0x006cc3ac: jal 0x6cc278
    a3 = 0;                                                     // 0x006cc3b0: move $a3, $zero
    ra = *(int64_t*)(sp);                                       // 0x006cc3b4: ld $ra, 0($sp)
    return;                                                     // 0x006cc3b8: jr $ra
    sp = sp + 0x10;                                             // 0x006cc3bc: addiu $sp, $sp, 0x10
}