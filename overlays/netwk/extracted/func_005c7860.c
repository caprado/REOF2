void func_005c7860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c7860: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c7864: sd $ra, 0($sp)
    v0 = *(int8_t*)((a0) + 0xe);                                // 0x005c7868: lb $v0, 0xe($a0)
    v0 = v0 + 1;                                                // 0x005c786c: addiu $v0, $v0, 1
    func_00549b80();  // 549b80                                 // 0x005c7870: jal 0x549b80
    *(uint8_t*)((a0) + 0xe) = v0;                               // 0x005c7874: sb $v0, 0xe($a0)
    a0 = 0;                                                     // 0x005c7878: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x005c787c: jal 0x5460c0
    a1 = 1;                                                     // 0x005c7880: addiu $a1, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x005c7884: ld $ra, 0($sp)
    return;                                                     // 0x005c7888: jr $ra
    sp = sp + 0x10;                                             // 0x005c788c: addiu $sp, $sp, 0x10
}