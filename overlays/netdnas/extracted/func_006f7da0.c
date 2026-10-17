void func_006f7da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x006f7da0: addiu $sp, $sp, -0x150
    *(uint64_t*)((sp) + 0x130) = s4;                            // 0x006f7da4: sd $s4, 0x130($sp)
    *(uint64_t*)((sp) + 0x120) = s3;                            // 0x006f7da8: sd $s3, 0x120($sp)
    s4 = 0;                                                     // 0x006f7dac: move $s4, $zero
    *(uint64_t*)((sp) + 0x110) = s2;                            // 0x006f7db0: sd $s2, 0x110($sp)
    s3 = a0;                                                    // 0x006f7db4: move $s3, $a0
    *(uint64_t*)((sp) + 0x100) = s1;                            // 0x006f7db8: sd $s1, 0x100($sp)
    s2 = a1;                                                    // 0x006f7dbc: move $s2, $a1
    *(uint64_t*)((sp) + 0x140) = ra;                            // 0x006f7dc0: sd $ra, 0x140($sp)
    s1 = a2;                                                    // 0x006f7dc4: move $s1, $a2
    *(uint64_t*)((sp) + 0xf0) = s0;                             // 0x006f7dc8: sd $s0, 0xf0($sp)
    v0 = ((unsigned)s1 < (unsigned)0x21) ? 1 : 0;               // 0x006f7dcc: sltiu $v0, $s1, 0x21
    v1 = *(int32_t*)(s3);                                       // 0x006f7dd0: lw $v1, 0($s3)
    *(uint32_t*)((sp) + 0x44) = s1;                             // 0x006f7dd4: sw $s1, 0x44($sp)
    if (v0 == 0) goto label_0x6f803c;                           // 0x006f7dd8: beqz $v0, 0x6f803c
    *(uint32_t*)(sp) = v1;                                      // 0x006f7ddc: sw $v1, 0($sp)
    a0 = sp + 0x48;                                             // 0x006f7de0: addiu $a0, $sp, 0x48
    a1 = s2;                                                    // 0x006f7de4: move $a1, $s2
    func_00107ab8();  // 107ab8                                 // 0x006f7de8: jal 0x107ab8
    a2 = s1;                                                    // 0x006f7dec: move $a2, $s1
    v1 = *(int32_t*)((s3) + 0xdc);                              // 0x006f7df0: lw $v1, 0xdc($s3)
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006f7df4: lw $v0, 0x30($v1)
    v0 = v0 & 0x100;                                            // 0x006f7df8: andi $v0, $v0, 0x100
    if (v0 != 0) goto label_0x6f7e44;                           // 0x006f7dfc: bnez $v0, 0x6f7e44
    s0 = 0x75 << 16;                                            // 0x006f7e00: lui $s0, 0x75
    a0 = 5;                                                     // 0x006f7e04: addiu $a0, $zero, 5
    s0 = 0x0074f6c8;  // s0 + -0x938                            // 0x006f7e08: addiu $s0, $s0, -0x938
    a1 = 0xc;                                                   // 0x006f7e0c: addiu $a1, $zero, 0xc
    a2 = s0;                                                    // 0x006f7e10: move $a2, $s0
    func_006dfe38();  // 6dfe38                                 // 0x006f7e14: jal 0x6dfe38
    a3 = 0xae;                                                  // 0x006f7e18: addiu $a3, $zero, 0xae
    v1 = *(int32_t*)((s3) + 0xdc);                              // 0x006f7e1c: lw $v1, 0xdc($s3)
    a1 = sp;                                                    // 0x006f7e20: move $a1, $sp
    func_006d5aa0();  // 6d5aa0                                 // 0x006f7e24: jal 0x6d5aa0
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x006f7e28: lw $a0, 0x1c($v1)
    s4 = v0;                                                    // 0x006f7e2c: move $s4, $v0
    a2 = s0;                                                    // 0x006f7e30: move $a2, $s0
    a0 = 6;                                                     // 0x006f7e34: addiu $a0, $zero, 6
    a1 = 0xc;                                                   // 0x006f7e38: addiu $a1, $zero, 0xc
    func_006dfe38();  // 6dfe38                                 // 0x006f7e3c: jal 0x6dfe38
    a3 = 0xb0;                                                  // 0x006f7e40: addiu $a3, $zero, 0xb0
label_0x6f7e44:
    if (s4 != 0) { a2 = *(int32_t*)((s3) + 0x8c); goto label_0x6f7ec8; }  // 0x006f7e44: bnezl $s4, 0x6f7ec8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7e48: lw $a2, 0x8c($s3)
    a0 = *(int32_t*)((s3) + 0xdc);                              // 0x006f7e4c: lw $a0, 0xdc($s3)
    v1 = 1;                                                     // 0x006f7e50: addiu $v1, $zero, 1
    *(uint32_t*)((sp) + 0xe0) = v1;                             // 0x006f7e54: sw $v1, 0xe0($sp)
    v0 = *(int32_t*)((a0) + 0x64);                              // 0x006f7e58: lw $v0, 0x64($a0)
    v0 = v0 + 1;                                                // 0x006f7e5c: addiu $v0, $v0, 1
    *(uint32_t*)((a0) + 0x64) = v0;                             // 0x006f7e60: sw $v0, 0x64($a0)
    v1 = *(int32_t*)((s3) + 0xdc);                              // 0x006f7e64: lw $v1, 0xdc($s3)
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x006f7e68: lw $v0, 0x48($v1)
    if (v0 == 0) goto label_0x6f7ebc;                           // 0x006f7e6c: beqz $v0, 0x6f7ebc
    a1 = s2;                                                    // 0x006f7e70: move $a1, $s2
    a2 = s1;                                                    // 0x006f7e74: move $a2, $s1
    a0 = s3;                                                    // 0x006f7e78: move $a0, $s3
    /* call function at address in v0 */                        // 0x006f7e7c: jalr $v0
    a3 = sp + 0xe0;                                             // 0x006f7e80: addiu $a3, $sp, 0xe0
    s4 = v0;                                                    // 0x006f7e84: move $s4, $v0
    if (s4 == 0) goto label_0x6f803c;                           // 0x006f7e88: beqz $s4, 0x6f803c
    a1 = s4;                                                    // 0x006f7e8c: move $a1, $s4
    v0 = *(int32_t*)((s3) + 0xdc);                              // 0x006f7e90: lw $v0, 0xdc($s3)
    v1 = *(int32_t*)((v0) + 0x74);                              // 0x006f7e94: lw $v1, 0x74($v0)
    v1 = v1 + 1;                                                // 0x006f7e98: addiu $v1, $v1, 1
    *(uint32_t*)((v0) + 0x74) = v1;                             // 0x006f7e9c: sw $v1, 0x74($v0)
    func_006f8060();  // 6f8060                                 // 0x006f7ea0: jal 0x6f8060
    a0 = *(int32_t*)((s3) + 0xdc);                              // 0x006f7ea4: lw $a0, 0xdc($s3)
    v1 = *(int32_t*)((sp) + 0xe0);                              // 0x006f7ea8: lw $v1, 0xe0($sp)
    if (v1 != 0) goto label_0x6f7ebc;                           // 0x006f7eac: bnez $v1, 0x6f7ebc
    /* nop */                                                   // 0x006f7eb0: nop 
    func_006f82c8();  // 6f82c8                                 // 0x006f7eb4: jal 0x6f82c8
    a0 = s4;                                                    // 0x006f7eb8: move $a0, $s4
label_0x6f7ebc:
    if (s4 == 0) goto label_0x6f8040;                           // 0x006f7ebc: beqz $s4, 0x6f8040
    v0 = 0;                                                     // 0x006f7ec0: move $v0, $zero
    a2 = *(int32_t*)((s3) + 0x8c);                              // 0x006f7ec4: lw $a2, 0x8c($s3)
label_0x6f7ec8:
    if (a2 == 0) { v0 = *(int32_t*)((s4) + 0xac); goto label_0x6f7ef4; }  // 0x006f7ec8: beqzl $a2, 0x6f7ef4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7ecc: lw $v0, 0xac($s4)
    v0 = *(int32_t*)((s4) + 0x68);                              // 0x006f7ed0: lw $v0, 0x68($s4)
    if (a2 != v0) goto label_0x6f8040;                          // 0x006f7ed4: bne $a2, $v0, 0x6f8040
    v0 = 0;                                                     // 0x006f7ed8: move $v0, $zero
    a0 = s3 + 0x90;                                             // 0x006f7edc: addiu $a0, $s3, 0x90
    func_00107a20();  // 107a20                                 // 0x006f7ee0: jal 0x107a20
    a1 = s4 + 0x6c;                                             // 0x006f7ee4: addiu $a1, $s4, 0x6c
    if (v0 != 0) goto label_0x6f8040;                           // 0x006f7ee8: bnez $v0, 0x6f8040
    v0 = 0;                                                     // 0x006f7eec: move $v0, $zero
    v0 = *(int32_t*)((s4) + 0xac);                              // 0x006f7ef0: lw $v0, 0xac($s4)
label_0x6f7ef4:
    if (v0 != 0) goto label_0x6f7f74;                           // 0x006f7ef4: bnez $v0, 0x6f7f74
    a3 = 0x75 << 16;                                            // 0x006f7ef8: lui $a3, 0x75
    v1 = *(int64_t*)((s4) + 0xb0);                              // 0x006f7efc: ld $v1, 0xb0($s4)
    a2 = 3;                                                     // 0x006f7f00: addiu $a2, $zero, 3
    a1 = *(uint8_t*)((s4) + 0xb3);                              // 0x006f7f04: lbu $a1, 0xb3($s4)
    v0 = (unsigned)v1 >> 0x10;  // 64-bit                       // 0x006f7f08: dsrl $v0, $v1, 0x10
    a0 = (unsigned)v1 >> 8;  // 64-bit                          // 0x006f7f0c: dsrl $a0, $v1, 8
    v0 = v0 & 0xff;                                             // 0x006f7f10: andi $v0, $v0, 0xff
    a0 = a0 & 0xff;                                             // 0x006f7f14: andi $a0, $a0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f7f18: andi $v1, $v1, 0xff
    v0 = v0 & 0xff;                                             // 0x006f7f1c: andi $v0, $v0, 0xff
    a1 = a1 & 0xff;                                             // 0x006f7f20: andi $a1, $a1, 0xff
    a0 = a0 & 0xff;                                             // 0x006f7f24: andi $a0, $a0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f7f28: andi $v1, $v1, 0xff
    *(uint8_t*)((sp) + 0xd0) = a1;                              // 0x006f7f2c: sb $a1, 0xd0($sp)
    *(uint8_t*)((sp) + 0xd1) = v0;                              // 0x006f7f30: sb $v0, 0xd1($sp)
    *(uint8_t*)((sp) + 0xd2) = a0;                              // 0x006f7f34: sb $a0, 0xd2($sp)
    *(uint8_t*)((sp) + 0xd3) = v1;                              // 0x006f7f38: sb $v1, 0xd3($sp)
    v0 = *(int32_t*)(s4);                                       // 0x006f7f3c: lw $v0, 0($s4)
    v0 = v0 >> 8;                                               // 0x006f7f40: sra $v0, $v0, 8
    if (v0 != a2) goto label_0x6f7f54;                          // 0x006f7f44: bne $v0, $a2, 0x6f7f54
    v1 = *(int32_t*)((s3) + 8);                                 // 0x006f7f48: lw $v1, 8($s3)
    goto label_0x6f7f58;                                        // 0x006f7f4c: b 0x6f7f58
    a0 = sp + 0xd2;                                             // 0x006f7f50: addiu $a0, $sp, 0xd2
label_0x6f7f54:
    a0 = sp + 0xd1;                                             // 0x006f7f54: addiu $a0, $sp, 0xd1
label_0x6f7f58:
    v0 = *(int32_t*)((v1) + 0x38);                              // 0x006f7f58: lw $v0, 0x38($v1)
    /* call function at address in v0 */                        // 0x006f7f5c: jalr $v0
    /* nop */                                                   // 0x006f7f60: nop 
    *(uint32_t*)((s4) + 0xac) = v0;                             // 0x006f7f64: sw $v0, 0xac($s4)
    v0 = *(int32_t*)((s4) + 0xac);                              // 0x006f7f68: lw $v0, 0xac($s4)
    if (v0 == 0) goto label_0x6f803c;                           // 0x006f7f6c: beqz $v0, 0x6f803c
    a3 = 0x75 << 16;                                            // 0x006f7f70: lui $a3, 0x75
label_0x6f7f74:
    a0 = s4 + 0x98;                                             // 0x006f7f74: addiu $a0, $s4, 0x98
    a3 = 0x0074f6c8;  // a3 + -0x938                            // 0x006f7f78: addiu $a3, $a3, -0x938
    a1 = 1;                                                     // 0x006f7f7c: addiu $a1, $zero, 1
    a2 = 0xe;                                                   // 0x006f7f80: addiu $a2, $zero, 0xe
    func_006dfe68();  // 6dfe68                                 // 0x006f7f84: jal 0x6dfe68
    t0 = 0xf5;                                                  // 0x006f7f88: addiu $t0, $zero, 0xf5
    func_006e0918();  // 6e0918                                 // 0x006f7f8c: jal 0x6e0918
    /* nop */                                                   // 0x006f7f90: nop 
    func_006e0918();  // 6e0918                                 // 0x006f7f94: jal 0x6e0918
    s2 = v0;                                                    // 0x006f7f98: move $s2, $v0
    s0 = v0;                                                    // 0x006f7f9c: move $s0, $v0
    a1 = *(int32_t*)((s4) + 0xa8);                              // 0x006f7fa0: lw $a1, 0xa8($s4)
    a2 = *(int32_t*)((s4) + 0xa0);                              // 0x006f7fa4: lw $a2, 0xa0($s4)
    a0 = s0;                                                    // 0x006f7fa8: move $a0, $s0
    func_006e0980();  // 6e0980                                 // 0x006f7fac: jal 0x6e0980
    a3 = 0;                                                     // 0x006f7fb0: move $a3, $zero
    func_006dfa48();  // 6dfa48                                 // 0x006f7fb4: jal 0x6dfa48
    a0 = s2;                                                    // 0x006f7fb8: move $a0, $s2
    a1 = v0;                                                    // 0x006f7fbc: move $a1, $v0
    func_006e0a88();  // 6e0a88                                 // 0x006f7fc0: jal 0x6e0a88
    a0 = s0;                                                    // 0x006f7fc4: move $a0, $s0
    s1 = v0;                                                    // 0x006f7fc8: move $s1, $v0
    func_006e0978();  // 6e0978                                 // 0x006f7fcc: jal 0x6e0978
    a0 = s0;                                                    // 0x006f7fd0: move $a0, $s0
    func_006e0978();  // 6e0978                                 // 0x006f7fd4: jal 0x6e0978
    a0 = s2;                                                    // 0x006f7fd8: move $a0, $s2
    v0 = -1;                                                    // 0x006f7fdc: addiu $v0, $zero, -1
    if (s1 != v0) goto label_0x6f8010;                          // 0x006f7fe0: bne $s1, $v0, 0x6f8010
    v1 = *(int32_t*)((s3) + 0xdc);                              // 0x006f7fe4: lw $v1, 0xdc($s3)
    a1 = s4;                                                    // 0x006f7fe8: move $a1, $s4
    v0 = *(int32_t*)((v1) + 0x68);                              // 0x006f7fec: lw $v0, 0x68($v1)
    v0 = v0 + 1;                                                // 0x006f7ff0: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x68) = v0;                             // 0x006f7ff4: sw $v0, 0x68($v1)
    func_006f81a8();  // 6f81a8                                 // 0x006f7ff8: jal 0x6f81a8
    a0 = *(int32_t*)((s3) + 0xdc);                              // 0x006f7ffc: lw $a0, 0xdc($s3)
    func_006f82c8();  // 6f82c8                                 // 0x006f8000: jal 0x6f82c8
    a0 = s4;                                                    // 0x006f8004: move $a0, $s4
    goto label_0x6f8040;                                        // 0x006f8008: b 0x6f8040
    v0 = 0;                                                     // 0x006f800c: move $v0, $zero
label_0x6f8010:
    v0 = *(int32_t*)((v1) + 0x70);                              // 0x006f8010: lw $v0, 0x70($v1)
    v0 = v0 + 1;                                                // 0x006f8014: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x70) = v0;                             // 0x006f8018: sw $v0, 0x70($v1)
    a0 = *(int32_t*)((s3) + 0xb0);                              // 0x006f801c: lw $a0, 0xb0($s3)
    if (a0 == 0) { *(uint32_t*)((s3) + 0xb0) = s4; goto label_0x6f8034; }  // 0x006f8020: beqzl $a0, 0x6f8034
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8024: sw $s4, 0xb0($s3)
    func_006f82c8();  // 6f82c8                                 // 0x006f8028: jal 0x6f82c8
    /* nop */                                                   // 0x006f802c: nop 
    *(uint32_t*)((s3) + 0xb0) = s4;                             // 0x006f8030: sw $s4, 0xb0($s3)
label_0x6f8034:
    goto label_0x6f8040;                                        // 0x006f8034: b 0x6f8040
    v0 = 1;                                                     // 0x006f8038: addiu $v0, $zero, 1
label_0x6f803c:
    v0 = 0;                                                     // 0x006f803c: move $v0, $zero
label_0x6f8040:
    ra = *(int64_t*)((sp) + 0x140);                             // 0x006f8040: ld $ra, 0x140($sp)
    s4 = *(int64_t*)((sp) + 0x130);                             // 0x006f8044: ld $s4, 0x130($sp)
    s3 = *(int64_t*)((sp) + 0x120);                             // 0x006f8048: ld $s3, 0x120($sp)
    s2 = *(int64_t*)((sp) + 0x110);                             // 0x006f804c: ld $s2, 0x110($sp)
    s1 = *(int64_t*)((sp) + 0x100);                             // 0x006f8050: ld $s1, 0x100($sp)
    s0 = *(int64_t*)((sp) + 0xf0);                              // 0x006f8054: ld $s0, 0xf0($sp)
    return;                                                     // 0x006f8058: jr $ra
    sp = sp + 0x150;                                            // 0x006f805c: addiu $sp, $sp, 0x150
}