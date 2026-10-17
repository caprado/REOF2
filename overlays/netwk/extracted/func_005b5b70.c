void func_005b5b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b5b70: addiu $sp, $sp, -0x30
    v0 = 4;                                                     // 0x005b5b74: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b5b78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b5b7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b5b80: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b5b84: move $s1, $a0
    v1 = *(int8_t*)((a1) + 1);                                  // 0x005b5b88: lb $v1, 1($a1)
    if (v1 == v0) goto label_0x5b5cb8;                          // 0x005b5b8c: beq $v1, $v0, 0x5b5cb8
    s0 = a1;                                                    // 0x005b5b90: move $s0, $a1
    v0 = 3;                                                     // 0x005b5b94: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5b5c8c;                          // 0x005b5b98: beq $v1, $v0, 0x5b5c8c
    v0 = 2;                                                     // 0x005b5b9c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5b5c0c;                          // 0x005b5ba0: beq $v1, $v0, 0x5b5c0c
    a0 = 0x20;                                                  // 0x005b5ba4: addiu $a0, $zero, 0x20
    a2 = 1;                                                     // 0x005b5ba8: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x5b5bec;                          // 0x005b5bac: beq $v1, $a2, 0x5b5bec
    /* nop */                                                   // 0x005b5bb0: nop 
    if (v1 == 0) goto label_0x5b5bc4;                           // 0x005b5bb4: beqz $v1, 0x5b5bc4
    /* nop */                                                   // 0x005b5bb8: nop 
    goto label_0x5b5d00;                                        // 0x005b5bbc: b 0x5b5d00
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b5bc0: ld $ra, 0x20($sp)
label_0x5b5bc4:
    v1 = v1 + 1;                                                // 0x005b5bc4: addiu $v1, $v1, 1
    v0 = 0x10;                                                  // 0x005b5bc8: addiu $v0, $zero, 0x10
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005b5bcc: sb $v1, 1($s0)
    a0 = 0x21;                                                  // 0x005b5bd0: addiu $a0, $zero, 0x21
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005b5bd4: sw $v0, 0x18($s0)
    a1 = s0 + 0xb;                                              // 0x005b5bd8: addiu $a1, $s0, 0xb
    func_00550230();  // 550230                                 // 0x005b5bdc: jal 0x550230
    *(uint8_t*)((s0) + 0xb) = a2;                               // 0x005b5be0: sb $a2, 0xb($s0)
    goto label_0x5b5cfc;                                        // 0x005b5be4: b 0x5b5cfc
    /* nop */                                                   // 0x005b5be8: nop 
label_0x5b5bec:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005b5bec: lw $v0, 0x18($s0)
    v0 = v0 + -1;                                               // 0x005b5bf0: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x5b5cfc;                           // 0x005b5bf4: bgez $v0, 0x5b5cfc
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005b5bf8: sw $v0, 0x18($s0)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005b5bfc: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005b5c00: addiu $v0, $v0, 1
    goto label_0x5b5cfc;                                        // 0x005b5c04: b 0x5b5cfc
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005b5c08: sb $v0, 1($s0)
label_0x5b5c0c:
    func_00548290();  // 548290                                 // 0x005b5c0c: jal 0x548290
    /* nop */                                                   // 0x005b5c10: nop 
    if (v0 == 0) goto label_0x5b5c44;                           // 0x005b5c14: beqz $v0, 0x5b5c44
    a0 = 0x10;                                                  // 0x005b5c18: addiu $a0, $zero, 0x10
    func_001b8010();  // 1b8010                                 // 0x005b5c1c: jal 0x1b8010
    a0 = 1;                                                     // 0x005b5c20: addiu $a0, $zero, 1
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005b5c24: lb $a0, 1($s0)
    v1 = 1;                                                     // 0x005b5c28: addiu $v1, $zero, 1
    v0 = 0x10;                                                  // 0x005b5c2c: addiu $v0, $zero, 0x10
    a0 = a0 + 1;                                                // 0x005b5c30: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x005b5c34: sb $a0, 1($s0)
    *(uint8_t*)((s1) + 0x43f) = v1;                             // 0x005b5c38: sb $v1, 0x43f($s1)
    goto label_0x5b5cfc;                                        // 0x005b5c3c: b 0x5b5cfc
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005b5c40: sw $v0, 0x18($s0)
label_0x5b5c44:
    func_00548290();  // 548290                                 // 0x005b5c44: jal 0x548290
    /* nop */                                                   // 0x005b5c48: nop 
    if (v0 == 0) goto label_0x5b5c78;                           // 0x005b5c4c: beqz $v0, 0x5b5c78
    a0 = s0 + 0xb;                                              // 0x005b5c50: addiu $a0, $s0, 0xb
    func_001b8010();  // 1b8010                                 // 0x005b5c54: jal 0x1b8010
    a0 = 2;                                                     // 0x005b5c58: addiu $a0, $zero, 2
    v0 = 2;                                                     // 0x005b5c5c: addiu $v0, $zero, 2
    a0 = 0x4c;                                                  // 0x005b5c60: addiu $a0, $zero, 0x4c
    *(uint8_t*)(s0) = v0;                                       // 0x005b5c64: sb $v0, 0($s0)
    func_00550570();  // 550570                                 // 0x005b5c68: jal 0x550570
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b5c6c: sb $zero, 1($s0)
    goto label_0x5b5cfc;                                        // 0x005b5c70: b 0x5b5cfc
    /* nop */                                                   // 0x005b5c74: nop 
label_0x5b5c78:
    a1 = 1;                                                     // 0x005b5c78: addiu $a1, $zero, 1
    func_005477b0();  // 5477b0                                 // 0x005b5c7c: jal 0x5477b0
    a2 = 3;                                                     // 0x005b5c80: addiu $a2, $zero, 3
    goto label_0x5b5cfc;                                        // 0x005b5c84: b 0x5b5cfc
    /* nop */                                                   // 0x005b5c88: nop 
label_0x5b5c8c:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005b5c8c: lw $v0, 0x18($s0)
    v0 = v0 + -1;                                               // 0x005b5c90: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x5b5cfc;                           // 0x005b5c94: bgez $v0, 0x5b5cfc
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005b5c98: sw $v0, 0x18($s0)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005b5c9c: lb $v0, 1($s0)
    a0 = 0x4c;                                                  // 0x005b5ca0: addiu $a0, $zero, 0x4c
    v0 = v0 + 1;                                                // 0x005b5ca4: addiu $v0, $v0, 1
    func_00550570();  // 550570                                 // 0x005b5ca8: jal 0x550570
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005b5cac: sb $v0, 1($s0)
    goto label_0x5b5cfc;                                        // 0x005b5cb0: b 0x5b5cfc
    /* nop */                                                   // 0x005b5cb4: nop 
label_0x5b5cb8:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005b5cb8: lw $v0, 0x18($s0)
    v0 = v0 + -1;                                               // 0x005b5cbc: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x5b5cfc;                           // 0x005b5cc0: bgez $v0, 0x5b5cfc
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005b5cc4: sw $v0, 0x18($s0)
    v0 = *(int8_t*)((s0) + 0xb);                                // 0x005b5cc8: lb $v0, 0xb($s0)
    if (v0 != 0) goto label_0x5b5cf4;                           // 0x005b5ccc: bnez $v0, 0x5b5cf4
    v0 = 2;                                                     // 0x005b5cd0: addiu $v0, $zero, 2
    a0 = 2;                                                     // 0x005b5cd4: addiu $a0, $zero, 2
    *(uint8_t*)(s0) = a0;                                       // 0x005b5cd8: sb $a0, 0($s0)
    func_001b8010();  // 1b8010                                 // 0x005b5cdc: jal 0x1b8010
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x005b5ce0: sb $a0, 1($s0)
    *(uint8_t*)((s1) + 0x454) = 0;                              // 0x005b5ce4: sb $zero, 0x454($s1)
    v0 = 8;                                                     // 0x005b5ce8: addiu $v0, $zero, 8
    goto label_0x5b5cfc;                                        // 0x005b5cec: b 0x5b5cfc
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005b5cf0: sw $v0, 0x18($s0)
label_0x5b5cf4:
    *(uint8_t*)(s0) = v0;                                       // 0x005b5cf4: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b5cf8: sb $zero, 1($s0)
label_0x5b5cfc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b5cfc: ld $ra, 0x20($sp)
label_0x5b5d00:
    v0 = -1;                                                    // 0x005b5d00: addiu $v0, $zero, -1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b5d04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b5d08: lq $s0, 0($sp)
    return;                                                     // 0x005b5d0c: jr $ra
    sp = sp + 0x30;                                             // 0x005b5d10: addiu $sp, $sp, 0x30
}