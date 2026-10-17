void func_00587c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00587c20: addiu $sp, $sp, -0x70
    v0 = 0;                                                     // 0x00587c24: move $v0, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00587c28: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00587c2c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00587c30: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00587c34: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00587c38: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00587c3c: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00587c40: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00587c44: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x00587c48: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00587c4c: sq $s0, 0($sp)
    a0 = *(uint16_t*)((a0) + 0x28);                             // 0x00587c50: lhu $a0, 0x28($a0)
    at = (a0 < 5) ? 1 : 0;                                      // 0x00587c54: slti $at, $a0, 5
    if (at != 0) goto label_0x587c68;                           // 0x00587c58: bnez $at, 0x587c68
    s1 = 1;                                                     // 0x00587c5c: addiu $s1, $zero, 1
    goto label_0x587d94;                                        // 0x00587c60: b 0x587d94
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00587c64: ld $ra, 0x60($sp)
label_0x587c68:
    v1 = *(int16_t*)((s4) + 0x24);                              // 0x00587c68: lh $v1, 0x24($s4)
    if (v1 <= 0) goto label_0x587c80;                           // 0x00587c6c: blez $v1, 0x587c80
    /* nop */                                                   // 0x00587c70: nop 
    v1 = *(int16_t*)((s3) + 0x24);                              // 0x00587c74: lh $v1, 0x24($s3)
    if (v1 > 0) goto label_0x587c88;                            // 0x00587c78: bgtz $v1, 0x587c88
    s0 = (int64_t)s2 << 0x30;                                   // 0x00587c7c: dsll32 $s0, $s2, 0x10
label_0x587c80:
    goto label_0x587d90;                                        // 0x00587c80: b 0x587d90
    v0 = 0;                                                     // 0x00587c84: move $v0, $zero
label_0x587c88:
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00587c88: dsra32 $s0, $s0, 0x10
    if (s0 < 0) goto label_0x587d90;                            // 0x00587c8c: bltz $s0, 0x587d90
    /* nop */                                                   // 0x00587c90: nop 
    a0 = a0 + -1;                                               // 0x00587c94: addiu $a0, $a0, -1
    v0 = 0x48 << 16;                                            // 0x00587c98: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x00587c9c: sll $v1, $a0, 4
    a1 = 0x39 << 16;                                            // 0x00587ca0: lui $a1, 0x39
    a0 = v1 + a0;                                               // 0x00587ca4: addu $a0, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00587ca8: addiu $v0, $v0, -0x42d0
    a0 = a0 << 8;                                               // 0x00587cac: sll $a0, $a0, 8
    t0 = 0;                                                     // 0x00587cb0: move $t0, $zero
    v1 = 0x199;                                                 // 0x00587cb4: addiu $v1, $zero, 0x199
    a1 = 0x00397b40;  // a1 + 0x7b40                            // 0x00587cb8: addiu $a1, $a1, 0x7b40
    goto label_0x587d34;                                        // 0x00587cbc: b 0x587d34
    a0 = v0 + a0;                                               // 0x00587cc0: addu $a0, $v0, $a0
label_0x587cc4:
    a2 = *(uint8_t*)((a3) + 0xc98);                             // 0x00587cc4: lbu $a2, 0xc98($a3)
    if (a2 == 0) goto label_0x587d30;                           // 0x00587cc8: beqz $a2, 0x587d30
    v0 = a2 << 4;                                               // 0x00587ccc: sll $v0, $a2, 4
    v0 = v0 - a2;                                               // 0x00587cd0: subu $v0, $v0, $a2
    v0 = v0 << 2;                                               // 0x00587cd4: sll $v0, $v0, 2
    a2 = a1 + v0;                                               // 0x00587cd8: addu $a2, $a1, $v0
    v0 = *(int8_t*)(a2);                                        // 0x00587cdc: lb $v0, 0($a2)
    if (v0 == 0) goto label_0x587d30;                           // 0x00587ce0: beqz $v0, 0x587d30
    /* nop */                                                   // 0x00587ce4: nop 
    v0 = *(uint16_t*)((a2) + 6);                                // 0x00587ce8: lhu $v0, 6($a2)
    if (v0 != v1) goto label_0x587d30;                          // 0x00587cec: bne $v0, $v1, 0x587d30
    /* nop */                                                   // 0x00587cf0: nop 
    v0 = *(int16_t*)((a2) + 0x24);                              // 0x00587cf4: lh $v0, 0x24($a2)
    if (v0 <= 0) goto label_0x587d30;                           // 0x00587cf8: blez $v0, 0x587d30
    /* nop */                                                   // 0x00587cfc: nop 
    v0 = v0 + -1;                                               // 0x00587d00: addiu $v0, $v0, -1
    *(uint16_t*)((a2) + 0x24) = v0;                             // 0x00587d04: sh $v0, 0x24($a2)
    v0 = *(int16_t*)((a2) + 0x24);                              // 0x00587d08: lh $v0, 0x24($a2)
    if (v0 > 0) goto label_0x587d40;                            // 0x00587d0c: bgtz $v0, 0x587d40
    /* nop */                                                   // 0x00587d10: nop 
    a1 = *(uint8_t*)((a3) + 0xc98);                             // 0x00587d14: lbu $a1, 0xc98($a3)
    func_005c5d70();  // 5c5d70                                 // 0x00587d18: jal 0x5c5d70
    s5 = a3 + 0xc98;                                            // 0x00587d1c: addiu $s5, $a3, 0xc98
    func_005860c0();  // 5860c0                                 // 0x00587d20: jal 0x5860c0
    a0 = *(uint8_t*)(s5);                                       // 0x00587d24: lbu $a0, 0($s5)
    goto label_0x587d44;                                        // 0x00587d28: b 0x587d44
    v0 = 0x1d;                                                  // 0x00587d2c: addiu $v0, $zero, 0x1d
label_0x587d30:
    t0 = t0 + 1;                                                // 0x00587d30: addiu $t0, $t0, 1
label_0x587d34:
    v0 = (t0 < 0x20) ? 1 : 0;                                   // 0x00587d34: slti $v0, $t0, 0x20
    if (v0 != 0) goto label_0x587cc4;                           // 0x00587d38: bnez $v0, 0x587cc4
    a3 = a0 + t0;                                               // 0x00587d3c: addu $a3, $a0, $t0
label_0x587d40:
    v0 = 0x1d;                                                  // 0x00587d40: addiu $v0, $zero, 0x1d
label_0x587d44:
    if (s0 != v0) goto label_0x587d68;                          // 0x00587d44: bne $s0, $v0, 0x587d68
    /* nop */                                                   // 0x00587d48: nop 
    v1 = *(uint16_t*)((s4) + 6);                                // 0x00587d4c: lhu $v1, 6($s4)
    v0 = 0x1c;                                                  // 0x00587d50: addiu $v0, $zero, 0x1c
    if (v1 != v0) goto label_0x587d64;                          // 0x00587d54: bne $v1, $v0, 0x587d64
    /* nop */                                                   // 0x00587d58: nop 
    goto label_0x587d68;                                        // 0x00587d5c: b 0x587d68
    s1 = *(int16_t*)((s4) + 0x24);                              // 0x00587d60: lh $s1, 0x24($s4)
label_0x587d64:
    s1 = *(int16_t*)((s3) + 0x24);                              // 0x00587d64: lh $s1, 0x24($s3)
label_0x587d68:
    a0 = *(uint8_t*)((s4) + 2);                                 // 0x00587d68: lbu $a0, 2($s4)
    func_005894d0();  // 5894d0                                 // 0x00587d6c: jal 0x5894d0
    a1 = s2;                                                    // 0x00587d70: move $a1, $s2
    v0 = 0x1d;                                                  // 0x00587d74: addiu $v0, $zero, 0x1d
    if (s0 != v0) goto label_0x587d84;                          // 0x00587d78: bne $s0, $v0, 0x587d84
    /* nop */                                                   // 0x00587d7c: nop 
    *(uint16_t*)((s4) + 0x24) = s1;                             // 0x00587d80: sh $s1, 0x24($s4)
label_0x587d84:
    func_005860c0();  // 5860c0                                 // 0x00587d84: jal 0x5860c0
    a0 = *(uint8_t*)((s3) + 2);                                 // 0x00587d88: lbu $a0, 2($s3)
    v0 = 3;                                                     // 0x00587d8c: addiu $v0, $zero, 3
label_0x587d90:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00587d90: ld $ra, 0x60($sp)
label_0x587d94:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00587d94: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00587d98: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00587d9c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00587da0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00587da4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587da8: lq $s0, 0($sp)
    return;                                                     // 0x00587dac: jr $ra
    sp = sp + 0x70;                                             // 0x00587db0: addiu $sp, $sp, 0x70
}