void func_006f0d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006f0d50: addiu $sp, $sp, -0xa0
    a1 = 0x1130;                                                // 0x006f0d54: addiu $a1, $zero, 0x1130
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006f0d58: sd $s7, 0x80($sp)
    a2 = 0x1131;                                                // 0x006f0d5c: addiu $a2, $zero, 0x1131
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006f0d60: sd $s6, 0x70($sp)
    a3 = -1;                                                    // 0x006f0d64: addiu $a3, $zero, -1
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006f0d68: sd $s5, 0x60($sp)
    t1 = sp;                                                    // 0x006f0d6c: move $t1, $sp
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006f0d70: sd $s4, 0x50($sp)
    s5 = a0;                                                    // 0x006f0d74: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f0d78: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f0d7c: sd $s1, 0x20($sp)
    s2 = 1 << 16;                                               // 0x006f0d80: lui $s2, 1
    s2 = 0x00019000;  // s2 | 0x9000                            // 0x006f0d84: ori $s2, $s2, 0x9000
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006f0d88: sd $ra, 0x90($sp)
    s7 = -1;                                                    // 0x006f0d8c: addiu $s7, $zero, -1
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006f0d90: sd $s3, 0x40($sp)
    s4 = 0;                                                     // 0x006f0d94: move $s4, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f0d98: sd $s0, 0x10($sp)
    s6 = 0;                                                     // 0x006f0d9c: move $s6, $zero
    t0 = *(int64_t*)((s5) + 0x120);                             // 0x006f0da0: ld $t0, 0x120($s5)
    func_006ea3b0();  // 6ea3b0                                 // 0x006f0da4: jal 0x6ea3b0
    if (t0 == 0) t0 = s2;                                       // 0x006f0da8: movz $t0, $s2, $t0
    s1 = v0;                                                    // 0x006f0dac: move $s1, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006f0db0: lw $v0, 0($sp)
    if (v0 != 0) { a0 = *(int32_t*)((s5) + 0x54); goto label_0x6f0dcc; }  // 0x006f0db4: bnezl $v0, 0x6f0dcc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0db8: lw $a0, 0x54($s5)
    v0 = (int64_t)s1 << 0x20;                                   // 0x006f0dbc: dsll32 $v0, $s1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f0dc0: dsra32 $v0, $v0, 0
    goto label_0x6f1124;                                        // 0x006f0dc4: b 0x6f1124
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f0dc8: ld $ra, 0x90($sp)
label_0x6f0dcc:
    v0 = 0xc;                                                   // 0x006f0dcc: addiu $v0, $zero, 0xc
    v1 = *(int32_t*)((a0) + 0x158);                             // 0x006f0dd0: lw $v1, 0x158($a0)
    if (v1 != v0) goto label_0x6f0dec;                          // 0x006f0dd4: bne $v1, $v0, 0x6f0dec
    v0 = 0xb;                                                   // 0x006f0dd8: addiu $v0, $zero, 0xb
    v1 = 1;                                                     // 0x006f0ddc: addiu $v1, $zero, 1
    v0 = 1;                                                     // 0x006f0de0: addiu $v0, $zero, 1
    goto label_0x6f1120;                                        // 0x006f0de4: b 0x6f1120
    *(uint32_t*)((a0) + 0x168) = v1;                            // 0x006f0de8: sw $v1, 0x168($a0)
label_0x6f0dec:
    if (v1 == v0) goto label_0x6f0e04;                          // 0x006f0dec: beq $v1, $v0, 0x6f0e04
    s0 = 0xa;                                                   // 0x006f0df0: addiu $s0, $zero, 0xa
    a0 = 0x14;                                                  // 0x006f0df4: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f0df8: addiu $a1, $zero, 0x90
    goto label_0x6f0fec;                                        // 0x006f0dfc: b 0x6f0fec
    a2 = 0x72;                                                  // 0x006f0e00: addiu $a2, $zero, 0x72
label_0x6f0e04:
    v0 = *(int32_t*)((s5) + 0x3c);                              // 0x006f0e04: lw $v0, 0x3c($s5)
    a0 = 0;                                                     // 0x006f0e08: move $a0, $zero
    func_006f8dc0();  // 6f8dc0                                 // 0x006f0e0c: jal 0x6f8dc0
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006f0e10: lw $s0, 4($v0)
    s6 = v0;                                                    // 0x006f0e14: move $s6, $v0
    if (s6 != 0) { v1 = *(uint8_t*)(s0); goto label_0x6f0e40; } // 0x006f0e18: bnezl $s6, 0x6f0e40
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0e1c: lbu $v1, 0($s0)
    a0 = 0x14;                                                  // 0x006f0e20: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f0e24: addiu $a1, $zero, 0x90
    a2 = 0x21;                                                  // 0x006f0e28: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f0e2c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f0e30: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f0e34: move $t0, $zero
    goto label_0x6f10f8;                                        // 0x006f0e38: b 0x6f10f8
    /* nop */                                                   // 0x006f0e3c: nop 
label_0x6f0e40:
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x006f0e40: lbu $v0, 1($s0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x006f0e44: lbu $a0, 2($s0)
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006f0e48: dsll $v1, $v1, 0x10
    v0 = v0 << 8;  // 64-bit                                    // 0x006f0e4c: dsll $v0, $v0, 8
    v1 = v1 | v0;                                               // 0x006f0e50: or $v1, $v1, $v0
    s3 = v1 | a0;                                               // 0x006f0e54: or $s3, $v1, $a0
    v0 = s3 + 3;                                                // 0x006f0e58: daddiu $v0, $s3, 3
    if (v0 == s1) goto label_0x6f0e78;                          // 0x006f0e5c: beq $v0, $s1, 0x6f0e78
    s0 = s0 + 3;                                                // 0x006f0e60: addiu $s0, $s0, 3
    s0 = 0x32;                                                  // 0x006f0e64: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f0e68: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f0e6c: addiu $a1, $zero, 0x90
    goto label_0x6f0fec;                                        // 0x006f0e70: b 0x6f0fec
    a2 = 0x9f;                                                  // 0x006f0e74: addiu $a2, $zero, 0x9f
label_0x6f0e78:
    if (s3 == 0) goto label_0x6f0f08;                           // 0x006f0e78: beqz $s3, 0x6f0f08
    s1 = 0;                                                     // 0x006f0e7c: move $s1, $zero
label_0x6f0e80:
    v1 = *(uint8_t*)(s0);                                       // 0x006f0e80: lbu $v1, 0($s0)
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x006f0e84: lbu $v0, 1($s0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x006f0e88: lbu $a0, 2($s0)
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006f0e8c: dsll $v1, $v1, 0x10
    v0 = v0 << 8;  // 64-bit                                    // 0x006f0e90: dsll $v0, $v0, 8
    v1 = v1 | v0;                                               // 0x006f0e94: or $v1, $v1, $v0
    s2 = v1 | a0;                                               // 0x006f0e98: or $s2, $v1, $a0
    v0 = s2 + s1;  // 64-bit                                    // 0x006f0e9c: daddu $v0, $s2, $s1
    v0 = v0 + 3;                                                // 0x006f0ea0: daddiu $v0, $v0, 3
    v0 = ((unsigned)s3 < (unsigned)v0) ? 1 : 0;                 // 0x006f0ea4: sltu $v0, $s3, $v0
    if (v0 != 0) goto label_0x6f10cc;                           // 0x006f0ea8: bnez $v0, 0x6f10cc
    s0 = s0 + 3;                                                // 0x006f0eac: addiu $s0, $s0, 3
    *(uint32_t*)((sp) + 4) = s0;                                // 0x006f0eb0: sw $s0, 4($sp)
    a0 = 0;                                                     // 0x006f0eb4: move $a0, $zero
    a1 = sp + 4;                                                // 0x006f0eb8: addiu $a1, $sp, 4
    func_006cbbb0();  // 6cbbb0                                 // 0x006f0ebc: jal 0x6cbbb0
    a2 = s2;                                                    // 0x006f0ec0: move $a2, $s2
    s4 = v0;                                                    // 0x006f0ec4: move $s4, $v0
    if (s4 == 0) goto label_0x6f1074;                           // 0x006f0ec8: beqz $s4, 0x6f1074
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006f0ecc: lw $v1, 4($sp)
    v0 = (int64_t)s2 << 0x20;                                   // 0x006f0ed0: dsll32 $v0, $s2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f0ed4: dsra32 $v0, $v0, 0
    v0 = s0 + v0;                                               // 0x006f0ed8: addu $v0, $s0, $v0
    if (v1 != v0) goto label_0x6f1088;                          // 0x006f0edc: bne $v1, $v0, 0x6f1088
    a0 = s6;                                                    // 0x006f0ee0: move $a0, $s6
    func_006f91e8();  // 6f91e8                                 // 0x006f0ee4: jal 0x6f91e8
    a1 = s4;                                                    // 0x006f0ee8: move $a1, $s4
    if (v0 == 0) goto label_0x6f10ac;                           // 0x006f0eec: beqz $v0, 0x6f10ac
    v0 = s1 + 3;                                                // 0x006f0ef0: daddiu $v0, $s1, 3
    s4 = 0;                                                     // 0x006f0ef4: move $s4, $zero
    s1 = v0 + s2;  // 64-bit                                    // 0x006f0ef8: daddu $s1, $v0, $s2
    v0 = ((unsigned)s1 < (unsigned)s3) ? 1 : 0;                 // 0x006f0efc: sltu $v0, $s1, $s3
    if (v0 != 0) goto label_0x6f0e80;                           // 0x006f0f00: bnez $v0, 0x6f0e80
    s0 = *(int32_t*)((sp) + 4);                                 // 0x006f0f04: lw $s0, 4($sp)
label_0x6f0f08:
    a0 = s5;                                                    // 0x006f0f08: move $a0, $s5
    func_006ecc18();  // 6ecc18                                 // 0x006f0f0c: jal 0x6ecc18
    a1 = s6;                                                    // 0x006f0f10: move $a1, $s6
    v1 = *(int32_t*)((s5) + 0xb4);                              // 0x006f0f14: lw $v1, 0xb4($s5)
    if (v1 == 0) goto label_0x6f0f44;                           // 0x006f0f18: beqz $v1, 0x6f0f44
    s0 = v0;                                                    // 0x006f0f1c: move $s0, $v0
    if (s0 != 0) goto label_0x6f0f44;                           // 0x006f0f20: bnez $s0, 0x6f0f44
    /* nop */                                                   // 0x006f0f24: nop 
    func_006ea6b0();  // 6ea6b0                                 // 0x006f0f28: jal 0x6ea6b0
    a0 = *(int64_t*)((s5) + 0xe8);                              // 0x006f0f2c: ld $a0, 0xe8($s5)
    s0 = v0;                                                    // 0x006f0f30: move $s0, $v0
    a0 = 0x14;                                                  // 0x006f0f34: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f0f38: addiu $a1, $zero, 0x90
    goto label_0x6f0fec;                                        // 0x006f0f3c: b 0x6f0fec
    a2 = 0x86;                                                  // 0x006f0f40: addiu $a2, $zero, 0x86
label_0x6f0f44:
    func_006eca68();  // 6eca68                                 // 0x006f0f44: jal 0x6eca68
    /* nop */                                                   // 0x006f0f48: nop 
    s1 = v0;                                                    // 0x006f0f4c: move $s1, $v0
    if (s1 == 0) goto label_0x6f10f8;                           // 0x006f0f50: beqz $s1, 0x6f10f8
    /* nop */                                                   // 0x006f0f54: nop 
    v0 = *(int32_t*)((s5) + 0xb0);                              // 0x006f0f58: lw $v0, 0xb0($s5)
    a0 = *(int32_t*)((v0) + 0x90);                              // 0x006f0f5c: lw $a0, 0x90($v0)
    if (a0 == 0) { *(uint32_t*)((v0) + 0x90) = s1; goto label_0x6f0f78; }  // 0x006f0f60: beqzl $a0, 0x6f0f78
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0f64: sw $s1, 0x90($v0)
    func_006ecad8();  // 6ecad8                                 // 0x006f0f68: jal 0x6ecad8
    /* nop */                                                   // 0x006f0f6c: nop 
    v0 = *(int32_t*)((s5) + 0xb0);                              // 0x006f0f70: lw $v0, 0xb0($s5)
    *(uint32_t*)((v0) + 0x90) = s1;                             // 0x006f0f74: sw $s1, 0x90($v0)
label_0x6f0f78:
    *(uint32_t*)((s1) + 0x68) = s6;                             // 0x006f0f78: sw $s6, 0x68($s1)
    v0 = *(int32_t*)((s6) + 4);                                 // 0x006f0f7c: lw $v0, 4($s6)
    s6 = 0;                                                     // 0x006f0f80: move $s6, $zero
    s4 = *(int32_t*)(v0);                                       // 0x006f0f84: lw $s4, 0($v0)
    func_006cbd60();  // 6cbd60                                 // 0x006f0f88: jal 0x6cbd60
    a0 = s4;                                                    // 0x006f0f8c: move $a0, $s4
    s0 = v0;                                                    // 0x006f0f90: move $s0, $v0
    if (s0 == 0) { s4 = 0; goto label_0x6f0fb0; }               // 0x006f0f94: beqzl $s0, 0x6f0fb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0f98: move $s4, $zero
    func_006f8ae0();  // 6f8ae0                                 // 0x006f0f9c: jal 0x6f8ae0
    a0 = s0;                                                    // 0x006f0fa0: move $a0, $s0
    if (v0 == 0) { a1 = s0; goto label_0x6f0fc4; }              // 0x006f0fa4: beqzl $v0, 0x6f0fc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0fa8: move $a1, $s0
    s4 = 0;                                                     // 0x006f0fac: move $s4, $zero
label_0x6f0fb0:
    s0 = 2;                                                     // 0x006f0fb0: addiu $s0, $zero, 2
    a0 = 0x14;                                                  // 0x006f0fb4: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f0fb8: addiu $a1, $zero, 0x90
    goto label_0x6f0fec;                                        // 0x006f0fbc: b 0x6f0fec
    a2 = 0xef;                                                  // 0x006f0fc0: addiu $a2, $zero, 0xef
label_0x6f0fc4:
    func_006ea608();  // 6ea608                                 // 0x006f0fc4: jal 0x6ea608
    a0 = s4;                                                    // 0x006f0fc8: move $a0, $s4
    s0 = v0;                                                    // 0x006f0fcc: move $s0, $v0
    if (s0 >= 0) { *(uint32_t*)(s1) = s0; goto label_0x6f1000; }  // 0x006f0fd0: bgezl $s0, 0x6f1000
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0fd4: sw $s0, 0($s1)
    s4 = 0;                                                     // 0x006f0fd8: move $s4, $zero
    s0 = 2;                                                     // 0x006f0fdc: addiu $s0, $zero, 2
    a0 = 0x14;                                                  // 0x006f0fe0: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f0fe4: addiu $a1, $zero, 0x90
    a2 = 0xf7;                                                  // 0x006f0fe8: addiu $a2, $zero, 0xf7
label_0x6f0fec:
    a3 = 0;                                                     // 0x006f0fec: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f0ff0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f0ff4: move $t0, $zero
    goto label_0x6f10ec;                                        // 0x006f0ff8: b 0x6f10ec
    a0 = s5;                                                    // 0x006f0ffc: move $a0, $s5
label_0x6f1000:
    a0 = s4;                                                    // 0x006f1000: move $a0, $s4
    func_006cbbf8();  // 6cbbf8                                 // 0x006f1004: jal 0x6cbbf8
    s2 = s0 << 3;                                               // 0x006f1008: sll $s2, $s0, 3
    v0 = s1 + 0x40;                                             // 0x006f100c: addiu $v0, $s1, 0x40
    s0 = v0 + s2;                                               // 0x006f1010: addu $s0, $v0, $s2
    a0 = *(int32_t*)(s0);                                       // 0x006f1014: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6f102c;                           // 0x006f1018: beqz $a0, 0x6f102c
    v0 = s2 + 0x40;                                             // 0x006f101c: addiu $v0, $s2, 0x40
    func_006cba90();  // 6cba90                                 // 0x006f1020: jal 0x6cba90
    /* nop */                                                   // 0x006f1024: nop 
    v0 = s2 + 0x40;                                             // 0x006f1028: addiu $v0, $s2, 0x40
label_0x6f102c:
    *(uint32_t*)(s0) = s4;                                      // 0x006f102c: sw $s4, 0($s0)
    v0 = s1 + v0;                                               // 0x006f1030: addu $v0, $s1, $v0
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006f1034: sw $v0, 4($s1)
    a0 = *(int32_t*)((s5) + 0xb0);                              // 0x006f1038: lw $a0, 0xb0($s5)
    if (a0 == 0) { a0 = s4; goto label_0x6f105c; }              // 0x006f103c: beqzl $a0, 0x6f105c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1040: move $a0, $s4
    a0 = *(int32_t*)((a0) + 0x94);                              // 0x006f1044: lw $a0, 0x94($a0)
    if (a0 == 0) { a0 = s4; goto label_0x6f105c; }              // 0x006f1048: beqzl $a0, 0x6f105c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f104c: move $a0, $s4
    func_006cba90();  // 6cba90                                 // 0x006f1050: jal 0x6cba90
    /* nop */                                                   // 0x006f1054: nop 
    a0 = s4;                                                    // 0x006f1058: move $a0, $s4
label_0x6f105c:
    func_006cbbf8();  // 6cbbf8                                 // 0x006f105c: jal 0x6cbbf8
    s7 = 1;                                                     // 0x006f1060: addiu $s7, $zero, 1
    v0 = *(int32_t*)((s5) + 0xb0);                              // 0x006f1064: lw $v0, 0xb0($s5)
    *(uint32_t*)((v0) + 0x94) = s4;                             // 0x006f1068: sw $s4, 0x94($v0)
    goto label_0x6f10f8;                                        // 0x006f106c: b 0x6f10f8
    s4 = 0;                                                     // 0x006f1070: move $s4, $zero
label_0x6f1074:
    s0 = 0x2a;                                                  // 0x006f1074: addiu $s0, $zero, 0x2a
    a0 = 0x14;                                                  // 0x006f1078: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f107c: addiu $a1, $zero, 0x90
    goto label_0x6f1098;                                        // 0x006f1080: b 0x6f1098
    a2 = 0x80d;                                                 // 0x006f1084: addiu $a2, $zero, 0x80d
label_0x6f1088:
    s0 = 0x32;                                                  // 0x006f1088: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f108c: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f1090: addiu $a1, $zero, 0x90
    a2 = 0x87;                                                  // 0x006f1094: addiu $a2, $zero, 0x87
label_0x6f1098:
    a3 = 0;                                                     // 0x006f1098: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f109c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f10a0: move $t0, $zero
    goto label_0x6f10ec;                                        // 0x006f10a4: b 0x6f10ec
    a0 = s5;                                                    // 0x006f10a8: move $a0, $s5
label_0x6f10ac:
    a0 = 0x14;                                                  // 0x006f10ac: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f10b0: addiu $a1, $zero, 0x90
    a2 = 0x21;                                                  // 0x006f10b4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f10b8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f10bc: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f10c0: move $t0, $zero
    goto label_0x6f10f8;                                        // 0x006f10c4: b 0x6f10f8
    /* nop */                                                   // 0x006f10c8: nop 
label_0x6f10cc:
    s0 = 0x32;                                                  // 0x006f10cc: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f10d0: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f10d4: addiu $a1, $zero, 0x90
    a2 = 0x87;                                                  // 0x006f10d8: addiu $a2, $zero, 0x87
    a3 = 0;                                                     // 0x006f10dc: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f10e0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f10e4: move $t0, $zero
    a0 = s5;                                                    // 0x006f10e8: move $a0, $s5
label_0x6f10ec:
    a2 = s0;                                                    // 0x006f10ec: move $a2, $s0
    func_006f3ba8();  // 6f3ba8                                 // 0x006f10f0: jal 0x6f3ba8
    a1 = 2;                                                     // 0x006f10f4: addiu $a1, $zero, 2
label_0x6f10f8:
    if (s4 == 0) goto label_0x6f1108;                           // 0x006f10f8: beqz $s4, 0x6f1108
    /* nop */                                                   // 0x006f10fc: nop 
    func_006cba90();  // 6cba90                                 // 0x006f1100: jal 0x6cba90
    a0 = s4;                                                    // 0x006f1104: move $a0, $s4
label_0x6f1108:
    if (s6 == 0) goto label_0x6f111c;                           // 0x006f1108: beqz $s6, 0x6f111c
    a0 = s6;                                                    // 0x006f110c: move $a0, $s6
    a1 = 0x6d << 16;                                            // 0x006f1110: lui $a1, 0x6d
    func_006f9360();  // 6f9360                                 // 0x006f1114: jal 0x6f9360
    a1 = 0x006cba90;  // a1 + -0x4570                           // 0x006f1118: addiu $a1, $a1, -0x4570
label_0x6f111c:
    v0 = s7;                                                    // 0x006f111c: move $v0, $s7
label_0x6f1120:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f1120: ld $ra, 0x90($sp)
label_0x6f1124:
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006f1124: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006f1128: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006f112c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006f1130: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006f1134: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f1138: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f113c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f1140: ld $s0, 0x10($sp)
    return;                                                     // 0x006f1144: jr $ra
    sp = sp + 0xa0;                                             // 0x006f1148: addiu $sp, $sp, 0xa0
}