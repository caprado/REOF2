void func_0015b160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015b160: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0015b164: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0015b168: sd $ra, 8($sp)
    func_0015b1b8();  // 15b1b8                                 // 0x0015b16c: jal 0x15b1b8
    /* nop */                                                   // 0x0015b170: nop 
    s0 = v0;                                                    // 0x0015b174: move $s0, $v0
    a1 = 0x3c4;                                                 // 0x0015b178: addiu $a1, $zero, 0x3c4
    if (s0 == 0) goto label_0x15b1a8;                           // 0x0015b17c: beqz $s0, 0x15b1a8
    a0 = s0;                                                    // 0x0015b180: move $a0, $s0
    func_0015b350();  // 15b350                                 // 0x0015b184: jal 0x15b350
    /* nop */                                                   // 0x0015b188: nop 
    func_0015b208();  // 15b208                                 // 0x0015b18c: jal 0x15b208
    a0 = s0;                                                    // 0x0015b190: move $a0, $s0
    s0 = v0;                                                    // 0x0015b194: move $s0, $v0
    func_0015b4e0();  // 15b4e0                                 // 0x0015b198: jal 0x15b4e0
    a0 = s0;                                                    // 0x0015b19c: move $a0, $s0
    *(uint32_t*)((s0) + 0x380) = v0;                            // 0x0015b1a0: sw $v0, 0x380($s0)
    v0 = s0;                                                    // 0x0015b1a4: move $v0, $s0
label_0x15b1a8:
    s0 = *(int64_t*)(sp);                                       // 0x0015b1a8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015b1ac: ld $ra, 8($sp)
    return;                                                     // 0x0015b1b0: jr $ra
    sp = sp + 0x10;                                             // 0x0015b1b4: addiu $sp, $sp, 0x10
}