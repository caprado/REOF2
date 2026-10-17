void func_00682bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00682bc0: addiu $sp, $sp, -0x40
    v0 = 1;                                                     // 0x00682bc4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00682bc8: sd $ra, 0x10($sp)
    v1 = 4;                                                     // 0x00682bcc: addiu $v1, $zero, 4
    *(vec128_t*)(sp) = s0;                                      // 0x00682bd0: sq $s0, 0($sp)
    a1 = sp + 0x30;                                             // 0x00682bd4: addiu $a1, $sp, 0x30
    *(uint8_t*)((a0) + 0xc9e) = v0;                             // 0x00682bd8: sb $v0, 0xc9e($a0)
    s0 = a0;                                                    // 0x00682bdc: move $s0, $a0
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00682be0: sh $v1, 0x546($a0)
    v0 = 0x428c << 16;                                          // 0x00682be4: lui $v0, 0x428c
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x00682be8: sw $v0, 0x38($sp)
    a2 = sp + 0x20;                                             // 0x00682bec: addiu $a2, $sp, 0x20
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x00682bf0: sw $zero, 0x30($sp)
    func_00611cf0();  // 611cf0                                 // 0x00682bf4: jal 0x611cf0
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x00682bf8: sw $zero, 0x34($sp)
    a0 = sp + 0x30;                                             // 0x00682bfc: addiu $a0, $sp, 0x30
    a1 = s0 + 0x38;                                             // 0x00682c00: addiu $a1, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x00682c04: jal 0x3434f0
    a2 = sp + 0x20;                                             // 0x00682c08: addiu $a2, $sp, 0x20
    v0 = 0x4248 << 16;                                          // 0x00682c0c: lui $v0, 0x4248
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x00682c10: sb $zero, 0xab8($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00682c14: mtc1 $v0, $f12
    a0 = sp + 0x30;                                             // 0x00682c18: addiu $a0, $sp, 0x30
    a1 = s0;                                                    // 0x00682c1c: move $a1, $s0
    a2 = 4;                                                     // 0x00682c20: addiu $a2, $zero, 4
    func_005ae270();  // 5ae270                                 // 0x00682c24: jal 0x5ae270
    *(uint8_t*)((s0) + 0xab9) = 0;                              // 0x00682c28: sb $zero, 0xab9($s0)
    func_00550c80();  // 550c80                                 // 0x00682c2c: jal 0x550c80
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00682c30: lbu $a0, 0xad0($s0)
    v1 = *(uint8_t*)((s0) + 0xab8);                             // 0x00682c34: lbu $v1, 0xab8($s0)
    if (v1 == 0) goto label_0x682d3c;                           // 0x00682c38: beqz $v1, 0x682d3c
    v1 = 1;                                                     // 0x00682c3c: addiu $v1, $zero, 1
    a2 = *(uint8_t*)((s0) + 0xab9);                             // 0x00682c40: lbu $a2, 0xab9($s0)
    v1 = 0x28;                                                  // 0x00682c44: addiu $v1, $zero, 0x28
    if (a2 == v1) goto label_0x682d30;                          // 0x00682c48: beq $a2, $v1, 0x682d30
    v1 = 0x27;                                                  // 0x00682c4c: addiu $v1, $zero, 0x27
    if (a2 == v1) goto label_0x682d30;                          // 0x00682c50: beq $a2, $v1, 0x682d30
    /* nop */                                                   // 0x00682c54: nop 
    v1 = 6;                                                     // 0x00682c58: addiu $v1, $zero, 6
    if (a2 == v1) goto label_0x682d30;                          // 0x00682c5c: beq $a2, $v1, 0x682d30
    v1 = 5;                                                     // 0x00682c60: addiu $v1, $zero, 5
    if (a2 == v1) goto label_0x682d30;                          // 0x00682c64: beq $a2, $v1, 0x682d30
    /* nop */                                                   // 0x00682c68: nop 
    v1 = 4;                                                     // 0x00682c6c: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x682d30;                          // 0x00682c70: beq $a2, $v1, 0x682d30
    v1 = 2;                                                     // 0x00682c74: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x682d30;                          // 0x00682c78: beq $a2, $v1, 0x682d30
    a0 = 3;                                                     // 0x00682c7c: addiu $a0, $zero, 3
    if (a2 == a0) goto label_0x682d30;                          // 0x00682c80: beq $a2, $a0, 0x682d30
    a1 = 1;                                                     // 0x00682c84: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x682d30;                          // 0x00682c88: beq $a2, $a1, 0x682d30
    v1 = 0x29;                                                  // 0x00682c8c: addiu $v1, $zero, 0x29
    if (a2 == v1) goto label_0x682cd8;                          // 0x00682c90: beq $a2, $v1, 0x682cd8
    /* nop */                                                   // 0x00682c94: nop 
    v1 = 0x1a;                                                  // 0x00682c98: addiu $v1, $zero, 0x1a
    if (a2 == v1) goto label_0x682cdc;                          // 0x00682c9c: beq $a2, $v1, 0x682cdc
    v1 = 4;                                                     // 0x00682ca0: addiu $v1, $zero, 4
    v0 = 7;                                                     // 0x00682ca4: addiu $v0, $zero, 7
    if (a2 == v0) goto label_0x682cd0;                          // 0x00682ca8: beq $a2, $v0, 0x682cd0
    /* nop */                                                   // 0x00682cac: nop 
    if (a2 == 0) goto label_0x682cc0;                           // 0x00682cb0: beqz $a2, 0x682cc0
    a0 = s0;                                                    // 0x00682cb4: move $a0, $s0
    goto label_0x682d5c;                                        // 0x00682cb8: b 0x682d5c
    v0 = 0x40a0 << 16;                                          // 0x00682cbc: lui $v0, 0x40a0
label_0x682cc0:
    func_00685980();  // 685980                                 // 0x00682cc0: jal 0x685980
    a2 = 0;                                                     // 0x00682cc4: move $a2, $zero
    goto label_0x682d78;                                        // 0x00682cc8: b 0x682d78
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00682ccc: ld $ra, 0x10($sp)
label_0x682cd0:
    goto label_0x682d58;                                        // 0x00682cd0: b 0x682d58
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00682cd4: sb $a0, 0xa($s0)
label_0x682cd8:
    v1 = 4;                                                     // 0x00682cd8: addiu $v1, $zero, 4
label_0x682cdc:
    if (v0 == v1) goto label_0x682d1c;                          // 0x00682cdc: beq $v0, $v1, 0x682d1c
    v1 = 5;                                                     // 0x00682ce0: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x682d14;                          // 0x00682ce4: beq $v0, $v1, 0x682d14
    /* nop */                                                   // 0x00682ce8: nop 
    v1 = 6;                                                     // 0x00682cec: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x682d08;                          // 0x00682cf0: beq $v0, $v1, 0x682d08
    v1 = 1;                                                     // 0x00682cf4: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x682d08;                          // 0x00682cf8: beq $v0, $v1, 0x682d08
    /* nop */                                                   // 0x00682cfc: nop 
    goto label_0x682d28;                                        // 0x00682d00: b 0x682d28
    v0 = 9;                                                     // 0x00682d04: addiu $v0, $zero, 9
label_0x682d08:
    v0 = 3;                                                     // 0x00682d08: addiu $v0, $zero, 3
    goto label_0x682d58;                                        // 0x00682d0c: b 0x682d58
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00682d10: sb $v0, 0xa($s0)
label_0x682d14:
    goto label_0x682d58;                                        // 0x00682d14: b 0x682d58
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00682d18: sb $v1, 0xa($s0)
label_0x682d1c:
    v0 = 7;                                                     // 0x00682d1c: addiu $v0, $zero, 7
    goto label_0x682d58;                                        // 0x00682d20: b 0x682d58
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00682d24: sb $v0, 0xa($s0)
label_0x682d28:
    goto label_0x682d58;                                        // 0x00682d28: b 0x682d58
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00682d2c: sb $v0, 0xa($s0)
label_0x682d30:
    v0 = 9;                                                     // 0x00682d30: addiu $v0, $zero, 9
    goto label_0x682d58;                                        // 0x00682d34: b 0x682d58
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00682d38: sb $v0, 0xa($s0)
label_0x682d3c:
    if (v0 == v1) goto label_0x682d50;                          // 0x00682d3c: beq $v0, $v1, 0x682d50
    /* nop */                                                   // 0x00682d40: nop 
    v1 = 6;                                                     // 0x00682d44: addiu $v1, $zero, 6
    if (v0 != v1) goto label_0x682d58;                          // 0x00682d48: bne $v0, $v1, 0x682d58
    /* nop */                                                   // 0x00682d4c: nop 
label_0x682d50:
    v0 = 3;                                                     // 0x00682d50: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00682d54: sb $v0, 0xa($s0)
label_0x682d58:
    v0 = 0x40a0 << 16;                                          // 0x00682d58: lui $v0, 0x40a0
label_0x682d5c:
    a2 = 0x72 << 16;                                            // 0x00682d5c: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00682d60: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x00682d64: move $a0, $s0
    a1 = s0 + 0xd60;                                            // 0x00682d68: addiu $a1, $s0, 0xd60
    func_00615db0();  // 615db0                                 // 0x00682d6c: jal 0x615db0
    a2 = 0x007267c8;  // a2 + 0x67c8                            // 0x00682d70: addiu $a2, $a2, 0x67c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00682d74: ld $ra, 0x10($sp)
label_0x682d78:
    s0 = *(vec128_t*)(sp);                                      // 0x00682d78: lq $s0, 0($sp)
    return;                                                     // 0x00682d7c: jr $ra
    sp = sp + 0x40;                                             // 0x00682d80: addiu $sp, $sp, 0x40
}