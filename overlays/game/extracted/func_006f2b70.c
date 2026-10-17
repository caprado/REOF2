void func_006f2b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f2b70: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006f2b74: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f2b78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f2b7c: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006f2b80: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006f2b84: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006f2b88: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x006f2b8c: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x006f2b90: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x006f2b94: swc1 $f0, 0x4c($a0)
    a3 = *(int16_t*)((a0) + 0x90);                              // 0x006f2b98: lh $a3, 0x90($a0)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x006f2b9c: lh $a2, 0x92($a0)
    a1 = *(int16_t*)((a0) + 0x94);                              // 0x006f2ba0: lh $a1, 0x94($a0)
    v1 = *(int16_t*)((a0) + 0x96);                              // 0x006f2ba4: lh $v1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = a3;                             // 0x006f2ba8: sh $a3, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a2;                             // 0x006f2bac: sh $a2, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a1;                             // 0x006f2bb0: sh $a1, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = v1;                             // 0x006f2bb4: sh $v1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = 0;                             // 0x006f2bb8: sh $zero, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x006f2bbc: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x006f2bc0: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x006f2bc4: sb $zero, 0xc54($a0)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006f2bc8: sb $v0, 1($a0)
    v0 = *(uint8_t*)((a0) + 5);                                 // 0x006f2bcc: lbu $v0, 5($a0)
    if (v0 == 0) goto label_0x6f2be4;                           // 0x006f2bd0: beqz $v0, 0x6f2be4
    s0 = a0;                                                    // 0x006f2bd4: move $s0, $a0
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006f2bd8: lhu $v0, 0x546($s0)
    v0 = v0 | 0x21;                                             // 0x006f2bdc: ori $v0, $v0, 0x21
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006f2be0: sh $v0, 0x546($s0)
label_0x6f2be4:
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x006f2be4: lw $a1, 0x24($s0)
    func_0057e430();  // 57e430                                 // 0x006f2be8: jal 0x57e430
    a0 = s0;                                                    // 0x006f2bec: move $a0, $s0
    func_00615980();  // 615980                                 // 0x006f2bf0: jal 0x615980
    a0 = s0;                                                    // 0x006f2bf4: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x006f2bf8: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x6f2c28;                           // 0x006f2bfc: beqz $v0, 0x6f2c28
    a0 = s0;                                                    // 0x006f2c00: move $a0, $s0
    func_006f71b0();  // 6f71b0                                 // 0x006f2c04: jal 0x6f71b0
    /* nop */                                                   // 0x006f2c08: nop 
    if (v0 == 0) goto label_0x6f2c28;                           // 0x006f2c0c: beqz $v0, 0x6f2c28
    a0 = s0;                                                    // 0x006f2c10: move $a0, $s0
    func_006f70d0();  // 6f70d0                                 // 0x006f2c14: jal 0x6f70d0
    /* nop */                                                   // 0x006f2c18: nop 
    a0 = s0;                                                    // 0x006f2c1c: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x006f2c20: jal 0x57b350
    a1 = 2;                                                     // 0x006f2c24: addiu $a1, $zero, 2
label_0x6f2c28:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006f2c28: lbu $v0, 0xbbb($s0)
    *(uint8_t*)((s0) + 0xc46) = v0;                             // 0x006f2c2c: sb $v0, 0xc46($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006f2c30: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0xd28) = FPU_F0;  // Store float           // 0x006f2c34: swc1 $f0, 0xd28($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006f2c38: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x6f2c54;                            // 0x006f2c3c: bgtz $v0, 0x6f2c54
    /* nop */                                                   // 0x006f2c40: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006f2c44: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x006f2c48: ori $v0, $v0, 0x201
    goto label_0x6f2c74;                                        // 0x006f2c4c: b 0x6f2c74
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006f2c50: sw $v0, 0xcb0($s0)
label_0x6f2c54:
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006f2c54: lw $a0, 0xcb0($s0)
    v1 = -2;                                                    // 0x006f2c58: addiu $v1, $zero, -2
    v0 = -0x201;                                                // 0x006f2c5c: addiu $v0, $zero, -0x201
    v1 = a0 & v1;                                               // 0x006f2c60: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006f2c64: sw $v1, 0xcb0($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006f2c68: lw $v1, 0xcb0($s0)
    v0 = v1 & v0;                                               // 0x006f2c6c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006f2c70: sw $v0, 0xcb0($s0)
label_0x6f2c74:
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006f2c74: lw $a1, 0xcb0($s0)
    v1 = -9;                                                    // 0x006f2c78: addiu $v1, $zero, -9
    v0 = 0x75 << 16;                                            // 0x006f2c7c: lui $v0, 0x75
    v0 = 0x0074ec20;  // v0 + -0x13e0                           // 0x006f2c80: addiu $v0, $v0, -0x13e0
    v1 = a1 & v1;                                               // 0x006f2c84: and $v1, $a1, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006f2c88: sw $v1, 0xcb0($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006f2c8c: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x40;                                             // 0x006f2c90: ori $v1, $v1, 0x40
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006f2c94: sw $v1, 0xcb0($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006f2c98: lbu $v1, 8($s0)
    v1 = v1 << 2;                                               // 0x006f2c9c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006f2ca0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006f2ca4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006f2ca8: jalr $v0
    a0 = s0;                                                    // 0x006f2cac: move $a0, $s0
    func_006f75e0();  // 6f75e0                                 // 0x006f2cb0: jal 0x6f75e0
    a0 = s0;                                                    // 0x006f2cb4: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x006f2cb8: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x6f2cd0;                           // 0x006f2cbc: bnez $v0, 0x6f2cd0
    a0 = s0;                                                    // 0x006f2cc0: move $a0, $s0
    func_006318e0();  // 6318e0                                 // 0x006f2cc4: jal 0x6318e0
    a0 = s0;                                                    // 0x006f2cc8: move $a0, $s0
    a0 = s0;                                                    // 0x006f2ccc: move $a0, $s0
label_0x6f2cd0:
    func_00611280();  // 611280                                 // 0x006f2cd0: jal 0x611280
    /* nop */                                                   // 0x006f2cd4: nop 
    a1 = 0x75 << 16;                                            // 0x006f2cd8: lui $a1, 0x75
    a0 = s0;                                                    // 0x006f2cdc: move $a0, $s0
    a1 = 0x0074ec10;  // a1 + -0x13f0                           // 0x006f2ce0: addiu $a1, $a1, -0x13f0
    func_0057c370();  // 57c370                                 // 0x006f2ce4: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x006f2ce8: addiu $a2, $s0, 0xcf0
    func_006f77f0();  // 6f77f0                                 // 0x006f2cec: jal 0x6f77f0
    a0 = s0;                                                    // 0x006f2cf0: move $a0, $s0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x006f2cf4: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x006f2cf8: jal 0x57b350
    a0 = s0;                                                    // 0x006f2cfc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f2d00: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f2d04: lq $s0, 0($sp)
    return;                                                     // 0x006f2d08: jr $ra
    sp = sp + 0x20;                                             // 0x006f2d0c: addiu $sp, $sp, 0x20
}