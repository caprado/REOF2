void func_0059f8c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059f8c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0059f8c4: sd $ra, 0($sp)
    a1 = *(int32_t*)(a0);                                       // 0x0059f8c8: lw $a1, 0($a0)
    a0 = 0x5e << 16;                                            // 0x0059f8cc: lui $a0, 0x5e
    func_0010ac68();  // 10ac68                                 // 0x0059f8d0: jal 0x10ac68
    a0 = 0x005e5a50;  // a0 + 0x5a50                            // 0x0059f8d4: addiu $a0, $a0, 0x5a50
    ra = *(int64_t*)(sp);                                       // 0x0059f8d8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0059f8dc: move $v0, $zero
    return;                                                     // 0x0059f8e0: jr $ra
    sp = sp + 0x10;                                             // 0x0059f8e4: addiu $sp, $sp, 0x10
}