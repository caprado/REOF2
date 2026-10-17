void func_006c0c88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c0c88: addiu $sp, $sp, -0xb0
    v0 = 1;                                                     // 0x006c0c8c: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006c0c90: sd $s4, 0x80($sp)
    s4 = a0;                                                    // 0x006c0c94: move $s4, $a0
    a0 = sp;                                                    // 0x006c0c98: move $a0, $sp
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x006c0c9c: sd $s1, 0x68($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006c0ca0: sd $s2, 0x70($sp)
    s2 = a3;                                                    // 0x006c0ca4: move $s2, $a3
    *(uint64_t*)((sp) + 0x78) = s3;                             // 0x006c0ca8: sd $s3, 0x78($sp)
    s3 = a1;                                                    // 0x006c0cac: move $s3, $a1
    *(uint64_t*)((sp) + 0x88) = s5;                             // 0x006c0cb0: sd $s5, 0x88($sp)
    s5 = a2;                                                    // 0x006c0cb4: move $s5, $a2
    *(uint64_t*)((sp) + 0x98) = s7;                             // 0x006c0cb8: sd $s7, 0x98($sp)
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006c0cbc: sd $fp, 0xa0($sp)
    *(uint32_t*)((sp) + 0x50) = v0;                             // 0x006c0cc0: sw $v0, 0x50($sp)
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x006c0cc4: sw $v0, 0x54($sp)
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x006c0cc8: sd $s0, 0x60($sp)
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006c0ccc: sd $s6, 0x90($sp)
    *(uint64_t*)((sp) + 0xa8) = ra;                             // 0x006c0cd0: sd $ra, 0xa8($sp)
    func_006bed70();  // 6bed70                                 // 0x006c0cd4: jal 0x6bed70
    s1 = t0;                                                    // 0x006c0cd8: move $s1, $t0
    v0 = sp + 0x10;                                             // 0x006c0cdc: addiu $v0, $sp, 0x10
    *(uint32_t*)((sp) + 0x5c) = 0;                              // 0x006c0ce0: sw $zero, 0x5c($sp)
    func_006bed70();  // 6bed70                                 // 0x006c0ce4: jal 0x6bed70
    a0 = v0;                                                    // 0x006c0ce8: move $a0, $v0
    v1 = sp + 0x20;                                             // 0x006c0cec: addiu $v1, $sp, 0x20
    func_006bed70();  // 6bed70                                 // 0x006c0cf0: jal 0x6bed70
    a0 = v1;                                                    // 0x006c0cf4: move $a0, $v1
    fp = sp + 0x30;                                             // 0x006c0cf8: addiu $fp, $sp, 0x30
    func_006bed70();  // 6bed70                                 // 0x006c0cfc: jal 0x6bed70
    a0 = fp;                                                    // 0x006c0d00: move $a0, $fp
    s7 = sp + 0x40;                                             // 0x006c0d04: addiu $s7, $sp, 0x40
    func_006bed70();  // 6bed70                                 // 0x006c0d08: jal 0x6bed70
    a0 = s7;                                                    // 0x006c0d0c: move $a0, $s7
    goto label_0x6c1100;                                        // 0x006c0d10: b 0x6c1100
    a0 = s4;                                                    // 0x006c0d14: move $a0, $s4
label_0x6c0d18:
    a0 = s4;                                                    // 0x006c0d18: move $a0, $s4
    func_006bd118();  // 6bd118                                 // 0x006c0d1c: jal 0x6bd118
    a1 = v0;                                                    // 0x006c0d20: move $a1, $v0
    s0 = v0;                                                    // 0x006c0d24: move $s0, $v0
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c0d28: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c0d2c: lw $a0, 0x5c($sp)
    *(uint32_t*)((sp) + 0x5c) = 0;                              // 0x006c0d30: sw $zero, 0x5c($sp)
label_0x6c0d34:
    v1 = sp + 0x20;                                             // 0x006c0d34: addiu $v1, $sp, 0x20
    a0 = 1;                                                     // 0x006c0d38: addiu $a0, $zero, 1
    func_006beec8();  // 6beec8                                 // 0x006c0d3c: jal 0x6beec8
    a1 = v1;                                                    // 0x006c0d40: move $a1, $v1
    s0 = v0;                                                    // 0x006c0d44: move $s0, $v0
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c0d48: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c0d4c: lw $a0, 0x5c($sp)
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x006c0d50: lw $v1, 0x28($sp)
    s3 = 1;                                                     // 0x006c0d54: addiu $s3, $zero, 1
    s4 = 1;                                                     // 0x006c0d58: addiu $s4, $zero, 1
    *(uint32_t*)((sp) + 0x24) = s3;                             // 0x006c0d5c: sw $s3, 0x24($sp)
    *(uint64_t*)(v1) = s4;                                      // 0x006c0d60: sd $s4, 0($v1)
    v0 = *(int32_t*)(s5);                                       // 0x006c0d64: lw $v0, 0($s5)
    if (v0 > 0) { v1 = *(int32_t*)((s5) + 8); goto label_0x6c0d8c; }  // 0x006c0d68: bgtzl $v0, 0x6c0d8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0d6c: lw $v1, 8($s5)
    a0 = 1;                                                     // 0x006c0d70: addiu $a0, $zero, 1
    func_006beec8();  // 6beec8                                 // 0x006c0d74: jal 0x6beec8
    a1 = s5;                                                    // 0x006c0d78: move $a1, $s5
    s0 = v0;                                                    // 0x006c0d7c: move $s0, $v0
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c0d80: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c0d84: lw $a0, 0x5c($sp)
    v1 = *(int32_t*)((s5) + 8);                                 // 0x006c0d88: lw $v1, 8($s5)
label_0x6c0d8c:
    *(uint32_t*)((s5) + 4) = s3;                                // 0x006c0d8c: sw $s3, 4($s5)
    *(uint64_t*)(v1) = 0;                                       // 0x006c0d90: sd $zero, 0($v1)
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x006c0d94: lw $a0, 0x58($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006c0d98: lw $v0, 4($a0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006c0d9c: lw $v1, 8($a0)
    v0 = v0 << 3;                                               // 0x006c0da0: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006c0da4: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c0da8: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x6c0e20;                           // 0x006c0dac: bnez $a0, 0x6c0e20
    v0 = sp + 0x10;                                             // 0x006c0db0: addiu $v0, $sp, 0x10
    v0 = *(int32_t*)((s6) + 4);                                 // 0x006c0db4: lw $v0, 4($s6)
    v1 = *(int32_t*)((s6) + 8);                                 // 0x006c0db8: lw $v1, 8($s6)
    v0 = v0 << 3;                                               // 0x006c0dbc: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006c0dc0: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c0dc4: ld $a0, -8($v1)
    if (a0 == 0) goto label_0x6c1178;                           // 0x006c0dc8: beqz $a0, 0x6c1178
    s0 = 0x10a;                                                 // 0x006c0dcc: addiu $s0, $zero, 0x10a
    a0 = s6;                                                    // 0x006c0dd0: move $a0, $s6
    func_006bd118();  // 6bd118                                 // 0x006c0dd4: jal 0x6bd118
    a1 = s1;                                                    // 0x006c0dd8: move $a1, $s1
    s0 = v0;                                                    // 0x006c0ddc: move $s0, $v0
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c0de0: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c0de4: lw $a0, 0x5c($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006c0de8: lw $v0, 0($s2)
    if (v0 > 0) { v0 = *(int32_t*)((s2) + 8); goto label_0x6c0e10; }  // 0x006c0dec: bgtzl $v0, 0x6c0e10
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0df0: lw $v0, 8($s2)
    a0 = 1;                                                     // 0x006c0df4: addiu $a0, $zero, 1
    func_006beec8();  // 6beec8                                 // 0x006c0df8: jal 0x6beec8
    a1 = s2;                                                    // 0x006c0dfc: move $a1, $s2
    s0 = v0;                                                    // 0x006c0e00: move $s0, $v0
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c0e04: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c0e08: lw $a0, 0x5c($sp)
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006c0e0c: lw $v0, 8($s2)
label_0x6c0e10:
    *(uint32_t*)((s2) + 4) = s3;                                // 0x006c0e10: sw $s3, 4($s2)
    goto label_0x6c1178;                                        // 0x006c0e14: b 0x6c1178
    *(uint64_t*)(v0) = s4;                                      // 0x006c0e18: sd $s4, 0($v0)
    /* nop */                                                   // 0x006c0e1c: nop 
label_0x6c0e20:
    a0 = sp;                                                    // 0x006c0e20: move $a0, $sp
    a1 = v0;                                                    // 0x006c0e24: move $a1, $v0
    a2 = s2;                                                    // 0x006c0e28: move $a2, $s2
    func_006bfba8();  // 6bfba8                                 // 0x006c0e2c: jal 0x6bfba8
    a3 = s1;                                                    // 0x006c0e30: move $a3, $s1
    s0 = v0;                                                    // 0x006c0e34: move $s0, $v0
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c0e38: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c0e3c: lw $a0, 0x5c($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c0e40: lw $v0, 4($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006c0e44: lw $v1, 8($s1)
    v0 = v0 << 3;                                               // 0x006c0e48: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006c0e4c: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c0e50: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x6c0e78;                           // 0x006c0e54: bnez $a0, 0x6c0e78
    v1 = sp + 0x20;                                             // 0x006c0e58: addiu $v1, $sp, 0x20
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006c0e5c: lw $v0, 8($s2)
    a1 = s1;                                                    // 0x006c0e60: move $a1, $s1
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x006c0e64: lw $a0, 0x58($sp)
    *(uint32_t*)((s2) + 4) = s3;                                // 0x006c0e68: sw $s3, 4($s2)
    goto label_0x6c10f0;                                        // 0x006c0e6c: b 0x6c10f0
    *(uint64_t*)(v0) = s4;                                      // 0x006c0e70: sd $s4, 0($v0)
    /* nop */                                                   // 0x006c0e74: nop 
label_0x6c0e78:
    a0 = fp;                                                    // 0x006c0e78: move $a0, $fp
    a1 = s7;                                                    // 0x006c0e7c: move $a1, $s7
    a2 = s2;                                                    // 0x006c0e80: move $a2, $s2
    a3 = sp + 0x50;                                             // 0x006c0e84: addiu $a3, $sp, 0x50
    t0 = sp + 0x54;                                             // 0x006c0e88: addiu $t0, $sp, 0x54
    t1 = v1;                                                    // 0x006c0e8c: move $t1, $v1
    func_006c1228();  // 6c1228                                 // 0x006c0e90: jal 0x6c1228
    t2 = s5;                                                    // 0x006c0e94: move $t2, $s5
    a1 = s1;                                                    // 0x006c0e98: move $a1, $s1
    s0 = v0;                                                    // 0x006c0e9c: move $s0, $v0
    v0 = sp + 0x10;                                             // 0x006c0ea0: addiu $v0, $sp, 0x10
    a0 = v0;                                                    // 0x006c0ea4: move $a0, $v0
    a2 = s2;                                                    // 0x006c0ea8: move $a2, $s2
    if (s0 != 0) goto label_0x6c1178;                           // 0x006c0eac: bnez $s0, 0x6c1178
    a3 = sp;                                                    // 0x006c0eb0: move $a3, $sp
    func_006bfba8();  // 6bfba8                                 // 0x006c0eb4: jal 0x6bfba8
    /* nop */                                                   // 0x006c0eb8: nop 
    t4 = 1;                                                     // 0x006c0ebc: addiu $t4, $zero, 1
    v1 = sp + 0x20;                                             // 0x006c0ec0: addiu $v1, $sp, 0x20
    s0 = v0;                                                    // 0x006c0ec4: move $s0, $v0
    a0 = fp;                                                    // 0x006c0ec8: move $a0, $fp
    t1 = v1;                                                    // 0x006c0ecc: move $t1, $v1
    a1 = s7;                                                    // 0x006c0ed0: move $a1, $s7
    a2 = s2;                                                    // 0x006c0ed4: move $a2, $s2
    a3 = sp + 0x50;                                             // 0x006c0ed8: addiu $a3, $sp, 0x50
    t0 = sp + 0x54;                                             // 0x006c0edc: addiu $t0, $sp, 0x54
    if (s0 != 0) goto label_0x6c1178;                           // 0x006c0ee0: bnez $s0, 0x6c1178
    t2 = s5;                                                    // 0x006c0ee4: move $t2, $s5
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c0ee8: lw $v0, 4($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006c0eec: lw $v1, 8($sp)
    v0 = v0 << 3;                                               // 0x006c0ef0: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006c0ef4: addu $v1, $v1, $v0
    t3 = *(int64_t*)((v1) + -8);                                // 0x006c0ef8: ld $t3, -8($v1)
    if (t3 == 0) goto label_0x6c0fcc;                           // 0x006c0efc: beqz $t3, 0x6c0fcc
    /* nop */                                                   // 0x006c0f00: nop 
    func_006c1228();  // 6c1228                                 // 0x006c0f04: jal 0x6c1228
    /* nop */                                                   // 0x006c0f08: nop 
    a0 = s1;                                                    // 0x006c0f0c: move $a0, $s1
    s0 = v0;                                                    // 0x006c0f10: move $s0, $v0
    v0 = sp + 0x10;                                             // 0x006c0f14: addiu $v0, $sp, 0x10
    a1 = sp;                                                    // 0x006c0f18: move $a1, $sp
    a2 = s2;                                                    // 0x006c0f1c: move $a2, $s2
    if (s0 != 0) goto label_0x6c1178;                           // 0x006c0f20: bnez $s0, 0x6c1178
    a3 = v0;                                                    // 0x006c0f24: move $a3, $v0
    func_006bfba8();  // 6bfba8                                 // 0x006c0f28: jal 0x6bfba8
    /* nop */                                                   // 0x006c0f2c: nop 
    t4 = 2;                                                     // 0x006c0f30: addiu $t4, $zero, 2
    v1 = sp + 0x20;                                             // 0x006c0f34: addiu $v1, $sp, 0x20
    s0 = v0;                                                    // 0x006c0f38: move $s0, $v0
    a0 = fp;                                                    // 0x006c0f3c: move $a0, $fp
    t1 = v1;                                                    // 0x006c0f40: move $t1, $v1
    a1 = s7;                                                    // 0x006c0f44: move $a1, $s7
    a2 = s2;                                                    // 0x006c0f48: move $a2, $s2
    a3 = sp + 0x50;                                             // 0x006c0f4c: addiu $a3, $sp, 0x50
    t0 = sp + 0x54;                                             // 0x006c0f50: addiu $t0, $sp, 0x54
    if (s0 != 0) goto label_0x6c1178;                           // 0x006c0f54: bnez $s0, 0x6c1178
    t2 = s5;                                                    // 0x006c0f58: move $t2, $s5
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x006c0f5c: lw $v0, 0x14($sp)
    v1 = *(int32_t*)((sp) + 0x18);                              // 0x006c0f60: lw $v1, 0x18($sp)
    v0 = v0 << 3;                                               // 0x006c0f64: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006c0f68: addu $v1, $v1, $v0
    t3 = *(int64_t*)((v1) + -8);                                // 0x006c0f6c: ld $t3, -8($v1)
    if (t3 == 0) goto label_0x6c0fcc;                           // 0x006c0f70: beqz $t3, 0x6c0fcc
    /* nop */                                                   // 0x006c0f74: nop 
    func_006c1228();  // 6c1228                                 // 0x006c0f78: jal 0x6c1228
    /* nop */                                                   // 0x006c0f7c: nop 
    a2 = s2;                                                    // 0x006c0f80: move $a2, $s2
    s0 = v0;                                                    // 0x006c0f84: move $s0, $v0
    v0 = sp + 0x10;                                             // 0x006c0f88: addiu $v0, $sp, 0x10
    a0 = sp;                                                    // 0x006c0f8c: move $a0, $sp
    a1 = v0;                                                    // 0x006c0f90: move $a1, $v0
    if (s0 != 0) goto label_0x6c1178;                           // 0x006c0f94: bnez $s0, 0x6c1178
    a3 = s1;                                                    // 0x006c0f98: move $a3, $s1
    func_006bfba8();  // 6bfba8                                 // 0x006c0f9c: jal 0x6bfba8
    /* nop */                                                   // 0x006c0fa0: nop 
    s0 = v0;                                                    // 0x006c0fa4: move $s0, $v0
    if (s0 != 0) goto label_0x6c1178;                           // 0x006c0fa8: bnez $s0, 0x6c1178
    t4 = 0;                                                     // 0x006c0fac: move $t4, $zero
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c0fb0: lw $v0, 4($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006c0fb4: lw $v1, 8($s1)
    v0 = v0 << 3;                                               // 0x006c0fb8: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006c0fbc: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c0fc0: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x6c0e78;                           // 0x006c0fc4: bnez $a0, 0x6c0e78
    v1 = sp + 0x20;                                             // 0x006c0fc8: addiu $v1, $sp, 0x20
label_0x6c0fcc:
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c0fcc: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c0fd0: lw $a0, 0x5c($sp)
    if (t4 == 0) goto label_0x6c0ff0;                           // 0x006c0fd4: beqz $t4, 0x6c0ff0
    v0 = 2;                                                     // 0x006c0fd8: addiu $v0, $zero, 2
    if (t4 == v0) goto label_0x6c1008;                          // 0x006c0fdc: beq $t4, $v0, 0x6c1008
    a0 = s5;                                                    // 0x006c0fe0: move $a0, $s5
    goto label_0x6c101c;                                        // 0x006c0fe4: b 0x6c101c
    a1 = s6;                                                    // 0x006c0fe8: move $a1, $s6
    /* nop */                                                   // 0x006c0fec: nop 
label_0x6c0ff0:
    v1 = sp + 0x10;                                             // 0x006c0ff0: addiu $v1, $sp, 0x10
    a1 = s1;                                                    // 0x006c0ff4: move $a1, $s1
    func_006bd118();  // 6bd118                                 // 0x006c0ff8: jal 0x6bd118
    a0 = v1;                                                    // 0x006c0ffc: move $a0, $v1
    goto label_0x6c1018;                                        // 0x006c1000: b 0x6c1018
    a0 = s5;                                                    // 0x006c1004: move $a0, $s5
label_0x6c1008:
    a0 = sp;                                                    // 0x006c1008: move $a0, $sp
    func_006bd118();  // 6bd118                                 // 0x006c100c: jal 0x6bd118
    a1 = s1;                                                    // 0x006c1010: move $a1, $s1
    a0 = s5;                                                    // 0x006c1014: move $a0, $s5
label_0x6c1018:
    a1 = s6;                                                    // 0x006c1018: move $a1, $s6
label_0x6c101c:
    func_006bfa88();  // 6bfa88                                 // 0x006c101c: jal 0x6bfa88
    a2 = fp;                                                    // 0x006c1020: move $a2, $fp
    s0 = v0;                                                    // 0x006c1024: move $s0, $v0
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c1028: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c102c: lw $a0, 0x5c($sp)
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x006c1030: lw $v0, 0x54($sp)
    if (v0 <= 0) goto label_0x6c1060;                           // 0x006c1034: blez $v0, 0x6c1060
    a1 = s1;                                                    // 0x006c1038: move $a1, $s1
    a0 = fp;                                                    // 0x006c103c: move $a0, $fp
    func_006bd490();  // 6bd490                                 // 0x006c1040: jal 0x6bd490
    a2 = s7;                                                    // 0x006c1044: move $a2, $s7
    s0 = v0;                                                    // 0x006c1048: move $s0, $v0
    if (s0 == 0) goto label_0x6c1078;                           // 0x006c104c: beqz $s0, 0x6c1078
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c1050: lw $a0, 0x5c($sp)
    goto label_0x6c117c;                                        // 0x006c1054: b 0x6c117c
    /* nop */                                                   // 0x006c1058: nop 
    /* nop */                                                   // 0x006c105c: nop 
label_0x6c1060:
    a0 = fp;                                                    // 0x006c1060: move $a0, $fp
    func_006bd218();  // 6bd218                                 // 0x006c1064: jal 0x6bd218
    a2 = s7;                                                    // 0x006c1068: move $a2, $s7
    s0 = v0;                                                    // 0x006c106c: move $s0, $v0
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c1070: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c1074: lw $a0, 0x5c($sp)
label_0x6c1078:
    a1 = *(int32_t*)((sp) + 0x58);                              // 0x006c1078: lw $a1, 0x58($sp)
    a0 = s7;                                                    // 0x006c107c: move $a0, $s7
    a2 = s2;                                                    // 0x006c1080: move $a2, $s2
    func_006bfba8();  // 6bfba8                                 // 0x006c1084: jal 0x6bfba8
    a3 = fp;                                                    // 0x006c1088: move $a3, $fp
    s0 = v0;                                                    // 0x006c108c: move $s0, $v0
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c1090: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c1094: lw $a0, 0x5c($sp)
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x006c1098: lw $v0, 0x54($sp)
    if (v0 <= 0) goto label_0x6c10d0;                           // 0x006c109c: blez $v0, 0x6c10d0
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x006c10a0: lw $a0, 0x58($sp)
    a0 = s6;                                                    // 0x006c10a4: move $a0, $s6
    a1 = s2;                                                    // 0x006c10a8: move $a1, $s2
    func_006bd490();  // 6bd490                                 // 0x006c10ac: jal 0x6bd490
    a2 = s7;                                                    // 0x006c10b0: move $a2, $s7
    s0 = v0;                                                    // 0x006c10b4: move $s0, $v0
    if (s0 != 0) { a0 = *(int32_t*)((sp) + 0x5c); goto label_0x6c117c; }  // 0x006c10b8: bnezl $s0, 0x6c117c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c10bc: lw $a0, 0x5c($sp)
    a0 = s7;                                                    // 0x006c10c0: move $a0, $s7
    goto label_0x6c10f0;                                        // 0x006c10c4: b 0x6c10f0
    a1 = s2;                                                    // 0x006c10c8: move $a1, $s2
    /* nop */                                                   // 0x006c10cc: nop 
label_0x6c10d0:
    a1 = s5;                                                    // 0x006c10d0: move $a1, $s5
    func_006bd490();  // 6bd490                                 // 0x006c10d4: jal 0x6bd490
    a2 = s7;                                                    // 0x006c10d8: move $a2, $s7
    s0 = v0;                                                    // 0x006c10dc: move $s0, $v0
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c10e0: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c10e4: lw $a0, 0x5c($sp)
    a0 = s7;                                                    // 0x006c10e8: move $a0, $s7
    a1 = s5;                                                    // 0x006c10ec: move $a1, $s5
label_0x6c10f0:
    func_006bd118();  // 6bd118                                 // 0x006c10f0: jal 0x6bd118
    /* nop */                                                   // 0x006c10f4: nop 
    goto label_0x6c1178;                                        // 0x006c10f8: b 0x6c1178
    s0 = v0;                                                    // 0x006c10fc: move $s0, $v0
label_0x6c1100:
    func_006bd188();  // 6bd188                                 // 0x006c1100: jal 0x6bd188
    a1 = s3;                                                    // 0x006c1104: move $a1, $s3
    if (v0 < 0) goto label_0x6c1158;                            // 0x006c1108: bltz $v0, 0x6c1158
    s6 = s4;                                                    // 0x006c110c: move $s6, $s4
    a1 = sp;                                                    // 0x006c1110: move $a1, $sp
    a0 = s6;                                                    // 0x006c1114: move $a0, $s6
    func_006bd118();  // 6bd118                                 // 0x006c1118: jal 0x6bd118
    *(uint32_t*)((sp) + 0x58) = s3;                             // 0x006c111c: sw $s3, 0x58($sp)
    s0 = v0;                                                    // 0x006c1120: move $s0, $v0
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c1124: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c1128: lw $a0, 0x5c($sp)
    v0 = sp + 0x10;                                             // 0x006c112c: addiu $v0, $sp, 0x10
    a0 = s3;                                                    // 0x006c1130: move $a0, $s3
    func_006bd118();  // 6bd118                                 // 0x006c1134: jal 0x6bd118
    a1 = v0;                                                    // 0x006c1138: move $a1, $v0
    s0 = v0;                                                    // 0x006c113c: move $s0, $v0
    if (s0 != 0) goto label_0x6c117c;                           // 0x006c1140: bnez $s0, 0x6c117c
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c1144: lw $a0, 0x5c($sp)
    v1 = 1;                                                     // 0x006c1148: addiu $v1, $zero, 1
    goto label_0x6c0d34;                                        // 0x006c114c: b 0x6c0d34
    *(uint32_t*)((sp) + 0x5c) = v1;                             // 0x006c1150: sw $v1, 0x5c($sp)
    /* nop */                                                   // 0x006c1154: nop 
label_0x6c1158:
    s6 = s3;                                                    // 0x006c1158: move $s6, $s3
    a1 = sp;                                                    // 0x006c115c: move $a1, $sp
    a0 = s6;                                                    // 0x006c1160: move $a0, $s6
    func_006bd118();  // 6bd118                                 // 0x006c1164: jal 0x6bd118
    *(uint32_t*)((sp) + 0x58) = s4;                             // 0x006c1168: sw $s4, 0x58($sp)
    s0 = v0;                                                    // 0x006c116c: move $s0, $v0
    if (s0 == 0) goto label_0x6c0d18;                           // 0x006c1170: beqz $s0, 0x6c0d18
    v0 = sp + 0x10;                                             // 0x006c1174: addiu $v0, $sp, 0x10
label_0x6c1178:
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c1178: lw $a0, 0x5c($sp)
label_0x6c117c:
    if (a0 != 0) goto label_0x6c11c4;                           // 0x006c117c: bnez $a0, 0x6c11c4
    /* nop */                                                   // 0x006c1180: nop 
    if (s0 != 0) goto label_0x6c11c4;                           // 0x006c1184: bnez $s0, 0x6c11c4
    /* nop */                                                   // 0x006c1188: nop 
    a0 = s5;                                                    // 0x006c118c: move $a0, $s5
    func_006bd118();  // 6bd118                                 // 0x006c1190: jal 0x6bd118
    a1 = fp;                                                    // 0x006c1194: move $a1, $fp
    s0 = v0;                                                    // 0x006c1198: move $s0, $v0
    if (s0 != 0) goto label_0x6c11c4;                           // 0x006c119c: bnez $s0, 0x6c11c4
    a1 = s5;                                                    // 0x006c11a0: move $a1, $s5
    func_006bd118();  // 6bd118                                 // 0x006c11a4: jal 0x6bd118
    a0 = s2;                                                    // 0x006c11a8: move $a0, $s2
    s0 = v0;                                                    // 0x006c11ac: move $s0, $v0
    if (s0 != 0) goto label_0x6c11c4;                           // 0x006c11b0: bnez $s0, 0x6c11c4
    a1 = s2;                                                    // 0x006c11b4: move $a1, $s2
    func_006bd118();  // 6bd118                                 // 0x006c11b8: jal 0x6bd118
    a0 = fp;                                                    // 0x006c11bc: move $a0, $fp
    s0 = v0;                                                    // 0x006c11c0: move $s0, $v0
label_0x6c11c4:
    func_006bed80();  // 6bed80                                 // 0x006c11c4: jal 0x6bed80
    a0 = sp;                                                    // 0x006c11c8: move $a0, $sp
    v0 = sp + 0x10;                                             // 0x006c11cc: addiu $v0, $sp, 0x10
    func_006bed80();  // 6bed80                                 // 0x006c11d0: jal 0x6bed80
    a0 = v0;                                                    // 0x006c11d4: move $a0, $v0
    v1 = sp + 0x20;                                             // 0x006c11d8: addiu $v1, $sp, 0x20
    func_006bed80();  // 6bed80                                 // 0x006c11dc: jal 0x6bed80
    a0 = v1;                                                    // 0x006c11e0: move $a0, $v1
    func_006bed80();  // 6bed80                                 // 0x006c11e4: jal 0x6bed80
    a0 = fp;                                                    // 0x006c11e8: move $a0, $fp
    func_006bed80();  // 6bed80                                 // 0x006c11ec: jal 0x6bed80
    a0 = s7;                                                    // 0x006c11f0: move $a0, $s7
    v0 = s0;                                                    // 0x006c11f4: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x006c11f8: ld $s1, 0x68($sp)
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x006c11fc: ld $s0, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006c1200: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x006c1204: ld $s3, 0x78($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006c1208: ld $s4, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x88);                              // 0x006c120c: ld $s5, 0x88($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006c1210: ld $s6, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x98);                              // 0x006c1214: ld $s7, 0x98($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006c1218: ld $fp, 0xa0($sp)
    ra = *(int64_t*)((sp) + 0xa8);                              // 0x006c121c: ld $ra, 0xa8($sp)
    return;                                                     // 0x006c1220: jr $ra
    sp = sp + 0xb0;                                             // 0x006c1224: addiu $sp, $sp, 0xb0
}