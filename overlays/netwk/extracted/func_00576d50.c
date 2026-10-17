void func_00576d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x00576d50: move $a1, $a0
    sp = sp + -0x10;                                            // 0x00576d54: addiu $sp, $sp, -0x10
    a0 = 0x5e << 16;                                            // 0x00576d58: lui $a0, 0x5e
    *(uint64_t*)(sp) = ra;                                      // 0x00576d5c: sd $ra, 0($sp)
    func_00576cd0();  // 576cd0                                 // 0x00576d60: jal 0x576cd0
    a0 = 0x005e1a20;  // a0 + 0x1a20                            // 0x00576d64: addiu $a0, $a0, 0x1a20
    ra = *(int64_t*)(sp);                                       // 0x00576d68: ld $ra, 0($sp)
    v0 = v0 + 1;                                                // 0x00576d6c: addiu $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x00576d70: andi $v0, $v0, 0xff
    return;                                                     // 0x00576d74: jr $ra
    sp = sp + 0x10;                                             // 0x00576d78: addiu $sp, $sp, 0x10
}