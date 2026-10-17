void func_0054ceb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054ceb0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0054ceb4: sd $ra, 0($sp)
    func_0055bd50();  // 55bd50                                 // 0x0054ceb8: jal 0x55bd50
    a0 = sp + 0x1e;                                             // 0x0054cebc: addiu $a0, $sp, 0x1e
    a0 = *(uint16_t*)((sp) + 0x1e);                             // 0x0054cec0: lhu $a0, 0x1e($sp)
    v0 = 0x63 << 16;                                            // 0x0054cec4: lui $v0, 0x63
    v1 = 0x15c;                                                 // 0x0054cec8: addiu $v1, $zero, 0x15c
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x0054cecc: addiu $v0, $v0, -0x7260
    a1 = a0 + -1;                                               // 0x0054ced0: addiu $a1, $a0, -1
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x0054ced4: mult $v1, $a1, $v1
    v0 = v0 + v1;                                               // 0x0054ced8: addu $v0, $v0, $v1
    func_0055b510();  // 55b510                                 // 0x0054cedc: jal 0x55b510
    a1 = v0 + 0xf;                                              // 0x0054cee0: addiu $a1, $v0, 0xf
    ra = *(int64_t*)(sp);                                       // 0x0054cee4: ld $ra, 0($sp)
    return;                                                     // 0x0054cee8: jr $ra
    sp = sp + 0x20;                                             // 0x0054ceec: addiu $sp, $sp, 0x20
}