void func_00565b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00565b10: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00565b14: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00565b18: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00565b1c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00565b20: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00565b24: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00565b28: sq $s1, 0x10($sp)
    a0 = 2;                                                     // 0x00565b2c: addiu $a0, $zero, 2
    func_001ae5c0();  // 1ae5c0                                 // 0x00565b30: jal 0x1ae5c0
    *(vec128_t*)(sp) = s0;                                      // 0x00565b34: sq $s0, 0($sp)
    v1 = v0 & 0xffff;                                           // 0x00565b38: andi $v1, $v0, 0xffff
    at = 0x49 << 16;                                            // 0x00565b3c: lui $at, 0x49
    v0 = g_0049135a;  // Global at 0x0049135a                   // 0x00565b40: lbu $v0, 0x135a($at)
    v1 = v1 & 3;                                                // 0x00565b44: andi $v1, $v1, 3
    a0 = 0;                                                     // 0x00565b48: move $a0, $zero
    v0 = v0 << 2;                                               // 0x00565b4c: sll $v0, $v0, 2
    func_001ae5c0();  // 1ae5c0                                 // 0x00565b50: jal 0x1ae5c0
    s2 = v0 + v1;                                               // 0x00565b54: addu $s2, $v0, $v1
    v1 = v0 & 0xffff;                                           // 0x00565b58: andi $v1, $v0, 0xffff
    at = 0x31 << 16;                                            // 0x00565b5c: lui $at, 0x31
    v0 = 0x64;                                                  // 0x00565b60: addiu $v0, $zero, 0x64
    s1 = g_003137fc;  // Global at 0x003137fc                   // 0x00565b64: lw $s1, 0x37fc($at)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00565b68: div $zero, $v1, $v0
    at = 0x31 << 16;                                            // 0x00565b6c: lui $at, 0x31
    v0 = g_003137b7;  // Global at 0x003137b7                   // 0x00565b70: lb $v0, 0x37b7($at)
    s0 = hi;                                                    // 0x00565b74: mfhi $s0
    if (v0 != 0) goto label_0x565bc4;                           // 0x00565b78: bnez $v0, 0x565bc4
    a1 = 0x75 << 16;                                            // 0x00565b7c: lui $a1, 0x75
    a1 = 0x75 << 16;                                            // 0x00565b80: lui $a1, 0x75
    a2 = 0x75 << 16;                                            // 0x00565b84: lui $a2, 0x75
    a3 = s3 & 0xffff;                                           // 0x00565b88: andi $a3, $s3, 0xffff
    t0 = s2;                                                    // 0x00565b8c: move $t0, $s2
    a0 = sp + 0x60;                                             // 0x00565b90: addiu $a0, $sp, 0x60
    a1 = 0x007514b0;  // a1 + 0x14b0                            // 0x00565b94: addiu $a1, $a1, 0x14b0
    func_0010a4d8();  // 10a4d8                                 // 0x00565b98: jal 0x10a4d8
    a2 = 0x007514d0;  // a2 + 0x14d0                            // 0x00565b9c: addiu $a2, $a2, 0x14d0
    a0 = sp + 0x60;                                             // 0x00565ba0: addiu $a0, $sp, 0x60
    a1 = s1;                                                    // 0x00565ba4: move $a1, $s1
    a2 = 1;                                                     // 0x00565ba8: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x00565bac: jal 0x1d3390
    a3 = 0;                                                     // 0x00565bb0: move $a3, $zero
    if (v0 != 0) goto label_0x565bf4;                           // 0x00565bb4: bnez $v0, 0x565bf4
    /* nop */                                                   // 0x00565bb8: nop 
    goto label_0x565cd0;                                        // 0x00565bbc: b 0x565cd0
    v0 = 0;                                                     // 0x00565bc0: move $v0, $zero
label_0x565bc4:
    a2 = s3 & 0xffff;                                           // 0x00565bc4: andi $a2, $s3, 0xffff
    a3 = s2;                                                    // 0x00565bc8: move $a3, $s2
    a0 = sp + 0x60;                                             // 0x00565bcc: addiu $a0, $sp, 0x60
    func_0010a4d8();  // 10a4d8                                 // 0x00565bd0: jal 0x10a4d8
    a1 = 0x007514f0;  // a1 + 0x14f0                            // 0x00565bd4: addiu $a1, $a1, 0x14f0
    a0 = sp + 0x60;                                             // 0x00565bd8: addiu $a0, $sp, 0x60
    func_001a9b30();  // 1a9b30                                 // 0x00565bdc: jal 0x1a9b30
    a1 = s1;                                                    // 0x00565be0: move $a1, $s1
    if (v0 != 0) goto label_0x565bf4;                           // 0x00565be4: bnez $v0, 0x565bf4
    /* nop */                                                   // 0x00565be8: nop 
    goto label_0x565cd0;                                        // 0x00565bec: b 0x565cd0
    v0 = 0;                                                     // 0x00565bf0: move $v0, $zero
label_0x565bf4:
    v1 = *(int32_t*)(s1);                                       // 0x00565bf4: lw $v1, 0($s1)
    v0 = 4;                                                     // 0x00565bf8: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x565c0c;                          // 0x00565bfc: bne $v1, $v0, 0x565c0c
    s3 = *(int32_t*)((s1) + 4);                                 // 0x00565c00: lw $s3, 4($s1)
    if (s3 != 0) goto label_0x565c14;                           // 0x00565c04: bnez $s3, 0x565c14
    /* nop */                                                   // 0x00565c08: nop 
label_0x565c0c:
    goto label_0x565cd0;                                        // 0x00565c0c: b 0x565cd0
    v0 = 0;                                                     // 0x00565c10: move $v0, $zero
label_0x565c14:
    s1 = s1 + 8;                                                // 0x00565c14: addiu $s1, $s1, 8
    goto label_0x565cc0;                                        // 0x00565c18: b 0x565cc0
    s4 = 0;                                                     // 0x00565c1c: move $s4, $zero
label_0x565c20:
    a0 = s0;                                                    // 0x00565c20: move $a0, $s0
    goto label_0x565cac;                                        // 0x00565c24: b 0x565cac
    v1 = 0;                                                     // 0x00565c28: move $v1, $zero
label_0x565c2c:
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x00565c2c: lbu $v0, 3($s2)
    a0 = a0 - v0;                                               // 0x00565c30: subu $a0, $a0, $v0
    if (a0 >= 0) goto label_0x565ca4;                           // 0x00565c34: bgez $a0, 0x565ca4
    /* nop */                                                   // 0x00565c38: nop 
    v1 = *(uint16_t*)(s2);                                      // 0x00565c3c: lhu $v1, 0($s2)
    v0 = 0 | 0xffff;                                            // 0x00565c40: ori $v0, $zero, 0xffff
    if (v1 == v0) goto label_0x565cb8;                          // 0x00565c44: beq $v1, $v0, 0x565cb8
    v0 = s4 + 1;                                                // 0x00565c48: addiu $v0, $s4, 1
    a0 = 0;                                                     // 0x00565c4c: move $a0, $zero
    a1 = v0 & 0xffff;                                           // 0x00565c50: andi $a1, $v0, 0xffff
    func_005658d0();  // 5658d0                                 // 0x00565c54: jal 0x5658d0
    a2 = 0;                                                     // 0x00565c58: move $a2, $zero
    if (v0 == 0) goto label_0x565cb8;                           // 0x00565c5c: beqz $v0, 0x565cb8
    /* nop */                                                   // 0x00565c60: nop 
    a1 = *(uint16_t*)(s2);                                      // 0x00565c64: lhu $a1, 0($s2)
    a0 = 0x800;                                                 // 0x00565c68: addiu $a0, $zero, 0x800
    v1 = 0xa0;                                                  // 0x00565c6c: addiu $v1, $zero, 0xa0
    *(uint16_t*)((v0) + 6) = a1;                                // 0x00565c70: sh $a1, 6($v0)
    a1 = *(uint8_t*)((s2) + 2);                                 // 0x00565c74: lbu $a1, 2($s2)
    *(uint16_t*)((v0) + 0x24) = a1;                             // 0x00565c78: sh $a1, 0x24($v0)
    *(uint32_t*)((v0) + 0x18) = a0;                             // 0x00565c7c: sw $a0, 0x18($v0)
    a0 = *(uint16_t*)((v0) + 6);                                // 0x00565c80: lhu $a0, 6($v0)
    if (a0 != v1) goto label_0x565cb8;                          // 0x00565c84: bne $a0, $v1, 0x565cb8
    at = 0x31 << 16;                                            // 0x00565c88: lui $at, 0x31
    a0 = 0x12c;                                                 // 0x00565c8c: addiu $a0, $zero, 0x12c
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00565c90: lbu $a1, 0x37ac($at)
    v1 = 0x258;                                                 // 0x00565c94: addiu $v1, $zero, 0x258
    if (a1 == 0) a0 = v1;                                       // 0x00565c98: movz $a0, $v1, $a1
    goto label_0x565cb8;                                        // 0x00565c9c: b 0x565cb8
    *(uint16_t*)((v0) + 0x26) = a0;                             // 0x00565ca0: sh $a0, 0x26($v0)
label_0x565ca4:
    v1 = v1 + 1;                                                // 0x00565ca4: addiu $v1, $v1, 1
    s2 = s2 + 4;                                                // 0x00565ca8: addiu $s2, $s2, 4
label_0x565cac:
    v0 = (v1 < 3) ? 1 : 0;                                      // 0x00565cac: slti $v0, $v1, 3
    if (v0 != 0) goto label_0x565c2c;                           // 0x00565cb0: bnez $v0, 0x565c2c
    /* nop */                                                   // 0x00565cb4: nop 
label_0x565cb8:
    s4 = s4 + 1;                                                // 0x00565cb8: addiu $s4, $s4, 1
    s1 = s1 + 0xc;                                              // 0x00565cbc: addiu $s1, $s1, 0xc
label_0x565cc0:
    v0 = (s4 < s3) ? 1 : 0;                                     // 0x00565cc0: slt $v0, $s4, $s3
    if (v0 != 0) goto label_0x565c20;                           // 0x00565cc4: bnez $v0, 0x565c20
    s2 = s1;                                                    // 0x00565cc8: move $s2, $s1
    v0 = 1;                                                     // 0x00565ccc: addiu $v0, $zero, 1
label_0x565cd0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00565cd0: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00565cd4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00565cd8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00565cdc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00565ce0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00565ce4: lq $s0, 0($sp)
    return;                                                     // 0x00565ce8: jr $ra
    sp = sp + 0xa0;                                             // 0x00565cec: addiu $sp, $sp, 0xa0
}