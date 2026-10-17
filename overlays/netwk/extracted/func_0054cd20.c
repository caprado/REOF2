void func_0054cd20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054cd20: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0054cd24: sd $ra, 0($sp)
    func_0055bd50();  // 55bd50                                 // 0x0054cd28: jal 0x55bd50
    a0 = sp + 0x1e;                                             // 0x0054cd2c: addiu $a0, $sp, 0x1e
    a0 = *(uint16_t*)((sp) + 0x1e);                             // 0x0054cd30: lhu $a0, 0x1e($sp)
    v0 = 0x63 << 16;                                            // 0x0054cd34: lui $v0, 0x63
    v1 = 0x15c;                                                 // 0x0054cd38: addiu $v1, $zero, 0x15c
    v0 = 0x0062cae0;  // v0 + -0x3520                           // 0x0054cd3c: addiu $v0, $v0, -0x3520
    a1 = a0 + -1;                                               // 0x0054cd40: addiu $a1, $a0, -1
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x0054cd44: mult $v1, $a1, $v1
    v0 = v0 + v1;                                               // 0x0054cd48: addu $v0, $v0, $v1
    func_00559520();  // 559520                                 // 0x0054cd4c: jal 0x559520
    a1 = v0 + 2;                                                // 0x0054cd50: addiu $a1, $v0, 2
    ra = *(int64_t*)(sp);                                       // 0x0054cd54: ld $ra, 0($sp)
    return;                                                     // 0x0054cd58: jr $ra
    sp = sp + 0x20;                                             // 0x0054cd5c: addiu $sp, $sp, 0x20
}