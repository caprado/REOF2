void func_00567b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00567b10: addiu $sp, $sp, -0x30
    v0 = a0 & 0xffff;                                           // 0x00567b14: andi $v0, $a0, 0xffff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00567b18: sd $ra, 0x20($sp)
    at = 6 << 16;                                               // 0x00567b1c: lui $at, 6
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00567b20: sq $s1, 0x10($sp)
    v1 = 2;                                                     // 0x00567b24: addiu $v1, $zero, 2
    s1 = a0;                                                    // 0x00567b28: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00567b2c: sq $s0, 0($sp)
    a0 = v0 << 2;                                               // 0x00567b30: sll $a0, $v0, 2
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567b34: lw $v0, -0x5d98($gp)
    a0 = a0 + v0;                                               // 0x00567b38: addu $a0, $a0, $v0
    at = a0 + at;                                               // 0x00567b3c: addu $at, $a0, $at
    t0 = *(int32_t*)((at) + -0x40);                             // 0x00567b40: lw $t0, -0x40($at)
    a3 = *(uint8_t*)((t0) + 2);                                 // 0x00567b44: lbu $a3, 2($t0)
    if (a3 == v1) goto label_0x567cc0;                          // 0x00567b48: beq $a3, $v1, 0x567cc0
    s0 = a1;                                                    // 0x00567b4c: move $s0, $a1
    v1 = 0xc;                                                   // 0x00567b50: addiu $v1, $zero, 0xc
    if (a3 == v1) goto label_0x567c84;                          // 0x00567b54: beq $a3, $v1, 0x567c84
    at = 7 << 16;                                               // 0x00567b58: lui $at, 7
    a2 = 0xb;                                                   // 0x00567b5c: addiu $a2, $zero, 0xb
    if (a3 == a2) goto label_0x567c80;                          // 0x00567b60: beq $a3, $a2, 0x567c80
    v1 = 7;                                                     // 0x00567b64: addiu $v1, $zero, 7
    if (a3 == v1) goto label_0x567c80;                          // 0x00567b68: beq $a3, $v1, 0x567c80
    /* nop */                                                   // 0x00567b6c: nop 
    v1 = 6;                                                     // 0x00567b70: addiu $v1, $zero, 6
    if (a3 == v1) goto label_0x567c80;                          // 0x00567b74: beq $a3, $v1, 0x567c80
    a1 = 5;                                                     // 0x00567b78: addiu $a1, $zero, 5
    if (a3 == a1) goto label_0x567c80;                          // 0x00567b7c: beq $a3, $a1, 0x567c80
    v1 = 4;                                                     // 0x00567b80: addiu $v1, $zero, 4
    if (a3 == v1) goto label_0x567c80;                          // 0x00567b84: beq $a3, $v1, 0x567c80
    a0 = 3;                                                     // 0x00567b88: addiu $a0, $zero, 3
    if (a3 == a0) goto label_0x567c80;                          // 0x00567b8c: beq $a3, $a0, 0x567c80
    v1 = 8;                                                     // 0x00567b90: addiu $v1, $zero, 8
    if (a3 == v1) goto label_0x567c6c;                          // 0x00567b94: beq $a3, $v1, 0x567c6c
    /* nop */                                                   // 0x00567b98: nop 
    v1 = 0x12;                                                  // 0x00567b9c: addiu $v1, $zero, 0x12
    if (a3 == v1) goto label_0x567c20;                          // 0x00567ba0: beq $a3, $v1, 0x567c20
    v1 = 0x11;                                                  // 0x00567ba4: addiu $v1, $zero, 0x11
    if (a3 == v1) goto label_0x567c20;                          // 0x00567ba8: beq $a3, $v1, 0x567c20
    /* nop */                                                   // 0x00567bac: nop 
    v1 = 0xd;                                                   // 0x00567bb0: addiu $v1, $zero, 0xd
    if (a3 == v1) goto label_0x567bc4;                          // 0x00567bb4: beq $a3, $v1, 0x567bc4
    /* nop */                                                   // 0x00567bb8: nop 
    goto label_0x567d3c;                                        // 0x00567bbc: b 0x567d3c
    v0 = 0;                                                     // 0x00567bc0: move $v0, $zero
label_0x567bc4:
    v1 = *(uint8_t*)(t0);                                       // 0x00567bc4: lbu $v1, 0($t0)
    if (v1 == a1) goto label_0x567be0;                          // 0x00567bc8: beq $v1, $a1, 0x567be0
    at = 7 << 16;                                               // 0x00567bcc: lui $at, 7
    if (v1 == a0) goto label_0x567be0;                          // 0x00567bd0: beq $v1, $a0, 0x567be0
    /* nop */                                                   // 0x00567bd4: nop 
    goto label_0x567c18;                                        // 0x00567bd8: b 0x567c18
    v0 = 0;                                                     // 0x00567bdc: move $v0, $zero
label_0x567be0:
    v1 = 1;                                                     // 0x00567be0: addiu $v1, $zero, 1
    at = v0 + at;                                               // 0x00567be4: addu $at, $v0, $at
    if (s0 == 0) goto label_0x567bf8;                           // 0x00567be8: beqz $s0, 0x567bf8
    *(uint8_t*)((at) + -0x7178) = v1;                           // 0x00567bec: sb $v1, -0x7178($at)
    func_0058d380();  // 58d380                                 // 0x00567bf0: jal 0x58d380
    /* nop */                                                   // 0x00567bf4: nop 
label_0x567bf8:
    a0 = s1;                                                    // 0x00567bf8: move $a0, $s1
    func_00567370();  // 567370                                 // 0x00567bfc: jal 0x567370
    a1 = s0;                                                    // 0x00567c00: move $a1, $s0
    if (v0 == 0) goto label_0x567c14;                           // 0x00567c04: beqz $v0, 0x567c14
    /* nop */                                                   // 0x00567c08: nop 
    goto label_0x567d3c;                                        // 0x00567c0c: b 0x567d3c
    v0 = 1;                                                     // 0x00567c10: addiu $v0, $zero, 1
label_0x567c14:
    v0 = 0;                                                     // 0x00567c14: move $v0, $zero
label_0x567c18:
    goto label_0x567d40;                                        // 0x00567c18: b 0x567d40
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00567c1c: ld $ra, 0x20($sp)
label_0x567c20:
    v1 = *(int32_t*)((t0) + 0x60);                              // 0x00567c20: lw $v1, 0x60($t0)
    v1 = *(uint8_t*)(v1);                                       // 0x00567c24: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x567c64;                           // 0x00567c28: beqz $v1, 0x567c64
    at = 7 << 16;                                               // 0x00567c2c: lui $at, 7
    v1 = 1;                                                     // 0x00567c30: addiu $v1, $zero, 1
    at = v0 + at;                                               // 0x00567c34: addu $at, $v0, $at
    if (s0 == 0) goto label_0x567c48;                           // 0x00567c38: beqz $s0, 0x567c48
    *(uint8_t*)((at) + -0x7178) = v1;                           // 0x00567c3c: sb $v1, -0x7178($at)
    func_0058d380();  // 58d380                                 // 0x00567c40: jal 0x58d380
    /* nop */                                                   // 0x00567c44: nop 
label_0x567c48:
    a0 = s1;                                                    // 0x00567c48: move $a0, $s1
    func_00567370();  // 567370                                 // 0x00567c4c: jal 0x567370
    a1 = s0;                                                    // 0x00567c50: move $a1, $s0
    if (v0 == 0) goto label_0x567c64;                           // 0x00567c54: beqz $v0, 0x567c64
    /* nop */                                                   // 0x00567c58: nop 
    goto label_0x567d3c;                                        // 0x00567c5c: b 0x567d3c
    v0 = 1;                                                     // 0x00567c60: addiu $v0, $zero, 1
label_0x567c64:
    goto label_0x567d3c;                                        // 0x00567c64: b 0x567d3c
    v0 = 0;                                                     // 0x00567c68: move $v0, $zero
label_0x567c6c:
    v1 = *(uint8_t*)(t0);                                       // 0x00567c6c: lbu $v1, 0($t0)
    if (v1 == a2) goto label_0x567c80;                          // 0x00567c70: beq $v1, $a2, 0x567c80
    /* nop */                                                   // 0x00567c74: nop 
    goto label_0x567d3c;                                        // 0x00567c78: b 0x567d3c
    v0 = 0;                                                     // 0x00567c7c: move $v0, $zero
label_0x567c80:
    at = 7 << 16;                                               // 0x00567c80: lui $at, 7
label_0x567c84:
    v1 = 1;                                                     // 0x00567c84: addiu $v1, $zero, 1
    at = v0 + at;                                               // 0x00567c88: addu $at, $v0, $at
    if (s0 == 0) goto label_0x567c9c;                           // 0x00567c8c: beqz $s0, 0x567c9c
    *(uint8_t*)((at) + -0x7178) = v1;                           // 0x00567c90: sb $v1, -0x7178($at)
    func_0058d380();  // 58d380                                 // 0x00567c94: jal 0x58d380
    /* nop */                                                   // 0x00567c98: nop 
label_0x567c9c:
    a0 = s1;                                                    // 0x00567c9c: move $a0, $s1
    func_00567370();  // 567370                                 // 0x00567ca0: jal 0x567370
    a1 = s0;                                                    // 0x00567ca4: move $a1, $s0
    if (v0 == 0) goto label_0x567cb8;                           // 0x00567ca8: beqz $v0, 0x567cb8
    /* nop */                                                   // 0x00567cac: nop 
    goto label_0x567d3c;                                        // 0x00567cb0: b 0x567d3c
    v0 = 1;                                                     // 0x00567cb4: addiu $v0, $zero, 1
label_0x567cb8:
    goto label_0x567d3c;                                        // 0x00567cb8: b 0x567d3c
    v0 = 0;                                                     // 0x00567cbc: move $v0, $zero
label_0x567cc0:
    at = 6 << 16;                                               // 0x00567cc0: lui $at, 6
    at = a0 + at;                                               // 0x00567cc4: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x44);                             // 0x00567cc8: lw $v1, -0x44($at)
    if (v1 == 0) goto label_0x567cfc;                           // 0x00567ccc: beqz $v1, 0x567cfc
    /* nop */                                                   // 0x00567cd0: nop 
    v0 = *(uint8_t*)(v1);                                       // 0x00567cd4: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x567cfc;                           // 0x00567cd8: beqz $v0, 0x567cfc
    /* nop */                                                   // 0x00567cdc: nop 
    a1 = *(int32_t*)((t0) + 0x60);                              // 0x00567ce0: lw $a1, 0x60($t0)
    func_0010ab20();  // 10ab20                                 // 0x00567ce4: jal 0x10ab20
    a0 = *(int32_t*)((v1) + 0x60);                              // 0x00567ce8: lw $a0, 0x60($v1)
    if (v0 != 0) goto label_0x567cfc;                           // 0x00567cec: bnez $v0, 0x567cfc
    /* nop */                                                   // 0x00567cf0: nop 
    goto label_0x567d3c;                                        // 0x00567cf4: b 0x567d3c
    v0 = 0;                                                     // 0x00567cf8: move $v0, $zero
label_0x567cfc:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567cfc: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00567d00: lui $at, 7
    v1 = 1;                                                     // 0x00567d04: addiu $v1, $zero, 1
    at = v0 + at;                                               // 0x00567d08: addu $at, $v0, $at
    if (s0 == 0) goto label_0x567d1c;                           // 0x00567d0c: beqz $s0, 0x567d1c
    *(uint8_t*)((at) + -0x7178) = v1;                           // 0x00567d10: sb $v1, -0x7178($at)
    func_0058d380();  // 58d380                                 // 0x00567d14: jal 0x58d380
    /* nop */                                                   // 0x00567d18: nop 
label_0x567d1c:
    a0 = s1;                                                    // 0x00567d1c: move $a0, $s1
    func_00567370();  // 567370                                 // 0x00567d20: jal 0x567370
    a1 = s0;                                                    // 0x00567d24: move $a1, $s0
    if (v0 == 0) goto label_0x567d38;                           // 0x00567d28: beqz $v0, 0x567d38
    /* nop */                                                   // 0x00567d2c: nop 
    goto label_0x567d3c;                                        // 0x00567d30: b 0x567d3c
    v0 = 1;                                                     // 0x00567d34: addiu $v0, $zero, 1
label_0x567d38:
    v0 = 0;                                                     // 0x00567d38: move $v0, $zero
label_0x567d3c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00567d3c: ld $ra, 0x20($sp)
label_0x567d40:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00567d40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00567d44: lq $s0, 0($sp)
    return;                                                     // 0x00567d48: jr $ra
    sp = sp + 0x30;                                             // 0x00567d4c: addiu $sp, $sp, 0x30
}