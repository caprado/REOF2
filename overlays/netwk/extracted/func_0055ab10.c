void func_0055ab10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x64 << 16;                                            // 0x0055ab10: lui $a3, 0x64
    a2 = 0x35;                                                  // 0x0055ab14: addiu $a2, $zero, 0x35
    a3 = 0x0063903a;  // a3 + -0x6fc6                           // 0x0055ab18: addiu $a3, $a3, -0x6fc6
label_0x55ab1c:
    v1 = *(int8_t*)(a0);                                        // 0x0055ab1c: lb $v1, 0($a0)
    a2 = a2 + -1;                                               // 0x0055ab20: addiu $a2, $a2, -1
    v0 = *(int8_t*)((a0) + 1);                                  // 0x0055ab24: lb $v0, 1($a0)
    *(uint8_t*)(a3) = v1;                                       // 0x0055ab28: sb $v1, 0($a3)
    a0 = a0 + 2;                                                // 0x0055ab2c: addiu $a0, $a0, 2
    *(uint8_t*)((a3) + 1) = v0;                                 // 0x0055ab30: sb $v0, 1($a3)
    if (a2 > 0) goto label_0x55ab1c;                            // 0x0055ab34: bgtz $a2, 0x55ab1c
    a3 = a3 + 2;                                                // 0x0055ab38: addiu $a3, $a3, 2
    at = 0x64 << 16;                                            // 0x0055ab3c: lui $at, 0x64
    v0 = g_00638bd0;  // Global at 0x00638bd0                   // 0x0055ab40: lbu $v0, -0x7430($at)
    if (v0 != 0) goto label_0x55ab7c;                           // 0x0055ab44: bnez $v0, 0x55ab7c
    v0 = -1;                                                    // 0x0055ab48: addiu $v0, $zero, -1
    at = 0x64 << 16;                                            // 0x0055ab4c: lui $at, 0x64
    v0 = 1;                                                     // 0x0055ab50: addiu $v0, $zero, 1
    g_00638bb4 = a1;  // Global at 0x00638bb4                   // 0x0055ab54: sw $a1, -0x744c($at)
    at = 0x64 << 16;                                            // 0x0055ab58: lui $at, 0x64
    g_00638bd0 = v0;  // Global at 0x00638bd0                   // 0x0055ab5c: sb $v0, -0x7430($at)
    v0 = 0x56 << 16;                                            // 0x0055ab60: lui $v0, 0x56
    at = 0x64 << 16;                                            // 0x0055ab64: lui $at, 0x64
    v0 = 0x0055d7f0;  // v0 + -0x2810                           // 0x0055ab68: addiu $v0, $v0, -0x2810
    g_00638bb0 = v0;  // Global at 0x00638bb0                   // 0x0055ab6c: sw $v0, -0x7450($at)
    at = 0x64 << 16;                                            // 0x0055ab70: lui $at, 0x64
    v0 = 0;                                                     // 0x0055ab74: move $v0, $zero
    g_00638bd1 = 0;  // Global at 0x00638bd1                    // 0x0055ab78: sb $zero, -0x742f($at)
label_0x55ab7c:
    return;                                                     // 0x0055ab7c: jr $ra
}