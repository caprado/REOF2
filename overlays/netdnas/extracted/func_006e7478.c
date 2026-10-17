void func_006e7478() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e7478: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006e747c: sd $ra, 0($sp)
    func_006f8988();  // 6f8988                                 // 0x006e7480: jal 0x6f8988
    /* nop */                                                   // 0x006e7484: nop 
    a0 = v0;                                                    // 0x006e7488: move $a0, $v0
    v0 = 0x74 << 16;                                            // 0x006e748c: lui $v0, 0x74
    a1 = 0x00743ec0;  // v0 + 0x3ec0                            // 0x006e7490: addiu $a1, $v0, 0x3ec0
    v1 = g_00743f14;  // Global at 0x00743f14                   // 0x006e7494: lw $v1, 0x54($a1)
    if (v1 != 0) goto label_0x6e74a8;                           // 0x006e7498: bnez $v1, 0x6e74a8
    ra = *(int64_t*)(sp);                                       // 0x006e749c: ld $ra, 0($sp)
    v0 = a0 + 0x10;                                             // 0x006e74a0: addiu $v0, $a0, 0x10
    g_00743f14 = v0;  // Global at 0x00743f14                   // 0x006e74a4: sw $v0, 0x54($a1)
label_0x6e74a8:
    return;                                                     // 0x006e74a8: jr $ra
    sp = sp + 0x10;                                             // 0x006e74ac: addiu $sp, $sp, 0x10
}