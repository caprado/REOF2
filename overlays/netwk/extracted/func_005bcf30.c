void func_005bcf30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x20;                                                  // 0x005bcf30: addiu $v0, $zero, 0x20
    if (a0 == v0) goto label_0x5bcfc8;                          // 0x005bcf34: beq $a0, $v0, 0x5bcfc8
    /* nop */                                                   // 0x005bcf38: nop 
    a3 = 0x40;                                                  // 0x005bcf3c: addiu $a3, $zero, 0x40
    if (a0 == a3) goto label_0x5bcfc8;                          // 0x005bcf40: beq $a0, $a3, 0x5bcfc8
    /* nop */                                                   // 0x005bcf44: nop 
    a2 = 0x80;                                                  // 0x005bcf48: addiu $a2, $zero, 0x80
    if (a0 == a2) goto label_0x5bcfc8;                          // 0x005bcf4c: beq $a0, $a2, 0x5bcfc8
    /* nop */                                                   // 0x005bcf50: nop 
    a1 = 0x100;                                                 // 0x005bcf54: addiu $a1, $zero, 0x100
    if (a0 == a1) goto label_0x5bcfc8;                          // 0x005bcf58: beq $a0, $a1, 0x5bcfc8
    /* nop */                                                   // 0x005bcf5c: nop 
    v1 = 0x200;                                                 // 0x005bcf60: addiu $v1, $zero, 0x200
    if (a0 == v1) goto label_0x5bcfc8;                          // 0x005bcf64: beq $a0, $v1, 0x5bcfc8
    /* nop */                                                   // 0x005bcf68: nop 
    at = (a0 < 0x20) ? 1 : 0;                                   // 0x005bcf6c: slti $at, $a0, 0x20
    if (at == 0) goto label_0x5bcf84;                           // 0x005bcf70: beqz $at, 0x5bcf84
    at = (a0 < 0x40) ? 1 : 0;                                   // 0x005bcf74: slti $at, $a0, 0x40
    goto label_0x5bcfc0;                                        // 0x005bcf78: b 0x5bcfc0
    /* nop */                                                   // 0x005bcf7c: nop 
    at = (a0 < 0x40) ? 1 : 0;                                   // 0x005bcf80: slti $at, $a0, 0x40
label_0x5bcf84:
    if (at == 0) goto label_0x5bcf98;                           // 0x005bcf84: beqz $at, 0x5bcf98
    at = (a0 < 0x80) ? 1 : 0;                                   // 0x005bcf88: slti $at, $a0, 0x80
    goto label_0x5bcfc0;                                        // 0x005bcf8c: b 0x5bcfc0
    v0 = a3;                                                    // 0x005bcf90: move $v0, $a3
    at = (a0 < 0x80) ? 1 : 0;                                   // 0x005bcf94: slti $at, $a0, 0x80
label_0x5bcf98:
    if (at == 0) goto label_0x5bcfac;                           // 0x005bcf98: beqz $at, 0x5bcfac
    at = (a0 < 0x100) ? 1 : 0;                                  // 0x005bcf9c: slti $at, $a0, 0x100
    goto label_0x5bcfc0;                                        // 0x005bcfa0: b 0x5bcfc0
    v0 = a2;                                                    // 0x005bcfa4: move $v0, $a2
    at = (a0 < 0x100) ? 1 : 0;                                  // 0x005bcfa8: slti $at, $a0, 0x100
label_0x5bcfac:
    if (at == 0) goto label_0x5bcfc0;                           // 0x005bcfac: beqz $at, 0x5bcfc0
    v0 = v1;                                                    // 0x005bcfb0: move $v0, $v1
    goto label_0x5bcfc0;                                        // 0x005bcfb4: b 0x5bcfc0
    v0 = a1;                                                    // 0x005bcfb8: move $v0, $a1
    v0 = v1;                                                    // 0x005bcfbc: move $v0, $v1
label_0x5bcfc0:
    goto label_0x5bcfcc;                                        // 0x005bcfc0: b 0x5bcfcc
    /* nop */                                                   // 0x005bcfc4: nop 
label_0x5bcfc8:
    v0 = a0;                                                    // 0x005bcfc8: move $v0, $a0
label_0x5bcfcc:
    return;                                                     // 0x005bcfcc: jr $ra
}