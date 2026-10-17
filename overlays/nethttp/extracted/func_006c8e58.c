void func_006c8e58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x70 << 16;                                            // 0x006c8e58: lui $v1, 0x70
    sp = sp + -0x10;                                            // 0x006c8e5c: addiu $sp, $sp, -0x10
    v0 = g_007043d0;  // Global at 0x007043d0                   // 0x006c8e60: lw $v0, 0x43d0($v1)
    if (v0 == 0) goto label_0x6c8e7c;                           // 0x006c8e64: beqz $v0, 0x6c8e7c
    *(uint64_t*)(sp) = ra;                                      // 0x006c8e68: sd $ra, 0($sp)
    a0 = 0x71 << 16;                                            // 0x006c8e6c: lui $a0, 0x71
    g_007043d0 = 0;  // Global at 0x007043d0                    // 0x006c8e70: sw $zero, 0x43d0($v1)
    func_006c70e8();  // 6c70e8                                 // 0x006c8e74: jal 0x6c70e8
    a0 = 0x0070a500;  // a0 + -0x5b00                           // 0x006c8e78: addiu $a0, $a0, -0x5b00
label_0x6c8e7c:
    ra = *(int64_t*)(sp);                                       // 0x006c8e7c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006c8e80: move $v0, $zero
    return;                                                     // 0x006c8e84: jr $ra
    sp = sp + 0x10;                                             // 0x006c8e88: addiu $sp, $sp, 0x10
}