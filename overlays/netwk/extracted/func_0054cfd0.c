void func_0054cfd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054cfd0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x0054cfd4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054cfd8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x0054cfdc: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054cfe0: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54d034;                          // 0x0054cfe4: beq $a0, $v1, 0x54d034
    v1 = a0 + -3;                                               // 0x0054cfe8: addiu $v1, $a0, -3
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x0054cfec: sltiu $at, $v1, 2
    if (at != 0) goto label_0x54d004;                           // 0x0054cff0: bnez $at, 0x54d004
    at = 0x63 << 16;                                            // 0x0054cff4: lui $at, 0x63
    v1 = 0xe;                                                   // 0x0054cff8: addiu $v1, $zero, 0xe
    if (a0 != v1) goto label_0x54d034;                          // 0x0054cffc: bne $a0, $v1, 0x54d034
    /* nop */                                                   // 0x0054d000: nop 
label_0x54d004:
    v1 = g_0062e245;  // Global at 0x0062e245                   // 0x0054d004: lb $v1, -0x1dbb($at)
    if (v1 != 0) goto label_0x54d034;                           // 0x0054d008: bnez $v1, 0x54d034
    /* nop */                                                   // 0x0054d00c: nop 
    at = 0x63 << 16;                                            // 0x0054d010: lui $at, 0x63
    v1 = g_0062e24d;  // Global at 0x0062e24d                   // 0x0054d014: lb $v1, -0x1db3($at)
    if (v1 != 0) goto label_0x54d034;                           // 0x0054d018: bnez $v1, 0x54d034
    a0 = 0x63 << 16;                                            // 0x0054d01c: lui $a0, 0x63
    v0 = 1;                                                     // 0x0054d020: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x0054d024: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x0054d028: addiu $a0, $a0, -0x1c2c
    func_005581a0();  // 5581a0                                 // 0x0054d02c: jal 0x5581a0
    g_0062e24d = v0;  // Global at 0x0062e24d                   // 0x0054d030: sb $v0, -0x1db3($at)
label_0x54d034:
    ra = *(int64_t*)(sp);                                       // 0x0054d034: ld $ra, 0($sp)
    return;                                                     // 0x0054d038: jr $ra
    sp = sp + 0x20;                                             // 0x0054d03c: addiu $sp, $sp, 0x20
}