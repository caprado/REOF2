void func_005814f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005814f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005814f4: sd $ra, 0($sp)
    func_005864d0();  // 5864d0                                 // 0x005814f8: jal 0x5864d0
    /* nop */                                                   // 0x005814fc: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581500: lw $v0, -0x5d74($gp)
    a1 = 0x5f << 16;                                            // 0x00581504: lui $a1, 0x5f
    a1 = 0x005f3258;  // a1 + 0x3258                            // 0x00581508: addiu $a1, $a1, 0x3258
    func_0010ac68();  // 10ac68                                 // 0x0058150c: jal 0x10ac68
    a0 = v0 + 0x2d3;                                            // 0x00581510: addiu $a0, $v0, 0x2d3
    func_005864f0();  // 5864f0                                 // 0x00581514: jal 0x5864f0
    /* nop */                                                   // 0x00581518: nop 
    ra = *(int64_t*)(sp);                                       // 0x0058151c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00581520: move $v0, $zero
    return;                                                     // 0x00581524: jr $ra
    sp = sp + 0x10;                                             // 0x00581528: addiu $sp, $sp, 0x10
}