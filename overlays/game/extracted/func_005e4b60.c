void func_005e4b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e4b60: addiu $sp, $sp, -0x20
    v0 = 0x10;                                                  // 0x005e4b64: addiu $v0, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e4b68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e4b6c: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x005e4b70: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005e4b74: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x005e4b78: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x005e4b7c: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x005e4b80: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x005e4b84: swc1 $f0, 0x4c($a0)
    a3 = *(int16_t*)((a0) + 0x90);                              // 0x005e4b88: lh $a3, 0x90($a0)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x005e4b8c: lh $a2, 0x92($a0)
    a1 = *(int16_t*)((a0) + 0x94);                              // 0x005e4b90: lh $a1, 0x94($a0)
    v1 = *(int16_t*)((a0) + 0x96);                              // 0x005e4b94: lh $v1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = a3;                             // 0x005e4b98: sh $a3, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a2;                             // 0x005e4b9c: sh $a2, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a1;                             // 0x005e4ba0: sh $a1, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = v1;                             // 0x005e4ba4: sh $v1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x005e4ba8: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005e4bac: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x005e4bb0: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x005e4bb4: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x005e4bb8: sb $zero, 0xc54($a0)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x005e4bbc: lw $a1, 0x24($a0)
    func_0057e430();  // 57e430                                 // 0x005e4bc0: jal 0x57e430
    s0 = a0;                                                    // 0x005e4bc4: move $s0, $a0
    func_00615980();  // 615980                                 // 0x005e4bc8: jal 0x615980
    a0 = s0;                                                    // 0x005e4bcc: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x005e4bd0: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x5e4c00;                           // 0x005e4bd4: beqz $v0, 0x5e4c00
    a0 = s0;                                                    // 0x005e4bd8: move $a0, $s0
    func_005e9250();  // 5e9250                                 // 0x005e4bdc: jal 0x5e9250
    a1 = 0;                                                     // 0x005e4be0: move $a1, $zero
    if (v0 == 0) goto label_0x5e4c00;                           // 0x005e4be4: beqz $v0, 0x5e4c00
    a0 = s0;                                                    // 0x005e4be8: move $a0, $s0
    func_005e9140();  // 5e9140                                 // 0x005e4bec: jal 0x5e9140
    /* nop */                                                   // 0x005e4bf0: nop 
    a0 = s0;                                                    // 0x005e4bf4: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x005e4bf8: jal 0x57b350
    a1 = 2;                                                     // 0x005e4bfc: addiu $a1, $zero, 2
label_0x5e4c00:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005e4c00: lbu $v0, 0xbbb($s0)
    *(uint8_t*)((s0) + 0xc46) = v0;                             // 0x005e4c04: sb $v0, 0xc46($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005e4c08: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5e4c24;                            // 0x005e4c0c: bgtz $v0, 0x5e4c24
    /* nop */                                                   // 0x005e4c10: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e4c14: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x005e4c18: ori $v0, $v0, 0x201
    goto label_0x5e4c34;                                        // 0x005e4c1c: b 0x5e4c34
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005e4c20: sw $v0, 0xcb0($s0)
label_0x5e4c24:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e4c24: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x005e4c28: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x005e4c2c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005e4c30: sw $v0, 0xcb0($s0)
label_0x5e4c34:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e4c34: lw $v1, 0xcb0($s0)
    v0 = -0x909;                                                // 0x005e4c38: addiu $v0, $zero, -0x909
    a0 = s0;                                                    // 0x005e4c3c: move $a0, $s0
    v0 = v1 & v0;                                               // 0x005e4c40: and $v0, $v1, $v0
    func_005ea0c0();  // 5ea0c0                                 // 0x005e4c44: jal 0x5ea0c0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005e4c48: sw $v0, 0xcb0($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005e4c4c: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x005e4c50: lui $v0, 0x72
    v0 = 0x0071cc50;  // v0 + -0x33b0                           // 0x005e4c54: addiu $v0, $v0, -0x33b0
    v1 = v1 << 2;                                               // 0x005e4c58: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e4c5c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e4c60: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005e4c64: jalr $v0
    a0 = s0;                                                    // 0x005e4c68: move $a0, $s0
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005e4c6c: lb $v1, 1($s0)
    v0 = 1;                                                     // 0x005e4c70: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5e4c84;                          // 0x005e4c74: bne $v1, $v0, 0x5e4c84
    a0 = s0;                                                    // 0x005e4c78: move $a0, $s0
    func_005507d0();  // 5507d0                                 // 0x005e4c7c: jal 0x5507d0
    /* nop */                                                   // 0x005e4c80: nop 
label_0x5e4c84:
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x005e4c84: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x5e4c9c;                           // 0x005e4c88: bnez $v0, 0x5e4c9c
    a0 = s0;                                                    // 0x005e4c8c: move $a0, $s0
    func_006318e0();  // 6318e0                                 // 0x005e4c90: jal 0x6318e0
    a0 = s0;                                                    // 0x005e4c94: move $a0, $s0
    a0 = s0;                                                    // 0x005e4c98: move $a0, $s0
label_0x5e4c9c:
    func_00611280();  // 611280                                 // 0x005e4c9c: jal 0x611280
    /* nop */                                                   // 0x005e4ca0: nop 
    a1 = 0x72 << 16;                                            // 0x005e4ca4: lui $a1, 0x72
    a0 = s0;                                                    // 0x005e4ca8: move $a0, $s0
    a1 = 0x0071cd30;  // a1 + -0x32d0                           // 0x005e4cac: addiu $a1, $a1, -0x32d0
    func_0057c370();  // 57c370                                 // 0x005e4cb0: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x005e4cb4: addiu $a2, $s0, 0xcf0
    func_005e96c0();  // 5e96c0                                 // 0x005e4cb8: jal 0x5e96c0
    a0 = s0;                                                    // 0x005e4cbc: move $a0, $s0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x005e4cc0: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x005e4cc4: jal 0x57b350
    a0 = s0;                                                    // 0x005e4cc8: move $a0, $s0
    a0 = s0;                                                    // 0x005e4ccc: move $a0, $s0
    func_0057b7b0();  // 57b7b0                                 // 0x005e4cd0: jal 0x57b7b0
    a1 = 0;                                                     // 0x005e4cd4: move $a1, $zero
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005e4cd8: lbu $a0, 8($s0)
    if (a0 == 0) goto label_0x5e4d40;                           // 0x005e4cdc: beqz $a0, 0x5e4d40
    v1 = 5;                                                     // 0x005e4ce0: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x5e4cfc;                          // 0x005e4ce4: bne $a0, $v1, 0x5e4cfc
    /* nop */                                                   // 0x005e4ce8: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005e4cec: lbu $a0, 9($s0)
    v1 = 1;                                                     // 0x005e4cf0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5e4d40;                          // 0x005e4cf4: beq $a0, $v1, 0x5e4d40
    /* nop */                                                   // 0x005e4cf8: nop 
label_0x5e4cfc:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e4cfc: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005e4d00: lui $v1, 0x76
    at = 0x31 << 16;                                            // 0x005e4d04: lui $at, 0x31
    v1 = 0x00760652;  // v1 + 0x652                             // 0x005e4d08: addiu $v1, $v1, 0x652
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x005e4d0c: lhu $a2, 0x37bc($at)
    a0 = a1 << 1;                                               // 0x005e4d10: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005e4d14: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005e4d18: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005e4d1c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005e4d20: lbu $v1, 0($v1)
    if (a2 == v1) goto label_0x5e4d40;                          // 0x005e4d24: beq $a2, $v1, 0x5e4d40
    a0 = 5;                                                     // 0x005e4d28: addiu $a0, $zero, 5
    v1 = 1;                                                     // 0x005e4d2c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005e4d30: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005e4d34: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005e4d38: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005e4d3c: sb $zero, 0xb($s0)
label_0x5e4d40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e4d40: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e4d44: lq $s0, 0($sp)
    return;                                                     // 0x005e4d48: jr $ra
    sp = sp + 0x20;                                             // 0x005e4d4c: addiu $sp, $sp, 0x20
}