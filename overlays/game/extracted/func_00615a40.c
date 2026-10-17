void func_00615a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00615a40: addiu $sp, $sp, -0x50
    v0 = 0x7fff;                                                // 0x00615a44: addiu $v0, $zero, 0x7fff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00615a48: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00615a4c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00615a50: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00615a54: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00615a58: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00615a5c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00615a60: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00615a64: move $s1, $a2
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x00615a68: lh $v1, 0x540($a0)
    if (v1 == v0) goto label_0x615b44;                          // 0x00615a6c: beq $v1, $v0, 0x615b44
    s0 = 0;                                                     // 0x00615a70: move $s0, $zero
    if (v1 <= 0) goto label_0x615b44;                           // 0x00615a74: blez $v1, 0x615b44
    /* nop */                                                   // 0x00615a78: nop 
    v0 = *(int16_t*)((s3) + 0x138);                             // 0x00615a7c: lh $v0, 0x138($s3)
    v0 = v1 - v0;                                               // 0x00615a80: subu $v0, $v1, $v0
    if (v1 <= 0) goto label_0x615b50;                           // 0x00615a84: blez $v1, 0x615b50
    *(uint16_t*)((s3) + 0x540) = v0;                            // 0x00615a88: sh $v0, 0x540($s3)
    v0 = *(int16_t*)((s3) + 0x540);                             // 0x00615a8c: lh $v0, 0x540($s3)
    if (v0 > 0) goto label_0x615b50;                            // 0x00615a90: bgtz $v0, 0x615b50
    /* nop */                                                   // 0x00615a94: nop 
    func_006159e0();  // 6159e0                                 // 0x00615a98: jal 0x6159e0
    /* nop */                                                   // 0x00615a9c: nop 
    if (v0 == 0) goto label_0x615b38;                           // 0x00615aa0: beqz $v0, 0x615b38
    /* nop */                                                   // 0x00615aa4: nop 
    v1 = *(int32_t*)((s3) + 0xcb0);                             // 0x00615aa8: lw $v1, 0xcb0($s3)
    v0 = 0x76 << 16;                                            // 0x00615aac: lui $v0, 0x76
    v0 = 0x00760630;  // v0 + 0x630                             // 0x00615ab0: addiu $v0, $v0, 0x630
    a1 = 1;                                                     // 0x00615ab4: addiu $a1, $zero, 1
    v1 = v1 | 0x4000;                                           // 0x00615ab8: ori $v1, $v1, 0x4000
    *(uint32_t*)((s3) + 0xcb0) = v1;                            // 0x00615abc: sw $v1, 0xcb0($s3)
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x00615ac0: lbu $a0, 0xbb0($s3)
    a2 = *(uint8_t*)((s3) + 0x148);                             // 0x00615ac4: lbu $a2, 0x148($s3)
    a3 = *(uint8_t*)((s3) + 0x149);                             // 0x00615ac8: lbu $a3, 0x149($s3)
    t0 = *(uint8_t*)((s3) + 0x14a);                             // 0x00615acc: lbu $t0, 0x14a($s3)
    t1 = *(uint8_t*)((s3) + 0x14b);                             // 0x00615ad0: lbu $t1, 0x14b($s3)
    v1 = a0 << 1;                                               // 0x00615ad4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00615ad8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00615adc: sll $v1, $v1, 5
    func_00615cb0();  // 615cb0                                 // 0x00615ae0: jal 0x615cb0
    a0 = v0 + v1;                                               // 0x00615ae4: addu $a0, $v0, $v1
    v1 = *(uint8_t*)((s3) + 0x14a);                             // 0x00615ae8: lbu $v1, 0x14a($s3)
    v0 = 0xff;                                                  // 0x00615aec: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x615b00;                          // 0x00615af0: beq $v1, $v0, 0x615b00
    /* nop */                                                   // 0x00615af4: nop 
    goto label_0x615b08;                                        // 0x00615af8: b 0x615b08
    v0 = v1 & 0xff;                                             // 0x00615afc: andi $v0, $v1, 0xff
label_0x615b00:
    v1 = *(uint8_t*)((s3) + 0x148);                             // 0x00615b00: lbu $v1, 0x148($s3)
    v0 = v1 & 0xff;                                             // 0x00615b04: andi $v0, $v1, 0xff
label_0x615b08:
    if (v0 != 0) goto label_0x615b20;                           // 0x00615b08: bnez $v0, 0x615b20
    a0 = s2;                                                    // 0x00615b0c: move $a0, $s2
    a0 = s3;                                                    // 0x00615b10: move $a0, $s3
    func_0057b350();  // 57b350                                 // 0x00615b14: jal 0x57b350
    a1 = 4;                                                     // 0x00615b18: addiu $a1, $zero, 4
    a0 = s2;                                                    // 0x00615b1c: move $a0, $s2
label_0x615b20:
    func_0063aa50();  // 63aa50                                 // 0x00615b20: jal 0x63aa50
    /* nop */                                                   // 0x00615b24: nop 
    v0 = -1;                                                    // 0x00615b28: addiu $v0, $zero, -1
    s0 = 1;                                                     // 0x00615b2c: addiu $s0, $zero, 1
    goto label_0x615b50;                                        // 0x00615b30: b 0x615b50
    *(uint16_t*)((s3) + 0x540) = v0;                            // 0x00615b34: sh $v0, 0x540($s3)
label_0x615b38:
    v0 = 1;                                                     // 0x00615b38: addiu $v0, $zero, 1
    goto label_0x615b50;                                        // 0x00615b3c: b 0x615b50
    *(uint16_t*)((s3) + 0x540) = v0;                            // 0x00615b40: sh $v0, 0x540($s3)
label_0x615b44:
    if (v1 > 0) goto label_0x615b54;                            // 0x00615b44: bgtz $v1, 0x615b54
    a0 = s3;                                                    // 0x00615b48: move $a0, $s3
    s0 = 1;                                                     // 0x00615b4c: addiu $s0, $zero, 1
label_0x615b50:
    a0 = s3;                                                    // 0x00615b50: move $a0, $s3
label_0x615b54:
    func_006159e0();  // 6159e0                                 // 0x00615b54: jal 0x6159e0
    /* nop */                                                   // 0x00615b58: nop 
    if (v0 == 0) goto label_0x615b94;                           // 0x00615b5c: beqz $v0, 0x615b94
    /* nop */                                                   // 0x00615b60: nop 
    v0 = *(int16_t*)((s3) + 0x540);                             // 0x00615b64: lh $v0, 0x540($s3)
    if (v0 <= 0) goto label_0x615b98;                           // 0x00615b68: blez $v0, 0x615b98
    v0 = s0;                                                    // 0x00615b6c: move $v0, $s0
    func_006158e0();  // 6158e0                                 // 0x00615b70: jal 0x6158e0
    a0 = s3;                                                    // 0x00615b74: move $a0, $s3
    v1 = *(int16_t*)((s3) + 0xc4c);                             // 0x00615b78: lh $v1, 0xc4c($s3)
    v0 = (int64_t)s1 << 0x30;                                   // 0x00615b7c: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00615b80: dsra32 $v0, $v0, 0x10
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00615b84: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x615b94;                           // 0x00615b88: bnez $v0, 0x615b94
    /* nop */                                                   // 0x00615b8c: nop 
    s0 = 2;                                                     // 0x00615b90: addiu $s0, $zero, 2
label_0x615b94:
    v0 = s0;                                                    // 0x00615b94: move $v0, $s0
label_0x615b98:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00615b98: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00615b9c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00615ba0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00615ba4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00615ba8: lq $s0, 0($sp)
    return;                                                     // 0x00615bac: jr $ra
    sp = sp + 0x50;                                             // 0x00615bb0: addiu $sp, $sp, 0x50
}