void func_0054ce20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054ce20: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0054ce24: sd $ra, 0($sp)
    func_0055bd50();  // 55bd50                                 // 0x0054ce28: jal 0x55bd50
    a0 = sp + 0x1e;                                             // 0x0054ce2c: addiu $a0, $sp, 0x1e
    a0 = *(uint16_t*)((sp) + 0x1e);                             // 0x0054ce30: lhu $a0, 0x1e($sp)
    v0 = 0x63 << 16;                                            // 0x0054ce34: lui $v0, 0x63
    v1 = 0x15c;                                                 // 0x0054ce38: addiu $v1, $zero, 0x15c
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x0054ce3c: addiu $v0, $v0, -0x7260
    a1 = a0 + -1;                                               // 0x0054ce40: addiu $a1, $a0, -1
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x0054ce44: mult $v1, $a1, $v1
    v0 = v0 + v1;                                               // 0x0054ce48: addu $v0, $v0, $v1
    func_0055a390();  // 55a390                                 // 0x0054ce4c: jal 0x55a390
    a1 = v0 + 2;                                                // 0x0054ce50: addiu $a1, $v0, 2
    ra = *(int64_t*)(sp);                                       // 0x0054ce54: ld $ra, 0($sp)
    return;                                                     // 0x0054ce58: jr $ra
    sp = sp + 0x20;                                             // 0x0054ce5c: addiu $sp, $sp, 0x20
}