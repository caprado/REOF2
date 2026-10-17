void func_00587a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00587a90: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00587a94: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00587a98: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00587a9c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00587aa0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00587aa4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00587aa8: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00587aac: move $s1, $a1
label_0x587ab0:
    func_00586860();  // 586860                                 // 0x00587ab0: jal 0x586860
    /* nop */                                                   // 0x00587ab4: nop 
    func_00586aa0();  // 586aa0                                 // 0x00587ab8: jal 0x586aa0
    a0 = 4;                                                     // 0x00587abc: addiu $a0, $zero, 4
    if (v0 >= 0) goto label_0x587ad0;                           // 0x00587ac0: bgez $v0, 0x587ad0
    /* nop */                                                   // 0x00587ac4: nop 
    goto label_0x587b54;                                        // 0x00587ac8: b 0x587b54
    v0 = -1;                                                    // 0x00587acc: addiu $v0, $zero, -1
label_0x587ad0:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587ad0: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00587ad4: lui $at, 1
    at = a1 + at;                                               // 0x00587ad8: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00587adc: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00587ae0: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00587ae4: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00587ae8: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00587aec: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00587af0: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x00587af4: addu $v0, $a1, $v0
    s3 = *(int32_t*)((v0) + 0x24e0);                            // 0x00587af8: lw $s3, 0x24e0($v0)
    if (s3 != 0) goto label_0x587b0c;                           // 0x00587afc: bnez $s3, 0x587b0c
    s0 = v0 + 0x24e0;                                           // 0x00587b00: addiu $s0, $v0, 0x24e0
    goto label_0x587b54;                                        // 0x00587b04: b 0x587b54
    v0 = -1;                                                    // 0x00587b08: addiu $v0, $zero, -1
label_0x587b0c:
    v0 = 1;                                                     // 0x00587b0c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00587b10: move $a0, $s0
    *(uint8_t*)((a1) + 0x18d) = v0;                             // 0x00587b14: sb $v0, 0x18d($a1)
    func_00587270();  // 587270                                 // 0x00587b18: jal 0x587270
    a1 = s3;                                                    // 0x00587b1c: move $a1, $s3
    a0 = s0;                                                    // 0x00587b20: move $a0, $s0
    a1 = s3;                                                    // 0x00587b24: move $a1, $s3
    func_005875f0();  // 5875f0                                 // 0x00587b28: jal 0x5875f0
    a2 = s2;                                                    // 0x00587b2c: move $a2, $s2
    if (v0 >= 0) goto label_0x587b40;                           // 0x00587b30: bgez $v0, 0x587b40
    a0 = s1;                                                    // 0x00587b34: move $a0, $s1
    goto label_0x587b54;                                        // 0x00587b38: b 0x587b54
    v0 = -1;                                                    // 0x00587b3c: addiu $v0, $zero, -1
label_0x587b40:
    func_00587a20();  // 587a20                                 // 0x00587b40: jal 0x587a20
    /* nop */                                                   // 0x00587b44: nop 
    if (v0 != 0) goto label_0x587ab0;                           // 0x00587b48: bnez $v0, 0x587ab0
    s2 = v0;                                                    // 0x00587b4c: move $s2, $v0
    v0 = 0;                                                     // 0x00587b50: move $v0, $zero
label_0x587b54:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00587b54: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00587b58: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00587b5c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00587b60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587b64: lq $s0, 0($sp)
    return;                                                     // 0x00587b68: jr $ra
    sp = sp + 0x50;                                             // 0x00587b6c: addiu $sp, $sp, 0x50
}