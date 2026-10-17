void func_006e8da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006e8da0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006e8da4: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006e8da8: sd $s3, 0x50($sp)
    s4 = a0;                                                    // 0x006e8dac: move $s4, $a0
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006e8db0: sd $s2, 0x40($sp)
    s3 = 7;                                                     // 0x006e8db4: addiu $s3, $zero, 7
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006e8db8: sd $s1, 0x30($sp)
    s2 = 0;                                                     // 0x006e8dbc: move $s2, $zero
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e8dc0: sd $ra, 0x80($sp)
    s1 = a1;                                                    // 0x006e8dc4: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006e8dc8: sd $s0, 0x20($sp)
    a1 = 0x800;                                                 // 0x006e8dcc: addiu $a1, $zero, 0x800
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006e8dd0: sd $s5, 0x70($sp)
    s5 = *(int32_t*)((s4) + 0x3c);                              // 0x006e8dd4: lw $s5, 0x3c($s4)
    func_006ca490();  // 6ca490                                 // 0x006e8dd8: jal 0x6ca490
    a0 = s5;                                                    // 0x006e8ddc: move $a0, $s5
    if (v0 != 0) goto label_0x6e8e04;                           // 0x006e8de0: bnez $v0, 0x6e8e04
    a0 = 0x14;                                                  // 0x006e8de4: addiu $a0, $zero, 0x14
    a1 = 0x94;                                                  // 0x006e8de8: addiu $a1, $zero, 0x94
    a2 = 0x807;                                                 // 0x006e8dec: addiu $a2, $zero, 0x807
    a3 = 0;                                                     // 0x006e8df0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e8df4: jal 0x6d3230
    t0 = 0;                                                     // 0x006e8df8: move $t0, $zero
    goto label_0x6e91b8;                                        // 0x006e8dfc: b 0x6e91b8
    v0 = 0;                                                     // 0x006e8e00: move $v0, $zero
label_0x6e8e04:
    if (s1 == 0) { a0 = *(int32_t*)((s4) + 0x88); goto label_0x6e8f8c; }  // 0x006e8e04: beqzl $s1, 0x6e8f8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8e08: lw $a0, 0x88($s4)
    v0 = *(int32_t*)((s4) + 0xdc);                              // 0x006e8e0c: lw $v0, 0xdc($s4)
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x006e8e10: lw $v1, 0x18($v0)
    if (v1 == 0) goto label_0x6e8ea0;                           // 0x006e8e14: beqz $v1, 0x6e8ea0
    a0 = s1;                                                    // 0x006e8e18: move $a0, $s1
    func_006cc808();  // 6cc808                                 // 0x006e8e1c: jal 0x6cc808
    /* nop */                                                   // 0x006e8e20: nop 
    s2 = v0;                                                    // 0x006e8e24: move $s2, $v0
    if (s2 != 0) { v0 = *(int32_t*)((s4) + 0xdc); goto label_0x6e8e38; }  // 0x006e8e28: bnezl $s2, 0x6e8e38
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8e2c: lw $v0, 0xdc($s4)
    goto label_0x6e91b8;                                        // 0x006e8e30: b 0x6e91b8
    v0 = 0;                                                     // 0x006e8e34: move $v0, $zero
label_0x6e8e38:
    a0 = s2;                                                    // 0x006e8e38: move $a0, $s2
    a2 = 0;                                                     // 0x006e8e3c: move $a2, $zero
    a3 = 0;                                                     // 0x006e8e40: move $a3, $zero
    func_006cc850();  // 6cc850                                 // 0x006e8e44: jal 0x6cc850
    a1 = *(int32_t*)((v0) + 0x18);                              // 0x006e8e48: lw $a1, 0x18($v0)
    goto label_0x6e8ea0;                                        // 0x006e8e4c: b 0x6e8ea0
    a0 = s1;                                                    // 0x006e8e50: move $a0, $s1
    /* nop */                                                   // 0x006e8e54: nop 
label_0x6e8e58:
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006e8e58: lw $v0, 0x18($v1)
    if (v0 == 0) { a0 = *(int32_t*)((s4) + 0x88); goto label_0x6e8f8c; }  // 0x006e8e5c: beqzl $v0, 0x6e8f8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8e60: lw $a0, 0x88($s4)
    v0 = *(int32_t*)((s4) + 0x88);                              // 0x006e8e64: lw $v0, 0x88($s4)
    if (v0 != 0) { v0 = *(int32_t*)((v1) + 0x18); goto label_0x6e8f70; }  // 0x006e8e68: bnezl $v0, 0x6e8f70
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8e6c: lw $v0, 0x18($v1)
    func_006cbf80();  // 6cbf80                                 // 0x006e8e70: jal 0x6cbf80
    a0 = s1;                                                    // 0x006e8e74: move $a0, $s1
    a2 = v0;                                                    // 0x006e8e78: move $a2, $v0
    a0 = s2;                                                    // 0x006e8e7c: move $a0, $s2
    a1 = 1;                                                     // 0x006e8e80: addiu $a1, $zero, 1
    func_006cc7c0();  // 6cc7c0                                 // 0x006e8e84: jal 0x6cc7c0
    a3 = sp;                                                    // 0x006e8e88: move $a3, $sp
    if (v0 <= 0) goto label_0x6e8f68;                           // 0x006e8e8c: blez $v0, 0x6e8f68
    s1 = *(int32_t*)((sp) + 4);                                 // 0x006e8e90: lw $s1, 4($sp)
    func_006cbd40();  // 6cbd40                                 // 0x006e8e94: jal 0x6cbd40
    a0 = s1;                                                    // 0x006e8e98: move $a0, $s1
    a0 = s1;                                                    // 0x006e8e9c: move $a0, $s1
label_0x6e8ea0:
    func_006cbe18();  // 6cbe18                                 // 0x006e8ea0: jal 0x6cbe18
    a1 = 0;                                                     // 0x006e8ea4: move $a1, $zero
    s0 = v0;                                                    // 0x006e8ea8: move $s0, $v0
    a1 = s0 + s3;  // 64-bit                                    // 0x006e8eac: daddu $a1, $s0, $s3
    a1 = a1 + 3;                                                // 0x006e8eb0: daddiu $a1, $a1, 3
    a1 = (int64_t)a1 << 0x20;                                   // 0x006e8eb4: dsll32 $a1, $a1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006e8eb8: dsra32 $a1, $a1, 0
    func_006ca490();  // 6ca490                                 // 0x006e8ebc: jal 0x6ca490
    a0 = s5;                                                    // 0x006e8ec0: move $a0, $s5
    if (v0 == 0) goto label_0x6e8f48;                           // 0x006e8ec4: beqz $v0, 0x6e8f48
    a2 = s0 >> 0x10;                                            // 0x006e8ec8: sra $a2, $s0, 0x10
    v1 = *(int32_t*)((s5) + 4);                                 // 0x006e8ecc: lw $v1, 4($s5)
    v0 = (int64_t)s3 << 0x20;                                   // 0x006e8ed0: dsll32 $v0, $s3, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006e8ed4: dsra32 $v0, $v0, 0
    a3 = s0 >> 8;                                               // 0x006e8ed8: sra $a3, $s0, 8
    v1 = v1 + v0;                                               // 0x006e8edc: addu $v1, $v1, $v0
    a0 = s1;                                                    // 0x006e8ee0: move $a0, $s1
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006e8ee4: sw $v1, 0x10($sp)
    a1 = sp + 0x10;                                             // 0x006e8ee8: addiu $a1, $sp, 0x10
    *(uint8_t*)(v1) = a2;                                       // 0x006e8eec: sb $a2, 0($v1)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006e8ef0: lw $v0, 0x10($sp)
    *(uint8_t*)((v0) + 1) = a3;                                 // 0x006e8ef4: sb $a3, 1($v0)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006e8ef8: lw $v1, 0x10($sp)
    *(uint8_t*)((v1) + 2) = s0;                                 // 0x006e8efc: sb $s0, 2($v1)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006e8f00: lw $v0, 0x10($sp)
    v0 = v0 + 3;                                                // 0x006e8f04: addiu $v0, $v0, 3
    func_006cbe18();  // 6cbe18                                 // 0x006e8f08: jal 0x6cbe18
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006e8f0c: sw $v0, 0x10($sp)
    v1 = s0 + 3;                                                // 0x006e8f10: addiu $v1, $s0, 3
    a0 = s1;                                                    // 0x006e8f14: move $a0, $s1
    func_006cbfc8();  // 6cbfc8                                 // 0x006e8f18: jal 0x6cbfc8
    s3 = s3 + v1;  // 64-bit                                    // 0x006e8f1c: daddu $s3, $s3, $v1
    s0 = v0;                                                    // 0x006e8f20: move $s0, $v0
    func_006cbf80();  // 6cbf80                                 // 0x006e8f24: jal 0x6cbf80
    a0 = s1;                                                    // 0x006e8f28: move $a0, $s1
    a0 = s0;                                                    // 0x006e8f2c: move $a0, $s0
    func_006cc338();  // 6cc338                                 // 0x006e8f30: jal 0x6cc338
    a1 = v0;                                                    // 0x006e8f34: move $a1, $v0
    if (v0 != 0) goto label_0x6e8e58;                           // 0x006e8f38: bnez $v0, 0x6e8e58
    v1 = *(int32_t*)((s4) + 0xdc);                              // 0x006e8f3c: lw $v1, 0xdc($s4)
    goto label_0x6e8f70;                                        // 0x006e8f40: b 0x6e8f70
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006e8f44: lw $v0, 0x18($v1)
label_0x6e8f48:
    a0 = 0x14;                                                  // 0x006e8f48: addiu $a0, $zero, 0x14
    a1 = 0x94;                                                  // 0x006e8f4c: addiu $a1, $zero, 0x94
    a2 = 0x807;                                                 // 0x006e8f50: addiu $a2, $zero, 0x807
    a3 = 0;                                                     // 0x006e8f54: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e8f58: jal 0x6d3230
    t0 = 0;                                                     // 0x006e8f5c: move $t0, $zero
    goto label_0x6e91b8;                                        // 0x006e8f60: b 0x6e91b8
    v0 = 0;                                                     // 0x006e8f64: move $v0, $zero
label_0x6e8f68:
    v1 = *(int32_t*)((s4) + 0xdc);                              // 0x006e8f68: lw $v1, 0xdc($s4)
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006e8f6c: lw $v0, 0x18($v1)
label_0x6e8f70:
    if (v0 == 0) { a0 = *(int32_t*)((s4) + 0x88); goto label_0x6e8f8c; }  // 0x006e8f70: beqzl $v0, 0x6e8f8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8f74: lw $a0, 0x88($s4)
    func_006cc8e0();  // 6cc8e0                                 // 0x006e8f78: jal 0x6cc8e0
    a0 = s2;                                                    // 0x006e8f7c: move $a0, $s2
    func_006cc898();  // 6cc898                                 // 0x006e8f80: jal 0x6cc898
    a0 = s2;                                                    // 0x006e8f84: move $a0, $s2
    a0 = *(int32_t*)((s4) + 0x88);                              // 0x006e8f88: lw $a0, 0x88($s4)
label_0x6e8f8c:
    if (a0 == 0) { a0 = *(int32_t*)((s4) + 0xdc); goto label_0x6e9044; }  // 0x006e8f8c: beqzl $a0, 0x6e9044
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8f90: lw $a0, 0xdc($s4)
    v0 = *(int32_t*)(a0);                                       // 0x006e8f94: lw $v0, 0($a0)
    if (v0 <= 0) goto label_0x6e9040;                           // 0x006e8f98: blez $v0, 0x6e9040
    s2 = 0;                                                     // 0x006e8f9c: move $s2, $zero
label_0x6e8fa0:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006e8fa0: lw $v1, 4($a0)
    v0 = s2 << 2;                                               // 0x006e8fa4: sll $v0, $s2, 2
    a1 = 0;                                                     // 0x006e8fa8: move $a1, $zero
    v0 = v0 + v1;                                               // 0x006e8fac: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x006e8fb0: lw $s1, 0($v0)
    func_006cbe18();  // 6cbe18                                 // 0x006e8fb4: jal 0x6cbe18
    a0 = s1;                                                    // 0x006e8fb8: move $a0, $s1
    s0 = v0;                                                    // 0x006e8fbc: move $s0, $v0
    a1 = s0 + s3;  // 64-bit                                    // 0x006e8fc0: daddu $a1, $s0, $s3
    a1 = a1 + 3;                                                // 0x006e8fc4: daddiu $a1, $a1, 3
    a1 = (int64_t)a1 << 0x20;                                   // 0x006e8fc8: dsll32 $a1, $a1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006e8fcc: dsra32 $a1, $a1, 0
    func_006ca490();  // 6ca490                                 // 0x006e8fd0: jal 0x6ca490
    a0 = s5;                                                    // 0x006e8fd4: move $a0, $s5
    if (v0 == 0) goto label_0x6e8f48;                           // 0x006e8fd8: beqz $v0, 0x6e8f48
    a2 = s0 >> 0x10;                                            // 0x006e8fdc: sra $a2, $s0, 0x10
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006e8fe0: lw $v0, 4($s5)
    v1 = (int64_t)s3 << 0x20;                                   // 0x006e8fe4: dsll32 $v1, $s3, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006e8fe8: dsra32 $v1, $v1, 0
    a3 = s0 >> 8;                                               // 0x006e8fec: sra $a3, $s0, 8
    v0 = v0 + v1;                                               // 0x006e8ff0: addu $v0, $v0, $v1
    a0 = s1;                                                    // 0x006e8ff4: move $a0, $s1
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006e8ff8: sw $v0, 0x10($sp)
    a1 = sp + 0x10;                                             // 0x006e8ffc: addiu $a1, $sp, 0x10
    *(uint8_t*)(v0) = a2;                                       // 0x006e9000: sb $a2, 0($v0)
    s2 = s2 + 1;                                                // 0x006e9004: addiu $s2, $s2, 1
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006e9008: lw $v0, 0x10($sp)
    *(uint8_t*)((v0) + 1) = a3;                                 // 0x006e900c: sb $a3, 1($v0)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006e9010: lw $v1, 0x10($sp)
    *(uint8_t*)((v1) + 2) = s0;                                 // 0x006e9014: sb $s0, 2($v1)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006e9018: lw $v0, 0x10($sp)
    v0 = v0 + 3;                                                // 0x006e901c: addiu $v0, $v0, 3
    func_006cbe18();  // 6cbe18                                 // 0x006e9020: jal 0x6cbe18
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006e9024: sw $v0, 0x10($sp)
    a0 = *(int32_t*)((s4) + 0x88);                              // 0x006e9028: lw $a0, 0x88($s4)
    v1 = s0 + 3;                                                // 0x006e902c: addiu $v1, $s0, 3
    v0 = *(int32_t*)(a0);                                       // 0x006e9030: lw $v0, 0($a0)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x006e9034: slt $v0, $s2, $v0
    if (v0 != 0) goto label_0x6e8fa0;                           // 0x006e9038: bnez $v0, 0x6e8fa0
    s3 = s3 + v1;  // 64-bit                                    // 0x006e903c: daddu $s3, $s3, $v1
label_0x6e9040:
    a0 = *(int32_t*)((s4) + 0xdc);                              // 0x006e9040: lw $a0, 0xdc($s4)
label_0x6e9044:
    v0 = *(int32_t*)((a0) + 0x110);                             // 0x006e9044: lw $v0, 0x110($a0)
    if (v0 == 0) { a1 = *(int32_t*)((s5) + 4); goto label_0x6e910c; }  // 0x006e9048: beqzl $v0, 0x6e910c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e904c: lw $a1, 4($s5)
    v0 = *(int32_t*)(v0);                                       // 0x006e9050: lw $v0, 0($v0)
    if (v0 <= 0) goto label_0x6e9108;                           // 0x006e9054: blez $v0, 0x6e9108
    s2 = 0;                                                     // 0x006e9058: move $s2, $zero
    a0 = *(int32_t*)((a0) + 0x110);                             // 0x006e905c: lw $a0, 0x110($a0)
label_0x6e9060:
    v1 = s2 << 2;                                               // 0x006e9060: sll $v1, $s2, 2
    a1 = 0;                                                     // 0x006e9064: move $a1, $zero
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006e9068: lw $v0, 4($a0)
    v1 = v1 + v0;                                               // 0x006e906c: addu $v1, $v1, $v0
    s1 = *(int32_t*)(v1);                                       // 0x006e9070: lw $s1, 0($v1)
    func_006cbe18();  // 6cbe18                                 // 0x006e9074: jal 0x6cbe18
    a0 = s1;                                                    // 0x006e9078: move $a0, $s1
    s0 = v0;                                                    // 0x006e907c: move $s0, $v0
    a1 = s0 + s3;  // 64-bit                                    // 0x006e9080: daddu $a1, $s0, $s3
    a1 = a1 + 3;                                                // 0x006e9084: daddiu $a1, $a1, 3
    a1 = (int64_t)a1 << 0x20;                                   // 0x006e9088: dsll32 $a1, $a1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006e908c: dsra32 $a1, $a1, 0
    func_006ca490();  // 6ca490                                 // 0x006e9090: jal 0x6ca490
    a0 = s5;                                                    // 0x006e9094: move $a0, $s5
    if (v0 == 0) goto label_0x6e8f48;                           // 0x006e9098: beqz $v0, 0x6e8f48
    a2 = s0 >> 0x10;                                            // 0x006e909c: sra $a2, $s0, 0x10
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006e90a0: lw $v0, 4($s5)
    v1 = (int64_t)s3 << 0x20;                                   // 0x006e90a4: dsll32 $v1, $s3, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006e90a8: dsra32 $v1, $v1, 0
    a3 = s0 >> 8;                                               // 0x006e90ac: sra $a3, $s0, 8
    v0 = v0 + v1;                                               // 0x006e90b0: addu $v0, $v0, $v1
    a0 = s1;                                                    // 0x006e90b4: move $a0, $s1
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006e90b8: sw $v0, 0x10($sp)
    a1 = sp + 0x10;                                             // 0x006e90bc: addiu $a1, $sp, 0x10
    *(uint8_t*)(v0) = a2;                                       // 0x006e90c0: sb $a2, 0($v0)
    s2 = s2 + 1;                                                // 0x006e90c4: addiu $s2, $s2, 1
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006e90c8: lw $v0, 0x10($sp)
    *(uint8_t*)((v0) + 1) = a3;                                 // 0x006e90cc: sb $a3, 1($v0)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006e90d0: lw $v1, 0x10($sp)
    *(uint8_t*)((v1) + 2) = s0;                                 // 0x006e90d4: sb $s0, 2($v1)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006e90d8: lw $v0, 0x10($sp)
    v0 = v0 + 3;                                                // 0x006e90dc: addiu $v0, $v0, 3
    func_006cbe18();  // 6cbe18                                 // 0x006e90e0: jal 0x6cbe18
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006e90e4: sw $v0, 0x10($sp)
    a0 = *(int32_t*)((s4) + 0xdc);                              // 0x006e90e8: lw $a0, 0xdc($s4)
    v0 = s0 + 3;                                                // 0x006e90ec: addiu $v0, $s0, 3
    s3 = s3 + v0;  // 64-bit                                    // 0x006e90f0: daddu $s3, $s3, $v0
    v1 = *(int32_t*)((a0) + 0x110);                             // 0x006e90f4: lw $v1, 0x110($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006e90f8: lw $v0, 0($v1)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x006e90fc: slt $v0, $s2, $v0
    if (v0 != 0) { a0 = *(int32_t*)((a0) + 0x110); goto label_0x6e9060; }  // 0x006e9100: bnezl $v0, 0x6e9060
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9104: lw $a0, 0x110($a0)
label_0x6e9108:
    a1 = *(int32_t*)((s5) + 4);                                 // 0x006e9108: lw $a1, 4($s5)
label_0x6e910c:
    s3 = s3 + -7;                                               // 0x006e910c: daddiu $s3, $s3, -7
    v0 = (unsigned)s3 >> 0x10;  // 64-bit                       // 0x006e9110: dsrl $v0, $s3, 0x10
    a0 = (unsigned)s3 >> 8;  // 64-bit                          // 0x006e9114: dsrl $a0, $s3, 8
    v1 = a1 + 4;                                                // 0x006e9118: addiu $v1, $a1, 4
    v0 = v0 & 0xff;                                             // 0x006e911c: andi $v0, $v0, 0xff
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006e9120: sw $v1, 0x10($sp)
    v0 = v0 & 0xff;                                             // 0x006e9124: andi $v0, $v0, 0xff
    *(uint8_t*)((a1) + 4) = v0;                                 // 0x006e9128: sb $v0, 4($a1)
    a0 = a0 & 0xff;                                             // 0x006e912c: andi $a0, $a0, 0xff
    a0 = a0 & 0xff;                                             // 0x006e9130: andi $a0, $a0, 0xff
    v0 = s3 & 0xff;                                             // 0x006e9134: andi $v0, $s3, 0xff
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006e9138: lw $v1, 0x10($sp)
    v0 = v0 & 0xff;                                             // 0x006e913c: andi $v0, $v0, 0xff
    s3 = s3 + 3;                                                // 0x006e9140: daddiu $s3, $s3, 3
    t0 = 0xb;                                                   // 0x006e9144: addiu $t0, $zero, 0xb
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x006e9148: sb $a0, 1($v1)
    a1 = (unsigned)s3 >> 0x10;  // 64-bit                       // 0x006e914c: dsrl $a1, $s3, 0x10
    a1 = a1 & 0xff;                                             // 0x006e9150: andi $a1, $a1, 0xff
    a2 = (unsigned)s3 >> 8;  // 64-bit                          // 0x006e9154: dsrl $a2, $s3, 8
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006e9158: lw $v1, 0x10($sp)
    a1 = a1 & 0xff;                                             // 0x006e915c: andi $a1, $a1, 0xff
    a2 = a2 & 0xff;                                             // 0x006e9160: andi $a2, $a2, 0xff
    a3 = s3 & 0xff;                                             // 0x006e9164: andi $a3, $s3, 0xff
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x006e9168: sb $v0, 2($v1)
    a2 = a2 & 0xff;                                             // 0x006e916c: andi $a2, $a2, 0xff
    a3 = a3 & 0xff;                                             // 0x006e9170: andi $a3, $a3, 0xff
    v0 = s3 + 4;                                                // 0x006e9174: daddiu $v0, $s3, 4
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006e9178: lw $v1, 0x10($sp)
    v1 = v1 + 3;                                                // 0x006e917c: addiu $v1, $v1, 3
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006e9180: sw $v1, 0x10($sp)
    a0 = *(int32_t*)((s5) + 4);                                 // 0x006e9184: lw $a0, 4($s5)
    *(uint32_t*)((sp) + 0x10) = a0;                             // 0x006e9188: sw $a0, 0x10($sp)
    v1 = a0 + 1;                                                // 0x006e918c: addiu $v1, $a0, 1
    *(uint8_t*)(a0) = t0;                                       // 0x006e9190: sb $t0, 0($a0)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006e9194: sw $v1, 0x10($sp)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x006e9198: sb $a1, 1($a0)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006e919c: lw $v1, 0x10($sp)
    *(uint8_t*)((v1) + 1) = a2;                                 // 0x006e91a0: sb $a2, 1($v1)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006e91a4: lw $a0, 0x10($sp)
    *(uint8_t*)((a0) + 2) = a3;                                 // 0x006e91a8: sb $a3, 2($a0)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006e91ac: lw $v1, 0x10($sp)
    v1 = v1 + 3;                                                // 0x006e91b0: addiu $v1, $v1, 3
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006e91b4: sw $v1, 0x10($sp)
label_0x6e91b8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e91b8: ld $ra, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006e91bc: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006e91c0: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006e91c4: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006e91c8: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006e91cc: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006e91d0: ld $s0, 0x20($sp)
    return;                                                     // 0x006e91d4: jr $ra
    sp = sp + 0x90;                                             // 0x006e91d8: addiu $sp, $sp, 0x90
}