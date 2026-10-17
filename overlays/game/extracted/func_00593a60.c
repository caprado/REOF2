void func_00593a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00593a60: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x00593a64: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00593a68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00593a6c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd4);                             // 0x00593a70: lbu $a1, 0xfd4($a0)
    if (a1 == v1) goto label_0x593b2c;                          // 0x00593a74: beq $a1, $v1, 0x593b2c
    s0 = a0;                                                    // 0x00593a78: move $s0, $a0
    v1 = 3;                                                     // 0x00593a7c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x593b24;                          // 0x00593a80: beq $a1, $v1, 0x593b24
    v1 = 2;                                                     // 0x00593a84: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x593afc;                          // 0x00593a88: beq $a1, $v1, 0x593afc
    /* nop */                                                   // 0x00593a8c: nop 
    v1 = 1;                                                     // 0x00593a90: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x593ab0;                          // 0x00593a94: beq $a1, $v1, 0x593ab0
    /* nop */                                                   // 0x00593a98: nop 
    if (a1 == 0) goto label_0x593aac;                           // 0x00593a9c: beqz $a1, 0x593aac
    v1 = a1 + 1;                                                // 0x00593aa0: addiu $v1, $a1, 1
    goto label_0x593b34;                                        // 0x00593aa4: b 0x593b34
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00593aa8: ld $ra, 0x10($sp)
label_0x593aac:
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593aac: sb $v1, 0xfd4($s0)
label_0x593ab0:
    a0 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593ab0: lbu $a0, 0xfd4($s0)
    v1 = 2;                                                     // 0x00593ab4: addiu $v1, $zero, 2
    a0 = a0 + 1;                                                // 0x00593ab8: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xfd4) = a0;                             // 0x00593abc: sb $a0, 0xfd4($s0)
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00593ac0: lbu $a0, 8($s0)
    if (a0 != v1) goto label_0x593af0;                          // 0x00593ac4: bne $a0, $v1, 0x593af0
    /* nop */                                                   // 0x00593ac8: nop 
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00593acc: sb $v1, 8($s0)
    v0 = 7;                                                     // 0x00593ad0: addiu $v0, $zero, 7
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00593ad4: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x00593ad8: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00593adc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00593ae0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00593ae4: sb $zero, 0xb($s0)
    goto label_0x593b30;                                        // 0x00593ae8: b 0x593b30
    /* nop */                                                   // 0x00593aec: nop 
label_0x593af0:
    v1 = 4;                                                     // 0x00593af0: addiu $v1, $zero, 4
    goto label_0x593b30;                                        // 0x00593af4: b 0x593b30
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593af8: sb $v1, 0xfd4($s0)
label_0x593afc:
    func_006407d0();  // 6407d0                                 // 0x00593afc: jal 0x6407d0
    /* nop */                                                   // 0x00593b00: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00593b04: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00593b08: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x593b30;                          // 0x00593b0c: bne $a0, $v1, 0x593b30
    /* nop */                                                   // 0x00593b10: nop 
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593b14: lbu $v1, 0xfd4($s0)
    v1 = v1 + 1;                                                // 0x00593b18: addiu $v1, $v1, 1
    goto label_0x593b30;                                        // 0x00593b1c: b 0x593b30
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593b20: sb $v1, 0xfd4($s0)
label_0x593b24:
    func_006407d0();  // 6407d0                                 // 0x00593b24: jal 0x6407d0
    /* nop */                                                   // 0x00593b28: nop 
label_0x593b2c:
    *(uint8_t*)((s0) + 0xfe8) = 0;                              // 0x00593b2c: sb $zero, 0xfe8($s0)
label_0x593b30:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00593b30: ld $ra, 0x10($sp)
label_0x593b34:
    s0 = *(vec128_t*)(sp);                                      // 0x00593b34: lq $s0, 0($sp)
    return;                                                     // 0x00593b38: jr $ra
    sp = sp + 0x20;                                             // 0x00593b3c: addiu $sp, $sp, 0x20
}