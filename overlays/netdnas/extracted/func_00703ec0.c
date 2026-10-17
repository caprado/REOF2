void func_00703ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00703ec0: addiu $sp, $sp, -0x30
    v0 = 0x74 << 16;                                            // 0x00703ec4: lui $v0, 0x74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00703ec8: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x00703ecc: move $s0, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00703ed0: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00703ed4: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00703ed8: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x00703edc: move $s2, $a0
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00703ee0: sd $ra, 0x28($sp)
    a1 = 0x00745260;  // v0 + 0x5260                            // 0x00703ee4: addiu $a1, $v0, 0x5260
    a0 = sp;                                                    // 0x00703ee8: move $a0, $sp
    func_00713958();  // 713958                                 // 0x00703eec: jal 0x713958
    a2 = *(int32_t*)(s0);                                       // 0x00703ef0: lw $a2, 0($s0)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7040d8; }  // 0x00703ef4: bnezl $v0, 0x7040d8
    /* (delay slot executed only when the branch above is taken) */  // 0x00703ef8: ld $s0, 0x10($sp)
    a1 = 0x74 << 16;                                            // 0x00703efc: lui $a1, 0x74
    a2 = *(int32_t*)((s0) + 8);                                 // 0x00703f00: lw $a2, 8($s0)
    a1 = 0x00745288;  // a1 + 0x5288                            // 0x00703f04: addiu $a1, $a1, 0x5288
    func_00713958();  // 713958                                 // 0x00703f08: jal 0x713958
    a0 = sp + 4;                                                // 0x00703f0c: addiu $a0, $sp, 4
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7040d8; }  // 0x00703f10: bnezl $v0, 0x7040d8
    /* (delay slot executed only when the branch above is taken) */  // 0x00703f14: ld $s0, 0x10($sp)
    a1 = 0x74 << 16;                                            // 0x00703f18: lui $a1, 0x74
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x00703f1c: lw $a2, 0x10($s0)
    a1 = 0x007452a8;  // a1 + 0x52a8                            // 0x00703f20: addiu $a1, $a1, 0x52a8
    func_00713958();  // 713958                                 // 0x00703f24: jal 0x713958
    a0 = sp + 8;                                                // 0x00703f28: addiu $a0, $sp, 8
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7040d8; }  // 0x00703f2c: bnezl $v0, 0x7040d8
    /* (delay slot executed only when the branch above is taken) */  // 0x00703f30: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x00703f34: lw $v0, 8($sp)
    a0 = 2;                                                     // 0x00703f38: addiu $a0, $zero, 2
    v1 = *(int32_t*)((v0) + 4);                                 // 0x00703f3c: lw $v1, 4($v0)
    if (v1 != a0) goto label_0x703f68;                          // 0x00703f40: bne $v1, $a0, 0x703f68
    a0 = s1;                                                    // 0x00703f44: move $a0, $s1
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00703f48: lw $v0, 4($sp)
    v1 = 6;                                                     // 0x00703f4c: addiu $v1, $zero, 6
    a0 = *(int32_t*)((v0) + 4);                                 // 0x00703f50: lw $a0, 4($v0)
    if (a0 == v1) goto label_0x703f64;                          // 0x00703f54: beq $a0, $v1, 0x703f64
    v1 = 7;                                                     // 0x00703f58: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x7040d4;                          // 0x00703f5c: bne $a0, $v1, 0x7040d4
    v0 = 0x201;                                                 // 0x00703f60: addiu $v0, $zero, 0x201
label_0x703f64:
    a0 = s1;                                                    // 0x00703f64: move $a0, $s1
label_0x703f68:
    a1 = sp + 0xc;                                              // 0x00703f68: addiu $a1, $sp, 0xc
    func_0070b838();  // 70b838                                 // 0x00703f6c: jal 0x70b838
    a2 = 0x28;                                                  // 0x00703f70: addiu $a2, $zero, 0x28
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7040d8; }  // 0x00703f74: bnezl $v0, 0x7040d8
    /* (delay slot executed only when the branch above is taken) */  // 0x00703f78: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x00703f7c: lw $v0, 8($sp)
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x00703f80: lw $a0, 0xc($sp)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x00703f84: lw $v1, 4($v0)
    *(uint32_t*)((a0) + 0x20) = v1;                             // 0x00703f88: sw $v1, 0x20($a0)
    func_007143e8();  // 7143e8                                 // 0x00703f8c: jal 0x7143e8
    a0 = *(int32_t*)(s0);                                       // 0x00703f90: lw $a0, 0($s0)
    a0 = s1;                                                    // 0x00703f94: move $a0, $s1
    a2 = *(int32_t*)(s0);                                       // 0x00703f98: lw $a2, 0($s0)
    a3 = v0 + 1;                                                // 0x00703f9c: addiu $a3, $v0, 1
    func_0070b8b0();  // 70b8b0                                 // 0x00703fa0: jal 0x70b8b0
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x00703fa4: lw $a1, 0xc($sp)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7040d8; }  // 0x00703fa8: bnezl $v0, 0x7040d8
    /* (delay slot executed only when the branch above is taken) */  // 0x00703fac: ld $s0, 0x10($sp)
    a0 = *(int32_t*)(sp);                                       // 0x00703fb0: lw $a0, 0($sp)
    a1 = s1;                                                    // 0x00703fb4: move $a1, $s1
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x00703fb8: lw $v1, 0xc($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x00703fbc: lw $v0, 8($a0)
    *(uint32_t*)((v1) + 0x18) = v0;                             // 0x00703fc0: sw $v0, 0x18($v1)
    a3 = *(int32_t*)(sp);                                       // 0x00703fc4: lw $a3, 0($sp)
    a0 = *(int32_t*)((a3) + 8);                                 // 0x00703fc8: lw $a0, 8($a3)
    v1 = *(int32_t*)(a0);                                       // 0x00703fcc: lw $v1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x00703fd0: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x00703fd4: jalr $v0
    a2 = *(int32_t*)((s0) + 4);                                 // 0x00703fd8: lw $a2, 4($s0)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7040d8; }  // 0x00703fdc: bnezl $v0, 0x7040d8
    /* (delay slot executed only when the branch above is taken) */  // 0x00703fe0: ld $s0, 0x10($sp)
    v0 = *(int32_t*)(sp);                                       // 0x00703fe4: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x00703fe8: move $a0, $s1
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x00703fec: lw $a1, 0xc($sp)
    a2 = *(int32_t*)((v0) + 8);                                 // 0x00703ff0: lw $a2, 8($v0)
    func_0070b508();  // 70b508                                 // 0x00703ff4: jal 0x70b508
    a1 = a1 + 4;                                                // 0x00703ff8: addiu $a1, $a1, 4
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7040d8; }  // 0x00703ffc: bnezl $v0, 0x7040d8
    /* (delay slot executed only when the branch above is taken) */  // 0x00704000: ld $s0, 0x10($sp)
    func_007143e8();  // 7143e8                                 // 0x00704004: jal 0x7143e8
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00704008: lw $a0, 8($s0)
    a0 = s1;                                                    // 0x0070400c: move $a0, $s1
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x00704010: lw $a1, 0xc($sp)
    a3 = v0 + 1;                                                // 0x00704014: addiu $a3, $v0, 1
    a2 = *(int32_t*)((s0) + 8);                                 // 0x00704018: lw $a2, 8($s0)
    func_0070b8b0();  // 70b8b0                                 // 0x0070401c: jal 0x70b8b0
    a1 = a1 + 8;                                                // 0x00704020: addiu $a1, $a1, 8
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7040d8; }  // 0x00704024: bnezl $v0, 0x7040d8
    /* (delay slot executed only when the branch above is taken) */  // 0x00704028: ld $s0, 0x10($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x0070402c: lw $a0, 4($sp)
    a1 = s1;                                                    // 0x00704030: move $a1, $s1
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x00704034: lw $v1, 0xc($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00704038: lw $v0, 4($a0)
    *(uint32_t*)((v1) + 0x24) = v0;                             // 0x0070403c: sw $v0, 0x24($v1)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x00704040: lw $a0, 4($sp)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x00704044: lw $v1, 0xc($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x00704048: lw $v0, 8($a0)
    *(uint32_t*)((v1) + 0x1c) = v0;                             // 0x0070404c: sw $v0, 0x1c($v1)
    a3 = *(int32_t*)((sp) + 4);                                 // 0x00704050: lw $a3, 4($sp)
    a0 = *(int32_t*)((a3) + 8);                                 // 0x00704054: lw $a0, 8($a3)
    v1 = *(int32_t*)(a0);                                       // 0x00704058: lw $v1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x0070405c: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x00704060: jalr $v0
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x00704064: lw $a2, 0xc($s0)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7040d8; }  // 0x00704068: bnezl $v0, 0x7040d8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070406c: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00704070: lw $v0, 4($sp)
    a0 = s1;                                                    // 0x00704074: move $a0, $s1
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x00704078: lw $a1, 0xc($sp)
    a2 = *(int32_t*)((v0) + 8);                                 // 0x0070407c: lw $a2, 8($v0)
    func_0070b508();  // 70b508                                 // 0x00704080: jal 0x70b508
    a1 = a1 + 0xc;                                              // 0x00704084: addiu $a1, $a1, 0xc
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7040d8; }  // 0x00704088: bnezl $v0, 0x7040d8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070408c: ld $s0, 0x10($sp)
    func_007143e8();  // 7143e8                                 // 0x00704090: jal 0x7143e8
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00704094: lw $a0, 0x10($s0)
    a0 = s1;                                                    // 0x00704098: move $a0, $s1
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x0070409c: lw $a1, 0xc($sp)
    a3 = v0 + 1;                                                // 0x007040a0: addiu $a3, $v0, 1
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x007040a4: lw $a2, 0x10($s0)
    func_0070b8b0();  // 70b8b0                                 // 0x007040a8: jal 0x70b8b0
    a1 = a1 + 0x10;                                             // 0x007040ac: addiu $a1, $a1, 0x10
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7040d8; }  // 0x007040b0: bnezl $v0, 0x7040d8
    /* (delay slot executed only when the branch above is taken) */  // 0x007040b4: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x007040b8: lw $v0, 0x2c($s1)
    a0 = s1;                                                    // 0x007040bc: move $a0, $s1
    a2 = *(int32_t*)((sp) + 0xc);                               // 0x007040c0: lw $a2, 0xc($sp)
    a1 = s2;                                                    // 0x007040c4: move $a1, $s2
    v0 = v0 | 8;                                                // 0x007040c8: ori $v0, $v0, 8
    func_0070b470();  // 70b470                                 // 0x007040cc: jal 0x70b470
    *(uint32_t*)((s1) + 0x2c) = v0;                             // 0x007040d0: sw $v0, 0x2c($s1)
label_0x7040d4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007040d4: ld $s0, 0x10($sp)
label_0x7040d8:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x007040d8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x007040dc: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x007040e0: ld $ra, 0x28($sp)
    return;                                                     // 0x007040e4: jr $ra
    sp = sp + 0x30;                                             // 0x007040e8: addiu $sp, $sp, 0x30
}