void func_007d59e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x007d59e0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007d59e4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x007d59e8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007d59ec: sq $s7, 0x70($sp)
    fp = sp + 0xc4;                                             // 0x007d59f0: addiu $fp, $sp, 0xc4
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007d59f4: sq $s6, 0x60($sp)
    s7 = sp + 0xc2;                                             // 0x007d59f8: addiu $s7, $sp, 0xc2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d59fc: sq $s5, 0x50($sp)
    s6 = t0;                                                    // 0x007d5a00: move $s6, $t0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d5a04: sq $s4, 0x40($sp)
    s5 = a2;                                                    // 0x007d5a08: move $s5, $a2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d5a0c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x007d5a10: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d5a14: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x007d5a18: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d5a1c: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x007d5a20: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x007d5a24: sq $s0, 0($sp)
    goto label_0x7d5bbc;                                        // 0x007d5a28: b 0x7d5bbc
    s0 = 0;                                                     // 0x007d5a2c: move $s0, $zero
label_0x7d5a30:
    v1 = *(int8_t*)((s4) + 2);                                  // 0x007d5a30: lb $v1, 2($s4)
    if (v1 != 0) goto label_0x7d5b68;                           // 0x007d5a34: bnez $v1, 0x7d5b68
    a0 = 4;                                                     // 0x007d5a38: addiu $a0, $zero, 4
    a0 = *(int32_t*)(s3);                                       // 0x007d5a3c: lw $a0, 0($s3)
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5a40: lw $v1, -0x5bd8($gp)
    a0 = a0 << 2;                                               // 0x007d5a44: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007d5a48: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x007d5a4c: lw $v1, 0xc($v1)
    *(uint32_t*)((sp) + 0xcc) = v1;                             // 0x007d5a50: sw $v1, 0xcc($sp)
    v1 = *(int32_t*)((sp) + 0xcc);                              // 0x007d5a54: lw $v1, 0xcc($sp)
    if (v1 == 0) goto label_0x7d5bb4;                           // 0x007d5a58: beqz $v1, 0x7d5bb4
    s1 = sp + 0xa0;                                             // 0x007d5a5c: addiu $s1, $sp, 0xa0
    if (s6 != 0) goto label_0x7d5a7c;                           // 0x007d5a60: bnez $s6, 0x7d5a7c
    a0 = 4;                                                     // 0x007d5a64: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x007d5a68: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x007d5a6c: jal 0x1aea70
    a1 = 5;                                                     // 0x007d5a70: addiu $a1, $zero, 5
    goto label_0x7d5a88;                                        // 0x007d5a74: b 0x7d5a88
    a0 = 0x63;                                                  // 0x007d5a78: addiu $a0, $zero, 0x63
label_0x7d5a7c:
    func_001aea70();  // 1aea70                                 // 0x007d5a7c: jal 0x1aea70
    a1 = 1;                                                     // 0x007d5a80: addiu $a1, $zero, 1
    a0 = 0x63;                                                  // 0x007d5a84: addiu $a0, $zero, 0x63
label_0x7d5a88:
    func_001aefd0();  // 1aefd0                                 // 0x007d5a88: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x007d5a8c: lui $a1, 1
    a0 = 0x6c;                                                  // 0x007d5a90: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x007d5a94: jal 0x1aefd0
    a1 = 0;                                                     // 0x007d5a98: move $a1, $zero
    a0 = 1;                                                     // 0x007d5a9c: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x007d5aa0: jal 0x19d440
    a1 = sp + 0xcc;                                             // 0x007d5aa4: addiu $a1, $sp, 0xcc
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x007d5aa8: lw $a1, 0xcc($sp)
    func_001aefd0();  // 1aefd0                                 // 0x007d5aac: jal 0x1aefd0
    a0 = 4;                                                     // 0x007d5ab0: addiu $a0, $zero, 4
    v0 = *(int16_t*)((s4) + 4);                                 // 0x007d5ab4: lh $v0, 4($s4)
    *(uint16_t*)(s1) = v0;                                      // 0x007d5ab8: sh $v0, 0($s1)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x007d5abc: lh $v0, 6($s4)
    *(uint16_t*)((s1) + 2) = v0;                                // 0x007d5ac0: sh $v0, 2($s1)
    v0 = *(int16_t*)((s4) + 8);                                 // 0x007d5ac4: lh $v0, 8($s4)
    *(uint16_t*)((s1) + 4) = v0;                                // 0x007d5ac8: sh $v0, 4($s1)
    v0 = *(int16_t*)((s4) + 0xa);                               // 0x007d5acc: lh $v0, 0xa($s4)
    *(uint16_t*)((s1) + 6) = v0;                                // 0x007d5ad0: sh $v0, 6($s1)
    *(uint32_t*)((s1) + 8) = s2;                                // 0x007d5ad4: sw $s2, 8($s1)
    v0 = *(int8_t*)((s4) + 3);                                  // 0x007d5ad8: lb $v0, 3($s4)
    if (v0 == 0) goto label_0x7d5b20;                           // 0x007d5adc: beqz $v0, 0x7d5b20
    /* nop */                                                   // 0x007d5ae0: nop 
    v1 = *(uint16_t*)((s3) + 4);                                // 0x007d5ae4: lhu $v1, 4($s3)
    v0 = *(uint16_t*)((s3) + 8);                                // 0x007d5ae8: lhu $v0, 8($s3)
    v0 = v1 + v0;                                               // 0x007d5aec: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x007d5af0: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x007d5af4: sh $v0, 0xc($s1)
    v0 = *(uint16_t*)((s3) + 4);                                // 0x007d5af8: lhu $v0, 4($s3)
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x007d5afc: sh $v0, 0x10($s1)
    v0 = *(uint16_t*)((s3) + 6);                                // 0x007d5b00: lhu $v0, 6($s3)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x007d5b04: sh $v0, 0xe($s1)
    v1 = *(uint16_t*)((s3) + 6);                                // 0x007d5b08: lhu $v1, 6($s3)
    v0 = *(uint16_t*)((s3) + 0xa);                              // 0x007d5b0c: lhu $v0, 0xa($s3)
    v0 = v1 + v0;                                               // 0x007d5b10: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x007d5b14: addiu $v0, $v0, -1
    goto label_0x7d5b58;                                        // 0x007d5b18: b 0x7d5b58
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x007d5b1c: sh $v0, 0x12($s1)
label_0x7d5b20:
    v0 = *(uint16_t*)((s3) + 4);                                // 0x007d5b20: lhu $v0, 4($s3)
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x007d5b24: sh $v0, 0xc($s1)
    v1 = *(uint16_t*)((s3) + 4);                                // 0x007d5b28: lhu $v1, 4($s3)
    v0 = *(uint16_t*)((s3) + 8);                                // 0x007d5b2c: lhu $v0, 8($s3)
    v0 = v1 + v0;                                               // 0x007d5b30: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x007d5b34: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x007d5b38: sh $v0, 0x10($s1)
    v0 = *(uint16_t*)((s3) + 6);                                // 0x007d5b3c: lhu $v0, 6($s3)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x007d5b40: sh $v0, 0xe($s1)
    v1 = *(uint16_t*)((s3) + 6);                                // 0x007d5b44: lhu $v1, 6($s3)
    v0 = *(uint16_t*)((s3) + 0xa);                              // 0x007d5b48: lhu $v0, 0xa($s3)
    v0 = v1 + v0;                                               // 0x007d5b4c: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x007d5b50: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x007d5b54: sh $v0, 0x12($s1)
label_0x7d5b58:
    func_001ab230();  // 1ab230                                 // 0x007d5b58: jal 0x1ab230
    a0 = s1;                                                    // 0x007d5b5c: move $a0, $s1
    goto label_0x7d5bb8;                                        // 0x007d5b60: b 0x7d5bb8
    s0 = s0 + 1;                                                // 0x007d5b64: addiu $s0, $s0, 1
label_0x7d5b68:
    func_001aea70();  // 1aea70                                 // 0x007d5b68: jal 0x1aea70
    a1 = 5;                                                     // 0x007d5b6c: addiu $a1, $zero, 5
    v0 = *(int16_t*)((s4) + 4);                                 // 0x007d5b70: lh $v0, 4($s4)
    a0 = sp + 0xc0;                                             // 0x007d5b74: addiu $a0, $sp, 0xc0
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x007d5b78: sh $v0, 0xc0($sp)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x007d5b7c: lh $v0, 6($s4)
    *(uint16_t*)(s7) = v0;                                      // 0x007d5b80: sh $v0, 0($s7)
    v1 = *(int16_t*)((s4) + 8);                                 // 0x007d5b84: lh $v1, 8($s4)
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x007d5b88: lh $v0, 0xc0($sp)
    v0 = v0 + v1;                                               // 0x007d5b8c: addu $v0, $v0, $v1
    *(uint16_t*)(fp) = v0;                                      // 0x007d5b90: sh $v0, 0($fp)
    v1 = *(int16_t*)(s7);                                       // 0x007d5b94: lh $v1, 0($s7)
    v0 = *(int16_t*)((s4) + 0xa);                               // 0x007d5b98: lh $v0, 0xa($s4)
    v1 = v1 + v0;                                               // 0x007d5b9c: addu $v1, $v1, $v0
    v0 = sp + 0xc6;                                             // 0x007d5ba0: addiu $v0, $sp, 0xc6
    *(uint16_t*)(v0) = v1;                                      // 0x007d5ba4: sh $v1, 0($v0)
    v0 = sp + 0xc8;                                             // 0x007d5ba8: addiu $v0, $sp, 0xc8
    func_001ab530();  // 1ab530                                 // 0x007d5bac: jal 0x1ab530
    *(uint32_t*)(v0) = s2;                                      // 0x007d5bb0: sw $s2, 0($v0)
label_0x7d5bb4:
    s0 = s0 + 1;                                                // 0x007d5bb4: addiu $s0, $s0, 1
label_0x7d5bb8:
    s4 = s4 + 0xc;                                              // 0x007d5bb8: addiu $s4, $s4, 0xc
label_0x7d5bbc:
    v1 = (s0 < s5) ? 1 : 0;                                     // 0x007d5bbc: slt $v1, $s0, $s5
    if (v1 != 0) goto label_0x7d5a30;                           // 0x007d5bc0: bnez $v1, 0x7d5a30
    /* nop */                                                   // 0x007d5bc4: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007d5bc8: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x007d5bcc: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007d5bd0: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007d5bd4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d5bd8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d5bdc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d5be0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d5be4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d5be8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d5bec: lq $s0, 0($sp)
    return;                                                     // 0x007d5bf0: jr $ra
    sp = sp + 0xd0;                                             // 0x007d5bf4: addiu $sp, $sp, 0xd0
}