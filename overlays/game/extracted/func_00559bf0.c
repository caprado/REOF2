void func_00559bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00559bf0: addiu $sp, $sp, -0x20
    a1 = 0x48 << 16;                                            // 0x00559bf4: lui $a1, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00559bf8: sd $ra, 0x10($sp)
    at = 0x49 << 16;                                            // 0x00559bfc: lui $at, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x00559c00: sq $s0, 0($sp)
    a1 = 0x0047c8e8;  // a1 + -0x3718                           // 0x00559c04: addiu $a1, $a1, -0x3718
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x00559c08: lbu $a3, 0x12bd($at)
    v1 = 0x400 << 16;                                           // 0x00559c0c: lui $v1, 0x400
    a2 = a3 << 4;                                               // 0x00559c10: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x00559c14: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x00559c18: sll $a2, $a2, 8
    a1 = a1 + a2;                                               // 0x00559c1c: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x00559c20: lw $a1, 0($a1)
    v1 = a1 & v1;                                               // 0x00559c24: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x559c38;                           // 0x00559c28: beqz $v1, 0x559c38
    s0 = a0 + 0x60;                                             // 0x00559c2c: addiu $s0, $a0, 0x60
    v1 = 4;                                                     // 0x00559c30: addiu $v1, $zero, 4
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00559c34: sb $v1, 4($a0)
label_0x559c38:
    v1 = 4;                                                     // 0x00559c38: addiu $v1, $zero, 4
    *(uint8_t*)((a0) + 3) = v1;                                 // 0x00559c3c: sb $v1, 3($a0)
    a3 = *(int8_t*)((a0) + 4);                                  // 0x00559c40: lb $a3, 4($a0)
    if (a3 == v1) goto label_0x559d5c;                          // 0x00559c44: beq $a3, $v1, 0x559d5c
    at = 0x3b << 16;                                            // 0x00559c48: lui $at, 0x3b
    a2 = 3;                                                     // 0x00559c4c: addiu $a2, $zero, 3
    if (a3 == a2) goto label_0x559d3c;                          // 0x00559c50: beq $a3, $a2, 0x559d3c
    v1 = 2;                                                     // 0x00559c54: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x559cf8;                          // 0x00559c58: beq $a3, $v1, 0x559cf8
    /* nop */                                                   // 0x00559c5c: nop 
    v1 = 1;                                                     // 0x00559c60: addiu $v1, $zero, 1
    if (a3 == v1) goto label_0x559cbc;                          // 0x00559c64: beq $a3, $v1, 0x559cbc
    /* nop */                                                   // 0x00559c68: nop 
    if (a3 == 0) goto label_0x559c7c;                           // 0x00559c6c: beqz $a3, 0x559c7c
    at = 0x49 << 16;                                            // 0x00559c70: lui $at, 0x49
    goto label_0x559da0;                                        // 0x00559c74: b 0x559da0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00559c78: ld $ra, 0x10($sp)
label_0x559c7c:
    v1 = 0x1000 << 16;                                          // 0x00559c7c: lui $v1, 0x1000
    a1 = g_0048fe70;  // Global at 0x0048fe70                   // 0x00559c80: lw $a1, -0x190($at)
    v1 = a1 & v1;                                               // 0x00559c84: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x559d9c;                           // 0x00559c88: beqz $v1, 0x559d9c
    a1 = a3 + 1;                                                // 0x00559c8c: addiu $a1, $a3, 1
    v1 = 0xff;                                                  // 0x00559c90: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x00559c94: sb $a1, 4($a0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x00559c98: lw $a1, 8($s0)
    if (a1 == v1) goto label_0x559cb4;                          // 0x00559c9c: beq $a1, $v1, 0x559cb4
    v1 = 0x28;                                                  // 0x00559ca0: addiu $v1, $zero, 0x28
    a0 = *(uint8_t*)((a0) + 0x68);                              // 0x00559ca4: lbu $a0, 0x68($a0)
    func_005952d0();  // 5952d0                                 // 0x00559ca8: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x00559cac: ori $a1, $zero, 0xffff
    v1 = 0x28;                                                  // 0x00559cb0: addiu $v1, $zero, 0x28
label_0x559cb4:
    goto label_0x559d9c;                                        // 0x00559cb4: b 0x559d9c
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00559cb8: sw $v1, 0x14($s0)
label_0x559cbc:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x00559cbc: lw $v1, 0x14($s0)
    v1 = v1 + -1;                                               // 0x00559cc0: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x559d9c;                           // 0x00559cc4: bnez $v1, 0x559d9c
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00559cc8: sw $v1, 0x14($s0)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x00559ccc: lb $v1, 4($a0)
    v0 = 0x23;                                                  // 0x00559cd0: addiu $v0, $zero, 0x23
    v1 = v1 + 1;                                                // 0x00559cd4: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00559cd8: sb $v1, 4($a0)
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x00559cdc: sw $v0, 0x14($s0)
    *(uint32_t*)((a0) + 0x68) = a2;                             // 0x00559ce0: sw $a2, 0x68($a0)
    a0 = *(uint8_t*)((a0) + 0x68);                              // 0x00559ce4: lbu $a0, 0x68($a0)
    func_005952d0();  // 5952d0                                 // 0x00559ce8: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x00559cec: ori $a1, $zero, 0xffff
    goto label_0x559d9c;                                        // 0x00559cf0: b 0x559d9c
    /* nop */                                                   // 0x00559cf4: nop 
label_0x559cf8:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x00559cf8: lw $v1, 0x14($s0)
    v1 = v1 + -1;                                               // 0x00559cfc: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x559d9c;                           // 0x00559d00: bnez $v1, 0x559d9c
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00559d04: sw $v1, 0x14($s0)
    a2 = *(int8_t*)((a0) + 4);                                  // 0x00559d08: lb $a2, 4($a0)
    a1 = 0x4b;                                                  // 0x00559d0c: addiu $a1, $zero, 0x4b
    v1 = 0xff;                                                  // 0x00559d10: addiu $v1, $zero, 0xff
    a2 = a2 + 1;                                                // 0x00559d14: addiu $a2, $a2, 1
    *(uint8_t*)((a0) + 4) = a2;                                 // 0x00559d18: sb $a2, 4($a0)
    *(uint32_t*)((s0) + 0x14) = a1;                             // 0x00559d1c: sw $a1, 0x14($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00559d20: lw $a0, 0xc($s0)
    if (a0 == v1) goto label_0x559d9c;                          // 0x00559d24: beq $a0, $v1, 0x559d9c
    a1 = 0x3c;                                                  // 0x00559d28: addiu $a1, $zero, 0x3c
    func_00579000();  // 579000                                 // 0x00559d2c: jal 0x579000
    /* nop */                                                   // 0x00559d30: nop 
    goto label_0x559d9c;                                        // 0x00559d34: b 0x559d9c
    /* nop */                                                   // 0x00559d38: nop 
label_0x559d3c:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x00559d3c: lw $v1, 0x14($s0)
    v1 = v1 + -1;                                               // 0x00559d40: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x559d9c;                           // 0x00559d44: bnez $v1, 0x559d9c
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00559d48: sw $v1, 0x14($s0)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x00559d4c: lb $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x00559d50: addiu $v1, $v1, 1
    goto label_0x559d9c;                                        // 0x00559d54: b 0x559d9c
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00559d58: sb $v1, 4($a0)
label_0x559d5c:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00559d5c: lw $v0, 8($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00559d60: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x559d94;                          // 0x00559d64: bne $v1, $v0, 0x559d94
    v0 = v1 << 4;                                               // 0x00559d68: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x00559d6c: lui $at, 0x3b
    a1 = v0 + v1;                                               // 0x00559d70: addu $a1, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x00559d74: sh $zero, 0x31d6($at)
    v1 = a1 << 2;                                               // 0x00559d78: sll $v1, $a1, 2
    v0 = 0x3b << 16;                                            // 0x00559d7c: lui $v0, 0x3b
    v1 = v1 - a1;                                               // 0x00559d80: subu $v1, $v1, $a1
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x00559d84: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x00559d88: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00559d8c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x00559d90: sb $zero, 0($v0)
label_0x559d94:
    func_0058e1a0();  // 58e1a0                                 // 0x00559d94: jal 0x58e1a0
    /* nop */                                                   // 0x00559d98: nop 
label_0x559d9c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00559d9c: ld $ra, 0x10($sp)
label_0x559da0:
    s0 = *(vec128_t*)(sp);                                      // 0x00559da0: lq $s0, 0($sp)
    return;                                                     // 0x00559da4: jr $ra
    sp = sp + 0x20;                                             // 0x00559da8: addiu $sp, $sp, 0x20
}