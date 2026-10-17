void func_007e4960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x007e4960: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x007e4964: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007e4968: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e496c: sq $s6, 0x60($sp)
    s7 = a3;                                                    // 0x007e4970: move $s7, $a3
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e4974: sq $s5, 0x50($sp)
    s6 = a2;                                                    // 0x007e4978: move $s6, $a2
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e497c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e4980: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e4984: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e4988: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e498c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007e4990: move $s1, $a0
    s0 = a1;                                                    // 0x007e4994: move $s0, $a1
    a0 = s0;                                                    // 0x007e4998: move $a0, $s0
    func_00588d30();  // 588d30                                 // 0x007e499c: jal 0x588d30
    a1 = 0xc02;                                                 // 0x007e49a0: addiu $a1, $zero, 0xc02
    if (v0 == 0) goto label_0x7e4af0;                           // 0x007e49a4: beqz $v0, 0x7e4af0
    a0 = s1;                                                    // 0x007e49a8: move $a0, $s1
    a1 = sp + 0x98;                                             // 0x007e49ac: addiu $a1, $sp, 0x98
    a2 = 8;                                                     // 0x007e49b0: addiu $a2, $zero, 8
    func_007e8870();  // 7e8870                                 // 0x007e49b4: jal 0x7e8870
    s5 = 0;                                                     // 0x007e49b8: move $s5, $zero
    s2 = v0;                                                    // 0x007e49bc: move $s2, $v0
    a0 = s1;                                                    // 0x007e49c0: move $a0, $s1
    a1 = sp + 0x98;                                             // 0x007e49c4: addiu $a1, $sp, 0x98
    func_007e8190();  // 7e8190                                 // 0x007e49c8: jal 0x7e8190
    a2 = s2;                                                    // 0x007e49cc: move $a2, $s2
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e49d0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e49d4: dsra32 $v0, $v0, 0x18
    v0 = v0 + sp;                                               // 0x007e49d8: addu $v0, $v0, $sp
    s4 = *(uint8_t*)((v0) + 0x98);                              // 0x007e49dc: lbu $s4, 0x98($v0)
    if (s4 <= 0) goto label_0x7e4af0;                           // 0x007e49e0: blez $s4, 0x7e4af0
    a0 = s4;                                                    // 0x007e49e4: move $a0, $s4
    func_00589630();  // 589630                                 // 0x007e49e8: jal 0x589630
    /* nop */                                                   // 0x007e49ec: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x007e49f0: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007e49f4: dsra32 $a0, $a0, 0x18
    if (a0 <= 0) goto label_0x7e4af0;                           // 0x007e49f8: blez $a0, 0x7e4af0
    s1 = -1;                                                    // 0x007e49fc: addiu $s1, $zero, -1
    v1 = a0 << 4;                                               // 0x007e4a00: sll $v1, $a0, 4
    v0 = 0x72 << 16;                                            // 0x007e4a04: lui $v0, 0x72
    v1 = v1 + a0;                                               // 0x007e4a08: addu $v1, $v1, $a0
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e4a0c: addiu $v0, $v0, 0x6f90
    v1 = v1 << 2;                                               // 0x007e4a10: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e4a14: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e4a18: lw $v0, 0($v0)
    v0 = v0 & 0x10;                                             // 0x007e4a1c: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x7e4af4;                           // 0x007e4a20: beqz $v0, 0x7e4af4
    v0 = 0;                                                     // 0x007e4a24: move $v0, $zero
    v0 = s2 + sp;                                               // 0x007e4a28: addu $v0, $s2, $sp
    s3 = 0;                                                     // 0x007e4a2c: move $s3, $zero
    goto label_0x7e4ac4;                                        // 0x007e4a30: b 0x7e4ac4
    *(uint8_t*)((v0) + 0x98) = s0;                              // 0x007e4a34: sb $s0, 0x98($v0)
label_0x7e4a38:
    s0 = v0 + 0x98;                                             // 0x007e4a38: addiu $s0, $v0, 0x98
    a1 = *(uint8_t*)(s0);                                       // 0x007e4a3c: lbu $a1, 0($s0)
    func_00588720();  // 588720                                 // 0x007e4a40: jal 0x588720
    a0 = s4;                                                    // 0x007e4a44: move $a0, $s4
    v1 = (int64_t)v0 << 0x30;                                   // 0x007e4a48: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e4a4c: dsra32 $v1, $v1, 0x10
    v0 = 0x16;                                                  // 0x007e4a50: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x7e4a84;                          // 0x007e4a54: beq $v1, $v0, 0x7e4a84
    /* nop */                                                   // 0x007e4a58: nop 
    v0 = 0xc;                                                   // 0x007e4a5c: addiu $v0, $zero, 0xc
    if (v1 == v0) goto label_0x7e4a84;                          // 0x007e4a60: beq $v1, $v0, 0x7e4a84
    v0 = 7;                                                     // 0x007e4a64: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x7e4a84;                          // 0x007e4a68: beq $v1, $v0, 0x7e4a84
    /* nop */                                                   // 0x007e4a6c: nop 
    v0 = 1;                                                     // 0x007e4a70: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e4a84;                          // 0x007e4a74: beq $v1, $v0, 0x7e4a84
    /* nop */                                                   // 0x007e4a78: nop 
    goto label_0x7e4ac4;                                        // 0x007e4a7c: b 0x7e4ac4
    s3 = s3 + 1;                                                // 0x007e4a80: addiu $s3, $s3, 1
label_0x7e4a84:
    a1 = *(uint8_t*)(s0);                                       // 0x007e4a84: lbu $a1, 0($s0)
    v1 = 0x39 << 16;                                            // 0x007e4a88: lui $v1, 0x39
    v0 = (int64_t)s1 << 0x30;                                   // 0x007e4a8c: dsll32 $v0, $s1, 0x10
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e4a90: addiu $v1, $v1, 0x7b40
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e4a94: dsra32 $v0, $v0, 0x10
    a0 = a1 << 4;                                               // 0x007e4a98: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x007e4a9c: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007e4aa0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007e4aa4: addu $v1, $v1, $a0
    v1 = *(int16_t*)((v1) + 0x24);                              // 0x007e4aa8: lh $v1, 0x24($v1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x007e4aac: slt $at, $v0, $v1
    if (at == 0) goto label_0x7e4ac0;                           // 0x007e4ab0: beqz $at, 0x7e4ac0
    /* nop */                                                   // 0x007e4ab4: nop 
    s1 = v1;                                                    // 0x007e4ab8: move $s1, $v1
    s5 = a1;                                                    // 0x007e4abc: move $s5, $a1
label_0x7e4ac0:
    s3 = s3 + 1;                                                // 0x007e4ac0: addiu $s3, $s3, 1
label_0x7e4ac4:
    v0 = s2 + 1;                                                // 0x007e4ac4: addiu $v0, $s2, 1
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x007e4ac8: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x7e4a38;                           // 0x007e4acc: bnez $v0, 0x7e4a38
    v0 = s3 + sp;                                               // 0x007e4ad0: addu $v0, $s3, $sp
    v0 = s5 & 0xff;                                             // 0x007e4ad4: andi $v0, $s5, 0xff
    if (v0 <= 0) goto label_0x7e4af0;                           // 0x007e4ad8: blez $v0, 0x7e4af0
    /* nop */                                                   // 0x007e4adc: nop 
    *(uint8_t*)(s6) = s4;                                       // 0x007e4ae0: sb $s4, 0($s6)
    v0 = 2;                                                     // 0x007e4ae4: addiu $v0, $zero, 2
    goto label_0x7e4af4;                                        // 0x007e4ae8: b 0x7e4af4
    *(uint8_t*)(s7) = s5;                                       // 0x007e4aec: sb $s5, 0($s7)
label_0x7e4af0:
    v0 = 0;                                                     // 0x007e4af0: move $v0, $zero
label_0x7e4af4:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x007e4af4: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007e4af8: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e4afc: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e4b00: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e4b04: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e4b08: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e4b0c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e4b10: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e4b14: lq $s0, 0($sp)
    return;                                                     // 0x007e4b18: jr $ra
    sp = sp + 0xa0;                                             // 0x007e4b1c: addiu $sp, $sp, 0xa0
}