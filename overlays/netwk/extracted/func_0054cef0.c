void func_0054cef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054cef0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0054cef4: sd $ra, 0($sp)
    func_0055bd50();  // 55bd50                                 // 0x0054cef8: jal 0x55bd50
    a0 = sp + 0x1e;                                             // 0x0054cefc: addiu $a0, $sp, 0x1e
    a0 = *(uint16_t*)((sp) + 0x1e);                             // 0x0054cf00: lhu $a0, 0x1e($sp)
    v0 = 0x63 << 16;                                            // 0x0054cf04: lui $v0, 0x63
    v1 = 0x15c;                                                 // 0x0054cf08: addiu $v1, $zero, 0x15c
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x0054cf0c: addiu $v0, $v0, -0x7260
    a1 = a0 + -1;                                               // 0x0054cf10: addiu $a1, $a0, -1
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x0054cf14: mult $v1, $a1, $v1
    v0 = v0 + v1;                                               // 0x0054cf18: addu $v0, $v0, $v1
    func_0055adb0();  // 55adb0                                 // 0x0054cf1c: jal 0x55adb0
    a1 = v0 + 0x14;                                             // 0x0054cf20: addiu $a1, $v0, 0x14
    ra = *(int64_t*)(sp);                                       // 0x0054cf24: ld $ra, 0($sp)
    return;                                                     // 0x0054cf28: jr $ra
    sp = sp + 0x20;                                             // 0x0054cf2c: addiu $sp, $sp, 0x20
}