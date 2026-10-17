void func_0059cbc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 >= 0) goto label_0x59cbcc;                           // 0x0059cbc0: bgez $a0, 0x59cbcc
    v1 = 0x64;                                                  // 0x0059cbc4: addiu $v1, $zero, 0x64
    a0 = 0;                                                     // 0x0059cbc8: move $a0, $zero
label_0x59cbcc:
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0059cbcc: div $zero, $a0, $v1
    /* nop */                                                   // 0x0059cbd0: nop 
    /* nop */                                                   // 0x0059cbd4: nop 
    v1 = lo;                                                    // 0x0059cbd8: mflo $v1
    if (v1 == 0) goto label_0x59cbf4;                           // 0x0059cbdc: beqz $v1, 0x59cbf4
    /* nop */                                                   // 0x0059cbe0: nop 
    v1 = v1 + 0x30;                                             // 0x0059cbe4: addiu $v1, $v1, 0x30
    *(uint8_t*)(a1) = v1;                                       // 0x0059cbe8: sb $v1, 0($a1)
    goto label_0x59cc00;                                        // 0x0059cbec: b 0x59cc00
    a1 = a1 + 1;                                                // 0x0059cbf0: addiu $a1, $a1, 1
label_0x59cbf4:
    v1 = 0x20;                                                  // 0x0059cbf4: addiu $v1, $zero, 0x20
    *(uint8_t*)(a1) = v1;                                       // 0x0059cbf8: sb $v1, 0($a1)
    a1 = a1 + 1;                                                // 0x0059cbfc: addiu $a1, $a1, 1
label_0x59cc00:
    a2 = 0x64;                                                  // 0x0059cc00: addiu $a2, $zero, 0x64
    v1 = 0xa;                                                   // 0x0059cc04: addiu $v1, $zero, 0xa
    lo = a0 / a2; hi = a0 % a2;                                 // 0x0059cc08: div $zero, $a0, $a2
    /* nop */                                                   // 0x0059cc0c: nop 
    /* nop */                                                   // 0x0059cc10: nop 
    a0 = hi;                                                    // 0x0059cc14: mfhi $a0
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0059cc18: div $zero, $a0, $v1
    /* nop */                                                   // 0x0059cc1c: nop 
    /* nop */                                                   // 0x0059cc20: nop 
    a3 = lo;                                                    // 0x0059cc24: mflo $a3
    if (a3 != 0) goto label_0x59cc44;                           // 0x0059cc28: bnez $a3, 0x59cc44
    v1 = a3 + 0x30;                                             // 0x0059cc2c: addiu $v1, $a3, 0x30
    a2 = *(uint8_t*)((a1) + -1);                                // 0x0059cc30: lbu $a2, -1($a1)
    v1 = 0x20;                                                  // 0x0059cc34: addiu $v1, $zero, 0x20
    if (a2 == v1) goto label_0x59cc50;                          // 0x0059cc38: beq $a2, $v1, 0x59cc50
    /* nop */                                                   // 0x0059cc3c: nop 
    v1 = a3 + 0x30;                                             // 0x0059cc40: addiu $v1, $a3, 0x30
label_0x59cc44:
    *(uint8_t*)(a1) = v1;                                       // 0x0059cc44: sb $v1, 0($a1)
    goto label_0x59cc58;                                        // 0x0059cc48: b 0x59cc58
    a1 = a1 + 1;                                                // 0x0059cc4c: addiu $a1, $a1, 1
label_0x59cc50:
    *(uint8_t*)(a1) = v1;                                       // 0x0059cc50: sb $v1, 0($a1)
    a1 = a1 + 1;                                                // 0x0059cc54: addiu $a1, $a1, 1
label_0x59cc58:
    v1 = 0xa;                                                   // 0x0059cc58: addiu $v1, $zero, 0xa
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0059cc5c: div $zero, $a0, $v1
    /* nop */                                                   // 0x0059cc60: nop 
    /* nop */                                                   // 0x0059cc64: nop 
    a0 = hi;                                                    // 0x0059cc68: mfhi $a0
    v1 = a0 + 0x30;                                             // 0x0059cc6c: addiu $v1, $a0, 0x30
    return;                                                     // 0x0059cc70: jr $ra
    *(uint8_t*)(a1) = v1;                                       // 0x0059cc74: sb $v1, 0($a1)
}