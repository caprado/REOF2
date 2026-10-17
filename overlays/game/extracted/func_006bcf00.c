void func_006bcf00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x006bcf00: lui $at, 0x49
    v0 = g_00491303;  // Global at 0x00491303                   // 0x006bcf04: lbu $v0, 0x1303($at)
    if (v0 != 0) goto label_0x6bcf18;                           // 0x006bcf08: bnez $v0, 0x6bcf18
    /* nop */                                                   // 0x006bcf0c: nop 
    goto label_0x6bcfbc;                                        // 0x006bcf10: b 0x6bcfbc
    v0 = 0;                                                     // 0x006bcf14: move $v0, $zero
label_0x6bcf18:
    at = 0x76 << 16;                                            // 0x006bcf18: lui $at, 0x76
    v0 = g_00767254;  // Global at 0x00767254                   // 0x006bcf1c: lbu $v0, 0x7254($at)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006bcf20: sltiu $at, $v0, 6
    if (at == 0) goto label_0x6bcfb8;                           // 0x006bcf24: beqz $at, 0x6bcfb8
    /* nop */                                                   // 0x006bcf28: nop 
    v1 = 0x75 << 16;                                            // 0x006bcf2c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006bcf30: sll $v0, $v0, 2
    v1 = 0x007550b0;  // v1 + 0x50b0                            // 0x006bcf34: addiu $v1, $v1, 0x50b0
    v0 = v0 + v1;                                               // 0x006bcf38: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006bcf3c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006bcf40: jr $v0
    /* nop */                                                   // 0x006bcf44: nop 
label_0x6bcf48:
    at = 0x77 << 16;                                            // 0x006bcf48: lui $at, 0x77
    v1 = 2;                                                     // 0x006bcf4c: addiu $v1, $zero, 2
    a0 = g_0076a60e;  // Global at 0x0076a60e                   // 0x006bcf50: lbu $a0, -0x59f2($at)
    if (a0 == v1) goto label_0x6bcf84;                          // 0x006bcf54: beq $a0, $v1, 0x6bcf84
    v0 = 3;                                                     // 0x006bcf58: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x006bcf5c: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x6bcf78;                          // 0x006bcf60: beq $a0, $v0, 0x6bcf78
    /* nop */                                                   // 0x006bcf64: nop 
    if (a0 == 0) goto label_0x6bcfbc;                           // 0x006bcf68: beqz $a0, 0x6bcfbc
    /* nop */                                                   // 0x006bcf6c: nop 
    goto label_0x6bcf90;                                        // 0x006bcf70: b 0x6bcf90
    v0 = 0;                                                     // 0x006bcf74: move $v0, $zero
label_0x6bcf78:
    goto label_0x6bcfbc;                                        // 0x006bcf78: b 0x6bcfbc
    v0 = v1;                                                    // 0x006bcf7c: move $v0, $v1
    v0 = 3;                                                     // 0x006bcf80: addiu $v0, $zero, 3
label_0x6bcf84:
    goto label_0x6bcfbc;                                        // 0x006bcf84: b 0x6bcfbc
    /* nop */                                                   // 0x006bcf88: nop 
    v0 = 0;                                                     // 0x006bcf8c: move $v0, $zero
label_0x6bcf90:
    goto label_0x6bcfbc;                                        // 0x006bcf90: b 0x6bcfbc
    /* nop */                                                   // 0x006bcf94: nop 
label_0x6bcf98:
    goto label_0x6bcfbc;                                        // 0x006bcf98: b 0x6bcfbc
    v0 = 4;                                                     // 0x006bcf9c: addiu $v0, $zero, 4
label_0x6bcfa0:
    goto label_0x6bcfbc;                                        // 0x006bcfa0: b 0x6bcfbc
    v0 = 5;                                                     // 0x006bcfa4: addiu $v0, $zero, 5
label_0x6bcfa8:
    goto label_0x6bcfbc;                                        // 0x006bcfa8: b 0x6bcfbc
    v0 = 6;                                                     // 0x006bcfac: addiu $v0, $zero, 6
label_0x6bcfb0:
    goto label_0x6bcfbc;                                        // 0x006bcfb0: b 0x6bcfbc
    v0 = 0;                                                     // 0x006bcfb4: move $v0, $zero
label_0x6bcfb8:
    v0 = 0;                                                     // 0x006bcfb8: move $v0, $zero
label_0x6bcfbc:
    return;                                                     // 0x006bcfbc: jr $ra
}