void func_00583a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t6 = *(int32_t*)(a0);                                       // 0x00583a60: lw $t6, 0($a0)
    t2 = a2 + -2;                                               // 0x00583a64: addiu $t2, $a2, -2
    t5 = 0;                                                     // 0x00583a68: move $t5, $zero
    t4 = 0;                                                     // 0x00583a6c: move $t4, $zero
    a3 = 0x3d;                                                  // 0x00583a70: addiu $a3, $zero, 0x3d
    t0 = 1;                                                     // 0x00583a74: addiu $t0, $zero, 1
    t1 = 2;                                                     // 0x00583a78: addiu $t1, $zero, 2
    a2 = 0x22;                                                  // 0x00583a7c: addiu $a2, $zero, 0x22
    goto label_0x583afc;                                        // 0x00583a80: b 0x583afc
    v1 = 0x3b;                                                  // 0x00583a84: addiu $v1, $zero, 0x3b
label_0x583a88:
    if (at != 0) goto label_0x583b08;                           // 0x00583a88: bnez $at, 0x583b08
    /* nop */                                                   // 0x00583a8c: nop 
    if (t5 == t1) goto label_0x583ad0;                          // 0x00583a90: beq $t5, $t1, 0x583ad0
    /* nop */                                                   // 0x00583a94: nop 
    if (t5 == t0) goto label_0x583ac0;                          // 0x00583a98: beq $t5, $t0, 0x583ac0
    /* nop */                                                   // 0x00583a9c: nop 
    if (t5 == 0) goto label_0x583ab0;                           // 0x00583aa0: beqz $t5, 0x583ab0
    /* nop */                                                   // 0x00583aa4: nop 
    goto label_0x583afc;                                        // 0x00583aa8: b 0x583afc
    t6 = t6 + 1;                                                // 0x00583aac: addiu $t6, $t6, 1
label_0x583ab0:
    if (t3 != a3) goto label_0x583b08;                          // 0x00583ab0: bne $t3, $a3, 0x583b08
    t5 = t0;                                                    // 0x00583ab4: move $t5, $t0
    goto label_0x583af8;                                        // 0x00583ab8: b 0x583af8
    /* nop */                                                   // 0x00583abc: nop 
label_0x583ac0:
    if (t3 == a2) goto label_0x583af8;                          // 0x00583ac0: beq $t3, $a2, 0x583af8
    t5 = t1;                                                    // 0x00583ac4: move $t5, $t1
    goto label_0x583b00;                                        // 0x00583ac8: b 0x583b00
    t3 = *(uint8_t*)(t6);                                       // 0x00583acc: lbu $t3, 0($t6)
label_0x583ad0:
    if (t3 == a2) goto label_0x583ae0;                          // 0x00583ad0: beq $t3, $a2, 0x583ae0
    /* nop */                                                   // 0x00583ad4: nop 
    if (t3 != v1) goto label_0x583aec;                          // 0x00583ad8: bne $t3, $v1, 0x583aec
    /* nop */                                                   // 0x00583adc: nop 
label_0x583ae0:
    *(uint8_t*)(a1) = 0;                                        // 0x00583ae0: sb $zero, 0($a1)
    goto label_0x583b10;                                        // 0x00583ae4: b 0x583b10
    *(uint32_t*)(a0) = t6;                                      // 0x00583ae8: sw $t6, 0($a0)
label_0x583aec:
    *(uint8_t*)(a1) = t3;                                       // 0x00583aec: sb $t3, 0($a1)
    t4 = t4 + 1;                                                // 0x00583af0: addiu $t4, $t4, 1
    a1 = a1 + 1;                                                // 0x00583af4: addiu $a1, $a1, 1
label_0x583af8:
    t6 = t6 + 1;                                                // 0x00583af8: addiu $t6, $t6, 1
label_0x583afc:
    t3 = *(uint8_t*)(t6);                                       // 0x00583afc: lbu $t3, 0($t6)
label_0x583b00:
    if (t3 != 0) goto label_0x583a88;                           // 0x00583b00: bnez $t3, 0x583a88
    at = (t2 < t4) ? 1 : 0;                                     // 0x00583b04: slt $at, $t2, $t4
label_0x583b08:
    *(uint8_t*)(a1) = 0;                                        // 0x00583b08: sb $zero, 0($a1)
    *(uint32_t*)(a0) = t6;                                      // 0x00583b0c: sw $t6, 0($a0)
label_0x583b10:
    return;                                                     // 0x00583b10: jr $ra
}