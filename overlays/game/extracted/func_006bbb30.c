void func_006bbb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x77 << 16;                                            // 0x006bbb30: lui $at, 0x77
    a1 = 0x76 << 16;                                            // 0x006bbb34: lui $a1, 0x76
    a0 = g_0076a60f;  // Global at 0x0076a60f                   // 0x006bbb38: lbu $a0, -0x59f1($at)
    v1 = 2;                                                     // 0x006bbb3c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6bbb64;                          // 0x006bbb40: beq $a0, $v1, 0x6bbb64
    a1 = 0x00767250;  // a1 + 0x7250                            // 0x006bbb44: addiu $a1, $a1, 0x7250
    v1 = 1;                                                     // 0x006bbb48: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6bbb64;                          // 0x006bbb4c: beq $a0, $v1, 0x6bbb64
    /* nop */                                                   // 0x006bbb50: nop 
    if (a0 == 0) goto label_0x6bbb64;                           // 0x006bbb54: beqz $a0, 0x6bbb64
    /* nop */                                                   // 0x006bbb58: nop 
    goto label_0x6bbb78;                                        // 0x006bbb5c: b 0x6bbb78
    /* nop */                                                   // 0x006bbb60: nop 
label_0x6bbb64:
    g_00767253 = 0;  // Global at 0x00767253                    // 0x006bbb64: sb $zero, 3($a1)
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006bbb68: sb $zero, 2($a1)
    g_00767251 = 0;  // Global at 0x00767251                    // 0x006bbb6c: sb $zero, 1($a1)
    g_00767250 = 0;  // Global at 0x00767250                    // 0x006bbb70: sb $zero, 0($a1)
    g_0076a604 = 0;  // Global at 0x0076a604                    // 0x006bbb74: sb $zero, 0x33b4($a1)
label_0x6bbb78:
    return;                                                     // 0x006bbb78: jr $ra
}