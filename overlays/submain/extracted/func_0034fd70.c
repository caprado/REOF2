void func_0034fd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x39 << 16;                                            // 0x0034fd70: lui $at, 0x39
    v0 = g_0038ae16;  // Global at 0x0038ae16                   // 0x0034fd74: lbu $v0, -0x51ea($at)
    if (v0 != 0) goto label_0x34fd88;                           // 0x0034fd78: bnez $v0, 0x34fd88
    at = 0x31 << 16;                                            // 0x0034fd7c: lui $at, 0x31
    goto label_0x34fde0;                                        // 0x0034fd80: b 0x34fde0
    v0 = 1;                                                     // 0x0034fd84: addiu $v0, $zero, 1
label_0x34fd88:
    v0 = 5;                                                     // 0x0034fd88: addiu $v0, $zero, 5
    a0 = g_00308076;  // Global at 0x00308076                   // 0x0034fd8c: lbu $a0, -0x7f8a($at)
    if (a0 == v0) goto label_0x34fda0;                          // 0x0034fd90: beq $a0, $v0, 0x34fda0
    v1 = a0 << 3;                                               // 0x0034fd94: sll $v1, $a0, 3
    goto label_0x34fde0;                                        // 0x0034fd98: b 0x34fde0
    v0 = 1;                                                     // 0x0034fd9c: addiu $v0, $zero, 1
label_0x34fda0:
    v0 = 0x31 << 16;                                            // 0x0034fda0: lui $v0, 0x31
    v1 = v1 + a0;                                               // 0x0034fda4: addu $v1, $v1, $a0
    v0 = 0x00311d30;  // v0 + 0x1d30                            // 0x0034fda8: addiu $v0, $v0, 0x1d30
    v1 = v1 << 4;                                               // 0x0034fdac: sll $v1, $v1, 4
    a1 = 0;                                                     // 0x0034fdb0: move $a1, $zero
    a2 = 0;                                                     // 0x0034fdb4: move $a2, $zero
    a0 = v0 + v1;                                               // 0x0034fdb8: addu $a0, $v0, $v1
label_0x34fdbc:
    v0 = a2 << 1;                                               // 0x0034fdbc: sll $v0, $a2, 1
    v0 = a0 + v0;                                               // 0x0034fdc0: addu $v0, $a0, $v0
    a2 = a2 + 1;                                                // 0x0034fdc4: addiu $a2, $a2, 1
    v1 = *(uint16_t*)((v0) + 0xa54);                            // 0x0034fdc8: lhu $v1, 0xa54($v0)
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x0034fdcc: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x34fdbc;                           // 0x0034fdd0: bnez $v0, 0x34fdbc
    a1 = a1 + v1;                                               // 0x0034fdd4: addu $a1, $a1, $v1
    v0 = a1 ^ 1;                                                // 0x0034fdd8: xori $v0, $a1, 1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0034fddc: sltu $v0, $zero, $v0
label_0x34fde0:
    return;                                                     // 0x0034fde0: jr $ra
}