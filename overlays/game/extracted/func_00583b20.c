void func_00583b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00583b20: addiu $sp, $sp, -0x30
    a1 = 0x17;                                                  // 0x00583b24: addiu $a1, $zero, 0x17
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00583b28: sd $ra, 0x20($sp)
    v1 = 1;                                                     // 0x00583b2c: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00583b30: sq $s1, 0x10($sp)
    v0 = -0x2101;                                               // 0x00583b34: addiu $v0, $zero, -0x2101
    *(vec128_t*)(sp) = s0;                                      // 0x00583b38: sq $s0, 0($sp)
    t1 = *(int16_t*)((a0) + 0x90);                              // 0x00583b3c: lh $t1, 0x90($a0)
    t0 = *(int16_t*)((a0) + 0x92);                              // 0x00583b40: lh $t0, 0x92($a0)
    a3 = *(int16_t*)((a0) + 0x94);                              // 0x00583b44: lh $a3, 0x94($a0)
    a2 = *(int16_t*)((a0) + 0x96);                              // 0x00583b48: lh $a2, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t1;                             // 0x00583b4c: sh $t1, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = t0;                             // 0x00583b50: sh $t0, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a3;                             // 0x00583b54: sh $a3, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a2;                             // 0x00583b58: sh $a2, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00583b5c: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x00583b60: sb $v1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x00583b64: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x00583b68: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00583b6c: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x00583b70: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x00583b74: sw $v0, 0xcb0($a0)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x00583b78: lw $s1, 0x24($a0)
    if (s1 == 0) goto label_0x583ba0;                           // 0x00583b7c: beqz $s1, 0x583ba0
    s0 = a0;                                                    // 0x00583b80: move $s0, $a0
    func_0057e4c0();  // 57e4c0                                 // 0x00583b84: jal 0x57e4c0
    a1 = s1;                                                    // 0x00583b88: move $a1, $s1
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x00583b8c: swc1 $f0, 0xbec($s0)
    a1 = s1;                                                    // 0x00583b90: move $a1, $s1
    func_0057e520();  // 57e520                                 // 0x00583b94: jal 0x57e520
    a0 = s0;                                                    // 0x00583b98: move $a0, $s0
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x00583b9c: sh $v0, 0xbf4($s0)
label_0x583ba0:
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x00583ba0: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x583be0;                           // 0x00583ba4: beqz $v0, 0x583be0
    a0 = s0;                                                    // 0x00583ba8: move $a0, $s0
    func_005853a0();  // 5853a0                                 // 0x00583bac: jal 0x5853a0
    /* nop */                                                   // 0x00583bb0: nop 
    v1 = v0 & 0xff;                                             // 0x00583bb4: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x583be0;                           // 0x00583bb8: beqz $v1, 0x583be0
    /* nop */                                                   // 0x00583bbc: nop 
    v0 = 1;                                                     // 0x00583bc0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x583bd8;                          // 0x00583bc4: bne $v1, $v0, 0x583bd8
    a0 = s0;                                                    // 0x00583bc8: move $a0, $s0
    func_005852e0();  // 5852e0                                 // 0x00583bcc: jal 0x5852e0
    a0 = s0;                                                    // 0x00583bd0: move $a0, $s0
    a0 = s0;                                                    // 0x00583bd4: move $a0, $s0
label_0x583bd8:
    func_0057b350();  // 57b350                                 // 0x00583bd8: jal 0x57b350
    a1 = 2;                                                     // 0x00583bdc: addiu $a1, $zero, 2
label_0x583be0:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00583be0: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x583bfc;                            // 0x00583be4: bgtz $v0, 0x583bfc
    /* nop */                                                   // 0x00583be8: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00583bec: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x301;                                            // 0x00583bf0: ori $v0, $v0, 0x301
    goto label_0x583c0c;                                        // 0x00583bf4: b 0x583c0c
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00583bf8: sw $v0, 0xcb0($s0)
label_0x583bfc:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00583bfc: lw $v1, 0xcb0($s0)
    v0 = -0x302;                                                // 0x00583c00: addiu $v0, $zero, -0x302
    v0 = v1 & v0;                                               // 0x00583c04: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00583c08: sw $v0, 0xcb0($s0)
label_0x583c0c:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00583c0c: lbu $v0, 0xbbb($s0)
    a0 = s0;                                                    // 0x00583c10: move $a0, $s0
    func_005859f0();  // 5859f0                                 // 0x00583c14: jal 0x5859f0
    *(uint8_t*)((s0) + 0xc46) = v0;                             // 0x00583c18: sb $v0, 0xc46($s0)
    if (v0 != 0) goto label_0x583c44;                           // 0x00583c1c: bnez $v0, 0x583c44
    /* nop */                                                   // 0x00583c20: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00583c24: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x00583c28: lui $v0, 0x72
    v0 = 0x007185c0;  // v0 + -0x7a40                           // 0x00583c2c: addiu $v0, $v0, -0x7a40
    v1 = v1 << 2;                                               // 0x00583c30: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00583c34: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00583c38: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00583c3c: jalr $v0
    a0 = s0;                                                    // 0x00583c40: move $a0, $s0
label_0x583c44:
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x00583c44: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x583c5c;                           // 0x00583c48: bnez $v0, 0x583c5c
    a0 = s0;                                                    // 0x00583c4c: move $a0, $s0
    func_006318e0();  // 6318e0                                 // 0x00583c50: jal 0x6318e0
    a0 = s0;                                                    // 0x00583c54: move $a0, $s0
    a0 = s0;                                                    // 0x00583c58: move $a0, $s0
label_0x583c5c:
    func_00611280();  // 611280                                 // 0x00583c5c: jal 0x611280
    /* nop */                                                   // 0x00583c60: nop 
    a1 = 0x72 << 16;                                            // 0x00583c64: lui $a1, 0x72
    a0 = s0;                                                    // 0x00583c68: move $a0, $s0
    a1 = 0x00718610;  // a1 + -0x79f0                           // 0x00583c6c: addiu $a1, $a1, -0x79f0
    func_0057c370();  // 57c370                                 // 0x00583c70: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x00583c74: addiu $a2, $s0, 0xcf0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x00583c78: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x00583c7c: jal 0x57b350
    a0 = s0;                                                    // 0x00583c80: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00583c84: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00583c88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00583c8c: lq $s0, 0($sp)
    return;                                                     // 0x00583c90: jr $ra
    sp = sp + 0x30;                                             // 0x00583c94: addiu $sp, $sp, 0x30
}