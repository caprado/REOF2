void func_00139288() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00139288: addiu $sp, $sp, -0x10
    v0 = 0x20 << 16;                                            // 0x0013928c: lui $v0, 0x20
    *(uint64_t*)(sp) = ra;                                      // 0x00139290: sd $ra, 0($sp)
    v0 = 0x002031e0;  // v0 + 0x31e0                            // 0x00139294: addiu $v0, $v0, 0x31e0
    a0 = 0;                                                     // 0x00139298: move $a0, $zero
    func_0013aad0();  // 13aad0                                 // 0x0013929c: jal 0x13aad0
    v1 = g_002031e0;  // Global at 0x002031e0                   // 0x001392a0: lw $v1, 0($v0)
    ra = *(int64_t*)(sp);                                       // 0x001392a4: ld $ra, 0($sp)
    v0 = 0x20 << 16;                                            // 0x001392a8: lui $v0, 0x20
    v0 = 0x002031f8;  // v0 + 0x31f8                            // 0x001392ac: addiu $v0, $v0, 0x31f8
    return;                                                     // 0x001392b0: jr $ra
    sp = sp + 0x10;                                             // 0x001392b4: addiu $sp, $sp, 0x10
}