void func_0054bdb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x0054bdb0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0054bdb4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0054bdb8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0054bdbc: sq $s7, 0x70($sp)
    fp = sp + 0xc4;                                             // 0x0054bdc0: addiu $fp, $sp, 0xc4
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0054bdc4: sq $s6, 0x60($sp)
    s7 = a2;                                                    // 0x0054bdc8: move $s7, $a2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054bdcc: sq $s5, 0x50($sp)
    s6 = a1;                                                    // 0x0054bdd0: move $s6, $a1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054bdd4: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0054bdd8: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054bddc: sq $s3, 0x30($sp)
    s4 = a3;                                                    // 0x0054bde0: move $s4, $a3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054bde4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054bde8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054bdec: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0054bdf0: move $s1, $zero
    goto label_0x54c00c;                                        // 0x0054bdf4: b 0x54c00c
    s0 = sp + 0xc2;                                             // 0x0054bdf8: addiu $s0, $sp, 0xc2
label_0x54bdfc:
    v1 = *(int8_t*)((s5) + 2);                                  // 0x0054bdfc: lb $v1, 2($s5)
    v0 = 2;                                                     // 0x0054be00: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x54bfa8;                          // 0x0054be04: beq $v1, $v0, 0x54bfa8
    a0 = 4;                                                     // 0x0054be08: addiu $a0, $zero, 4
    v0 = 1;                                                     // 0x0054be0c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54bf48;                          // 0x0054be10: beq $v1, $v0, 0x54bf48
    a0 = 4;                                                     // 0x0054be14: addiu $a0, $zero, 4
    if (v1 == 0) goto label_0x54be28;                           // 0x0054be18: beqz $v1, 0x54be28
    /* nop */                                                   // 0x0054be1c: nop 
    goto label_0x54c008;                                        // 0x0054be20: b 0x54c008
    s1 = s1 + 1;                                                // 0x0054be24: addiu $s1, $s1, 1
label_0x54be28:
    v1 = *(int16_t*)(s5);                                       // 0x0054be28: lh $v1, 0($s5)
    s3 = sp + 0xa0;                                             // 0x0054be2c: addiu $s3, $sp, 0xa0
    v0 = v1 << 1;                                               // 0x0054be30: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0054be34: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0054be38: sll $v0, $v0, 2
    s2 = s6 + v0;                                               // 0x0054be3c: addu $s2, $s6, $v0
    v0 = *(int32_t*)(s2);                                       // 0x0054be40: lw $v0, 0($s2)
    func_001d3cb0();  // 1d3cb0                                 // 0x0054be44: jal 0x1d3cb0
    a0 = v0 + 0x2600;                                           // 0x0054be48: addiu $a0, $v0, 0x2600
    *(uint32_t*)((sp) + 0xcc) = v0;                             // 0x0054be4c: sw $v0, 0xcc($sp)
    v0 = *(int32_t*)((sp) + 0xcc);                              // 0x0054be50: lw $v0, 0xcc($sp)
    if (v0 == 0) goto label_0x54c004;                           // 0x0054be54: beqz $v0, 0x54c004
    a0 = 4;                                                     // 0x0054be58: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x0054be5c: jal 0x1aea70
    a1 = 5;                                                     // 0x0054be60: addiu $a1, $zero, 5
    a0 = 0x63;                                                  // 0x0054be64: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0054be68: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054be6c: move $a1, $zero
    a0 = 0x6c;                                                  // 0x0054be70: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0054be74: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054be78: move $a1, $zero
    a0 = 1;                                                     // 0x0054be7c: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x0054be80: jal 0x19d440
    a1 = sp + 0xcc;                                             // 0x0054be84: addiu $a1, $sp, 0xcc
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x0054be88: lw $a1, 0xcc($sp)
    func_001aefd0();  // 1aefd0                                 // 0x0054be8c: jal 0x1aefd0
    a0 = 4;                                                     // 0x0054be90: addiu $a0, $zero, 4
    v0 = *(int16_t*)((s5) + 6);                                 // 0x0054be94: lh $v0, 6($s5)
    *(uint16_t*)(s3) = v0;                                      // 0x0054be98: sh $v0, 0($s3)
    v0 = *(int16_t*)((s5) + 8);                                 // 0x0054be9c: lh $v0, 8($s5)
    *(uint16_t*)((s3) + 2) = v0;                                // 0x0054bea0: sh $v0, 2($s3)
    v0 = *(int16_t*)((s5) + 0xa);                               // 0x0054bea4: lh $v0, 0xa($s5)
    *(uint16_t*)((s3) + 4) = v0;                                // 0x0054bea8: sh $v0, 4($s3)
    v0 = *(int16_t*)((s5) + 0xc);                               // 0x0054beac: lh $v0, 0xc($s5)
    *(uint16_t*)((s3) + 6) = v0;                                // 0x0054beb0: sh $v0, 6($s3)
    *(uint32_t*)((s3) + 8) = s4;                                // 0x0054beb4: sw $s4, 8($s3)
    v0 = *(int8_t*)((s5) + 3);                                  // 0x0054beb8: lb $v0, 3($s5)
    if (v0 == 0) goto label_0x54bf00;                           // 0x0054bebc: beqz $v0, 0x54bf00
    /* nop */                                                   // 0x0054bec0: nop 
    v1 = *(uint16_t*)((s2) + 4);                                // 0x0054bec4: lhu $v1, 4($s2)
    v0 = *(uint16_t*)((s2) + 8);                                // 0x0054bec8: lhu $v0, 8($s2)
    v0 = v1 + v0;                                               // 0x0054becc: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0054bed0: addiu $v0, $v0, -1
    *(uint16_t*)((s3) + 0xc) = v0;                              // 0x0054bed4: sh $v0, 0xc($s3)
    v0 = *(uint16_t*)((s2) + 4);                                // 0x0054bed8: lhu $v0, 4($s2)
    *(uint16_t*)((s3) + 0x10) = v0;                             // 0x0054bedc: sh $v0, 0x10($s3)
    v0 = *(uint16_t*)((s2) + 6);                                // 0x0054bee0: lhu $v0, 6($s2)
    *(uint16_t*)((s3) + 0xe) = v0;                              // 0x0054bee4: sh $v0, 0xe($s3)
    v1 = *(uint16_t*)((s2) + 6);                                // 0x0054bee8: lhu $v1, 6($s2)
    v0 = *(uint16_t*)((s2) + 0xa);                              // 0x0054beec: lhu $v0, 0xa($s2)
    v0 = v1 + v0;                                               // 0x0054bef0: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0054bef4: addiu $v0, $v0, -1
    goto label_0x54bf38;                                        // 0x0054bef8: b 0x54bf38
    *(uint16_t*)((s3) + 0x12) = v0;                             // 0x0054befc: sh $v0, 0x12($s3)
label_0x54bf00:
    v0 = *(uint16_t*)((s2) + 4);                                // 0x0054bf00: lhu $v0, 4($s2)
    *(uint16_t*)((s3) + 0xc) = v0;                              // 0x0054bf04: sh $v0, 0xc($s3)
    v1 = *(uint16_t*)((s2) + 4);                                // 0x0054bf08: lhu $v1, 4($s2)
    v0 = *(uint16_t*)((s2) + 8);                                // 0x0054bf0c: lhu $v0, 8($s2)
    v0 = v1 + v0;                                               // 0x0054bf10: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0054bf14: addiu $v0, $v0, -1
    *(uint16_t*)((s3) + 0x10) = v0;                             // 0x0054bf18: sh $v0, 0x10($s3)
    v0 = *(uint16_t*)((s2) + 6);                                // 0x0054bf1c: lhu $v0, 6($s2)
    *(uint16_t*)((s3) + 0xe) = v0;                              // 0x0054bf20: sh $v0, 0xe($s3)
    v1 = *(uint16_t*)((s2) + 6);                                // 0x0054bf24: lhu $v1, 6($s2)
    v0 = *(uint16_t*)((s2) + 0xa);                              // 0x0054bf28: lhu $v0, 0xa($s2)
    v0 = v1 + v0;                                               // 0x0054bf2c: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0054bf30: addiu $v0, $v0, -1
    *(uint16_t*)((s3) + 0x12) = v0;                             // 0x0054bf34: sh $v0, 0x12($s3)
label_0x54bf38:
    func_001ab230();  // 1ab230                                 // 0x0054bf38: jal 0x1ab230
    a0 = s3;                                                    // 0x0054bf3c: move $a0, $s3
    goto label_0x54c004;                                        // 0x0054bf40: b 0x54c004
    /* nop */                                                   // 0x0054bf44: nop 
label_0x54bf48:
    func_001aea70();  // 1aea70                                 // 0x0054bf48: jal 0x1aea70
    a1 = 5;                                                     // 0x0054bf4c: addiu $a1, $zero, 5
    a0 = 0x6c;                                                  // 0x0054bf50: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0054bf54: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054bf58: move $a1, $zero
    v0 = *(int16_t*)((s5) + 6);                                 // 0x0054bf5c: lh $v0, 6($s5)
    a0 = sp + 0xc0;                                             // 0x0054bf60: addiu $a0, $sp, 0xc0
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x0054bf64: sh $v0, 0xc0($sp)
    v0 = *(int16_t*)((s5) + 8);                                 // 0x0054bf68: lh $v0, 8($s5)
    *(uint16_t*)(s0) = v0;                                      // 0x0054bf6c: sh $v0, 0($s0)
    v1 = *(int16_t*)((s5) + 0xa);                               // 0x0054bf70: lh $v1, 0xa($s5)
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x0054bf74: lh $v0, 0xc0($sp)
    v0 = v0 + v1;                                               // 0x0054bf78: addu $v0, $v0, $v1
    *(uint16_t*)(fp) = v0;                                      // 0x0054bf7c: sh $v0, 0($fp)
    v1 = *(int16_t*)(s0);                                       // 0x0054bf80: lh $v1, 0($s0)
    v0 = *(int16_t*)((s5) + 0xc);                               // 0x0054bf84: lh $v0, 0xc($s5)
    v1 = v1 + v0;                                               // 0x0054bf88: addu $v1, $v1, $v0
    v0 = sp + 0xc6;                                             // 0x0054bf8c: addiu $v0, $sp, 0xc6
    *(uint16_t*)(v0) = v1;                                      // 0x0054bf90: sh $v1, 0($v0)
    v0 = sp + 0xc8;                                             // 0x0054bf94: addiu $v0, $sp, 0xc8
    func_001ab530();  // 1ab530                                 // 0x0054bf98: jal 0x1ab530
    *(uint32_t*)(v0) = s4;                                      // 0x0054bf9c: sw $s4, 0($v0)
    goto label_0x54c004;                                        // 0x0054bfa0: b 0x54c004
    /* nop */                                                   // 0x0054bfa4: nop 
label_0x54bfa8:
    func_001aea70();  // 1aea70                                 // 0x0054bfa8: jal 0x1aea70
    a1 = 1;                                                     // 0x0054bfac: addiu $a1, $zero, 1
    a0 = 0x6c;                                                  // 0x0054bfb0: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0054bfb4: jal 0x1aefd0
    a1 = 1;                                                     // 0x0054bfb8: addiu $a1, $zero, 1
    v0 = *(int16_t*)((s5) + 6);                                 // 0x0054bfbc: lh $v0, 6($s5)
    a0 = sp + 0xc0;                                             // 0x0054bfc0: addiu $a0, $sp, 0xc0
    a1 = -0x10;                                                 // 0x0054bfc4: addiu $a1, $zero, -0x10
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x0054bfc8: sh $v0, 0xc0($sp)
    v0 = *(int16_t*)((s5) + 8);                                 // 0x0054bfcc: lh $v0, 8($s5)
    *(uint16_t*)(s0) = v0;                                      // 0x0054bfd0: sh $v0, 0($s0)
    v1 = *(int16_t*)((s5) + 0xa);                               // 0x0054bfd4: lh $v1, 0xa($s5)
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x0054bfd8: lh $v0, 0xc0($sp)
    v0 = v0 + v1;                                               // 0x0054bfdc: addu $v0, $v0, $v1
    *(uint16_t*)(fp) = v0;                                      // 0x0054bfe0: sh $v0, 0($fp)
    v1 = *(int16_t*)(s0);                                       // 0x0054bfe4: lh $v1, 0($s0)
    v0 = *(int16_t*)((s5) + 0xc);                               // 0x0054bfe8: lh $v0, 0xc($s5)
    v1 = v1 + v0;                                               // 0x0054bfec: addu $v1, $v1, $v0
    v0 = sp + 0xc6;                                             // 0x0054bff0: addiu $v0, $sp, 0xc6
    *(uint16_t*)(v0) = v1;                                      // 0x0054bff4: sh $v1, 0($v0)
    v0 = sp + 0xc8;                                             // 0x0054bff8: addiu $v0, $sp, 0xc8
    func_0054e4b0();  // 54e4b0                                 // 0x0054bffc: jal 0x54e4b0
    *(uint32_t*)(v0) = s4;                                      // 0x0054c000: sw $s4, 0($v0)
label_0x54c004:
    s1 = s1 + 1;                                                // 0x0054c004: addiu $s1, $s1, 1
label_0x54c008:
    s5 = s5 + 0xe;                                              // 0x0054c008: addiu $s5, $s5, 0xe
label_0x54c00c:
    v0 = (s1 < s7) ? 1 : 0;                                     // 0x0054c00c: slt $v0, $s1, $s7
    if (v0 != 0) goto label_0x54bdfc;                           // 0x0054c010: bnez $v0, 0x54bdfc
    a0 = 0x63;                                                  // 0x0054c014: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0054c018: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x0054c01c: lui $a1, 1
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0054c020: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0054c024: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0054c028: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0054c02c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054c030: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054c034: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054c038: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054c03c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054c040: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054c044: lq $s0, 0($sp)
    return;                                                     // 0x0054c048: jr $ra
    sp = sp + 0xd0;                                             // 0x0054c04c: addiu $sp, $sp, 0xd0
}