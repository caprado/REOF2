void func_00614d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00614d70: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00614d74: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00614d78: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00614d7c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00614d80: move $s1, $a0
    s0 = a2;                                                    // 0x00614d84: move $s0, $a2
    func_00349ed0();  // 349ed0                                 // 0x00614d88: jal 0x349ed0
    a0 = s1 + 0x38;                                             // 0x00614d8c: addiu $a0, $s1, 0x38
    v1 = (int64_t)v0 << 0x30;                                   // 0x00614d90: dsll32 $v1, $v0, 0x10
    a2 = s0;                                                    // 0x00614d94: move $a2, $s0
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00614d98: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00614d9c: dsra32 $v1, $v1, 0x10
    a0 = s1;                                                    // 0x00614da0: move $a0, $s1
    v0 = v1 - v0;                                               // 0x00614da4: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x00614da8: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x00614dac: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00614db0: dsra32 $a1, $a1, 0x10
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00614db4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00614db8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00614dbc: lq $s0, 0($sp)
    return;                                                     // 0x00614dc0: jr $ra
    sp = sp + 0x30;                                             // 0x00614dc4: addiu $sp, $sp, 0x30
}