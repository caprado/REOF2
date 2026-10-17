void func_00350a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00350a70: addiu $sp, $sp, -0x40
    v1 = a0 & 0xff;                                             // 0x00350a74: andi $v1, $a0, 0xff
    v0 = 0x964;                                                 // 0x00350a78: addiu $v0, $zero, 0x964
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00350a7c: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00350a80: sq $s2, 0x20($sp)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00350a84: mult $v0, $v1, $v0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00350a88: sq $s1, 0x10($sp)
    a0 = 0x31 << 16;                                            // 0x00350a8c: lui $a0, 0x31
    s2 = a1;                                                    // 0x00350a90: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00350a94: sq $s0, 0($sp)
    a0 = 0x00311d30;  // a0 + 0x1d30                            // 0x00350a98: addiu $a0, $a0, 0x1d30
    s1 = 0;                                                     // 0x00350a9c: move $s1, $zero
    a1 = 0;                                                     // 0x00350aa0: move $a1, $zero
    s0 = a0 + v0;                                               // 0x00350aa4: addu $s0, $a0, $v0
label_0x350aa8:
    v0 = a1 << 2;                                               // 0x00350aa8: sll $v0, $a1, 2
    v0 = s0 + v0;                                               // 0x00350aac: addu $v0, $s0, $v0
    a1 = a1 + 1;                                                // 0x00350ab0: addiu $a1, $a1, 1
    v1 = *(int32_t*)((v0) + 0xa0c);                             // 0x00350ab4: lw $v1, 0xa0c($v0)
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x00350ab8: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x350aa8;                           // 0x00350abc: bnez $v0, 0x350aa8
    s1 = s1 + v1;                                               // 0x00350ac0: addu $s1, $s1, $v1
    a0 = s2;                                                    // 0x00350ac4: move $a0, $s2
    a1 = 0;                                                     // 0x00350ac8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00350acc: jal 0x107c70
    a2 = 4;                                                     // 0x00350ad0: addiu $a2, $zero, 4
    if (s1 == 0) goto label_0x350b5c;                           // 0x00350ad4: beqz $s1, 0x350b5c
    a3 = 0x64;                                                  // 0x00350ad8: daddiu $a3, $zero, 0x64
    a1 = 0;                                                     // 0x00350adc: move $a1, $zero
label_0x350ae0:
    v1 = a1 << 2;                                               // 0x00350ae0: sll $v1, $a1, 2
    a2 = s2 + a1;                                               // 0x00350ae4: addu $a2, $s2, $a1
    v1 = s0 + v1;                                               // 0x00350ae8: addu $v1, $s0, $v1
    a0 = *(int32_t*)((v1) + 0xa0c);                             // 0x00350aec: lw $a0, 0xa0c($v1)
    v1 = a0 << 2;                                               // 0x00350af0: sll $v1, $a0, 2
    a0 = v1 + a0;                                               // 0x00350af4: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x00350af8: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x00350afc: addu $v1, $a0, $v1
    v1 = v1 << 2;                                               // 0x00350b00: sll $v1, $v1, 2
    lo = (unsigned)v1 / (unsigned)s1; hi = (unsigned)v1 % (unsigned)s1;  // 0x00350b04: divu $zero, $v1, $s1
    /* nop */                                                   // 0x00350b08: nop 
    /* nop */                                                   // 0x00350b0c: nop 
    v1 = lo;                                                    // 0x00350b10: mflo $v1
    *(uint8_t*)(a2) = v1;                                       // 0x00350b14: sb $v1, 0($a2)
    v1 = *(uint8_t*)(a2);                                       // 0x00350b18: lbu $v1, 0($a2)
    if (v1 >= 0) goto label_0x350b2c;                           // 0x00350b1c: bgez $v1, 0x350b2c
    at = (v1 < 0x65) ? 1 : 0;                                   // 0x00350b20: slti $at, $v1, 0x65
    goto label_0x350b3c;                                        // 0x00350b24: b 0x350b3c
    v1 = 0;                                                     // 0x00350b28: move $v1, $zero
label_0x350b2c:
    if (at != 0) goto label_0x350b3c;                           // 0x00350b2c: bnez $at, 0x350b3c
    /* nop */                                                   // 0x00350b30: nop 
    goto label_0x350b3c;                                        // 0x00350b34: b 0x350b3c
    v1 = 0x64;                                                  // 0x00350b38: addiu $v1, $zero, 0x64
label_0x350b3c:
    *(uint8_t*)(a2) = v1;                                       // 0x00350b3c: sb $v1, 0($a2)
    a1 = a1 + 1;                                                // 0x00350b40: addiu $a1, $a1, 1
    a0 = *(uint8_t*)(a2);                                       // 0x00350b44: lbu $a0, 0($a2)
    v1 = (a1 < 3) ? 1 : 0;                                      // 0x00350b48: slti $v1, $a1, 3
    a0 = a3 - a0;                                               // 0x00350b4c: subu $a0, $a3, $a0
    if (v1 != 0) goto label_0x350ae0;                           // 0x00350b50: bnez $v1, 0x350ae0
    a3 = a0 & 0xff;                                             // 0x00350b54: andi $a3, $a0, 0xff
    *(uint8_t*)((s2) + 3) = a3;                                 // 0x00350b58: sb $a3, 3($s2)
label_0x350b5c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00350b5c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00350b60: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00350b64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00350b68: lq $s0, 0($sp)
    return;                                                     // 0x00350b6c: jr $ra
    sp = sp + 0x40;                                             // 0x00350b70: addiu $sp, $sp, 0x40
}