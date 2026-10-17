void func_00117d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00117d90: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00117d94: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00117d98: sd $ra, 0x10($sp)
    goto label_0x117db0;                                        // 0x00117d9c: b 0x117db0
    s0 = a0;                                                    // 0x00117da0: move $s0, $a0
    /* nop */                                                   // 0x00117da4: nop 
label_0x117da8:
    func_00117bc8();  // 117bc8                                 // 0x00117da8: jal 0x117bc8
    /* nop */                                                   // 0x00117dac: nop 
label_0x117db0:
    func_00117b70();  // 117b70                                 // 0x00117db0: jal 0x117b70
    a0 = s0;                                                    // 0x00117db4: move $a0, $s0
    if (v0 != 0) goto label_0x117da8;                           // 0x00117db8: bnez $v0, 0x117da8
    a0 = v0;                                                    // 0x00117dbc: move $a0, $v0
    func_00114200();  // 114200                                 // 0x00117dc0: jal 0x114200
    /* nop */                                                   // 0x00117dc4: nop 
    goto label_0x117db0;                                        // 0x00117dc8: b 0x117db0
}