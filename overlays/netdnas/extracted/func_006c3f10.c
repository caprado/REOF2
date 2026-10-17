void func_006c3f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c3f10: addiu $sp, $sp, -0xb0
    v0 = 0x14;                                                  // 0x006c3f14: addiu $v0, $zero, 0x14
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c3f18: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c3f1c: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c3f20: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c3f24: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c3f28: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c3f2c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c3f30: sd $s1, 0x20($sp)
    s2 = a3;                                                    // 0x006c3f34: move $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c3f38: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c3f3c: sd $ra, 0xa0($sp)
    s0 = a1;                                                    // 0x006c3f40: move $s0, $a1
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c3f44: sd $s7, 0x80($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006c3f48: lw $v1, 0($s2)
    *(uint32_t*)(sp) = a0;                                      // 0x006c3f4c: sw $a0, 0($sp)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006c3f50: mult $v0, $v1, $v0
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006c3f54: sw $a2, 4($sp)
    v1 = v1 + 6;                                                // 0x006c3f58: addiu $v1, $v1, 6
    *(uint32_t*)(s2) = v1;                                      // 0x006c3f5c: sw $v1, 0($s2)
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x006c3f60: sw $zero, 0xc($sp)
    a3 = v0 + 0x68;                                             // 0x006c3f64: addiu $a3, $v0, 0x68
    a0 = v0 + 4;                                                // 0x006c3f68: addiu $a0, $v0, 4
    a1 = v0 + 0x18;                                             // 0x006c3f6c: addiu $a1, $v0, 0x18
    a2 = v0 + 0x2c;                                             // 0x006c3f70: addiu $a2, $v0, 0x2c
    v1 = v0 + 0x40;                                             // 0x006c3f74: addiu $v1, $v0, 0x40
    s4 = s2 + a0;                                               // 0x006c3f78: addu $s4, $s2, $a0
    v0 = v0 + 0x54;                                             // 0x006c3f7c: addiu $v0, $v0, 0x54
    fp = s2 + v1;                                               // 0x006c3f80: addu $fp, $s2, $v1
    s6 = s2 + v0;                                               // 0x006c3f84: addu $s6, $s2, $v0
    s1 = s2 + a1;                                               // 0x006c3f88: addu $s1, $s2, $a1
    v0 = *(int32_t*)(sp);                                       // 0x006c3f8c: lw $v0, 0($sp)
    s5 = s2 + a2;                                               // 0x006c3f90: addu $s5, $s2, $a2
    if (v0 != 0) goto label_0x6c3fac;                           // 0x006c3f94: bnez $v0, 0x6c3fac
    s3 = s2 + a3;                                               // 0x006c3f98: addu $s3, $s2, $a3
    func_006c4560();  // 6c4560                                 // 0x006c3f9c: jal 0x6c4560
    /* nop */                                                   // 0x006c3fa0: nop 
    goto label_0x6c3fb4;                                        // 0x006c3fa4: b 0x6c3fb4
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006c3fa8: sw $v0, 8($sp)
label_0x6c3fac:
    v1 = *(int32_t*)(sp);                                       // 0x006c3fac: lw $v1, 0($sp)
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006c3fb0: sw $v1, 8($sp)
label_0x6c3fb4:
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006c3fb4: lw $v0, 8($sp)
    if (v0 == 0) goto label_0x6c40f8;                           // 0x006c3fb8: beqz $v0, 0x6c40f8
    a0 = s5;                                                    // 0x006c3fbc: move $a0, $s5
    func_006c48d8();  // 6c48d8                                 // 0x006c3fc0: jal 0x6c48d8
    a1 = 0;                                                     // 0x006c3fc4: move $a1, $zero
    a0 = s3;                                                    // 0x006c3fc8: move $a0, $s3
    func_006c48d8();  // 6c48d8                                 // 0x006c3fcc: jal 0x6c48d8
    a1 = 1;                                                     // 0x006c3fd0: addiu $a1, $zero, 1
    a1 = s0;                                                    // 0x006c3fd4: move $a1, $s0
    func_006c47a0();  // 6c47a0                                 // 0x006c3fd8: jal 0x6c47a0
    a0 = s4;                                                    // 0x006c3fdc: move $a0, $s4
    if (v0 == 0) goto label_0x6c40f8;                           // 0x006c3fe0: beqz $v0, 0x6c40f8
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006c3fe4: lw $a1, 4($sp)
    func_006c47a0();  // 6c47a0                                 // 0x006c3fe8: jal 0x6c47a0
    a0 = s1;                                                    // 0x006c3fec: move $a0, $s1
    if (v0 == 0) goto label_0x6c40fc;                           // 0x006c3ff0: beqz $v0, 0x6c40fc
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c3ff4: lw $v0, 0xc($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c3ff8: lw $v0, 4($s1)
    if (v0 == 0) goto label_0x6c4094;                           // 0x006c3ffc: beqz $v0, 0x6c4094
    s7 = 1;                                                     // 0x006c4000: addiu $s7, $zero, 1
    if (v0 == s7) { v0 = *(int32_t*)(s1); goto label_0x6c4088; }  // 0x006c4004: beql $v0, $s7, 0x6c4088
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4008: lw $v0, 0($s1)
    a0 = fp;                                                    // 0x006c400c: move $a0, $fp
label_0x6c4010:
    a1 = s6;                                                    // 0x006c4010: move $a1, $s6
    a2 = s4;                                                    // 0x006c4014: move $a2, $s4
    a3 = s1;                                                    // 0x006c4018: move $a3, $s1
    func_006c3850();  // 6c3850                                 // 0x006c401c: jal 0x6c3850
    t0 = s2;                                                    // 0x006c4020: move $t0, $s2
    if (v0 == 0) goto label_0x6c40f8;                           // 0x006c4024: beqz $v0, 0x6c40f8
    a1 = fp;                                                    // 0x006c4028: move $a1, $fp
    s0 = s4;                                                    // 0x006c402c: move $s0, $s4
    s4 = s1;                                                    // 0x006c4030: move $s4, $s1
    a0 = s0;                                                    // 0x006c4034: move $a0, $s0
    s1 = s6;                                                    // 0x006c4038: move $s1, $s6
    a2 = s5;                                                    // 0x006c403c: move $a2, $s5
    func_006c57b8();  // 6c57b8                                 // 0x006c4040: jal 0x6c57b8
    a3 = s2;                                                    // 0x006c4044: move $a3, $s2
    if (v0 == 0) goto label_0x6c40f8;                           // 0x006c4048: beqz $v0, 0x6c40f8
    a0 = s0;                                                    // 0x006c404c: move $a0, $s0
    a1 = s0;                                                    // 0x006c4050: move $a1, $s0
    func_006c3318();  // 6c3318                                 // 0x006c4054: jal 0x6c3318
    a2 = s3;                                                    // 0x006c4058: move $a2, $s3
    if (v0 == 0) goto label_0x6c40f8;                           // 0x006c405c: beqz $v0, 0x6c40f8
    s7 = -s7;                                                   // 0x006c4060: negu $s7, $s7
    s6 = s3;                                                    // 0x006c4064: move $s6, $s3
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c4068: lw $v1, 4($s1)
    s3 = s5;                                                    // 0x006c406c: move $s3, $s5
    if (v1 == 0) goto label_0x6c4094;                           // 0x006c4070: beqz $v1, 0x6c4094
    s5 = s0;                                                    // 0x006c4074: move $s5, $s0
    v0 = 1;                                                     // 0x006c4078: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6c4010;                          // 0x006c407c: bne $v1, $v0, 0x6c4010
    a0 = fp;                                                    // 0x006c4080: move $a0, $fp
    v0 = *(int32_t*)(s1);                                       // 0x006c4084: lw $v0, 0($s1)
label_0x6c4088:
    v1 = *(int64_t*)(v0);                                       // 0x006c4088: ld $v1, 0($v0)
    if (v1 != 0) goto label_0x6c4010;                           // 0x006c408c: bnez $v1, 0x6c4010
    a0 = fp;                                                    // 0x006c4090: move $a0, $fp
label_0x6c4094:
    if (s7 >= 0) { v1 = *(int32_t*)((s4) + 4); goto label_0x6c40b8; }  // 0x006c4094: bgezl $s7, 0x6c40b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4098: lw $v1, 4($s4)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006c409c: lw $a1, 4($sp)
    a0 = s3;                                                    // 0x006c40a0: move $a0, $s3
    func_006c3718();  // 6c3718                                 // 0x006c40a4: jal 0x6c3718
    a2 = s3;                                                    // 0x006c40a8: move $a2, $s3
    if (v0 == 0) goto label_0x6c40fc;                           // 0x006c40ac: beqz $v0, 0x6c40fc
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c40b0: lw $v0, 0xc($sp)
    v1 = *(int32_t*)((s4) + 4);                                 // 0x006c40b4: lw $v1, 4($s4)
label_0x6c40b8:
    v0 = 1;                                                     // 0x006c40b8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6c40fc;                          // 0x006c40bc: bne $v1, $v0, 0x6c40fc
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c40c0: lw $v0, 0xc($sp)
    v0 = *(int32_t*)(s4);                                       // 0x006c40c4: lw $v0, 0($s4)
    a0 = 1;                                                     // 0x006c40c8: addiu $a0, $zero, 1
    v1 = *(int64_t*)(v0);                                       // 0x006c40cc: ld $v1, 0($v0)
    if (v1 != a0) goto label_0x6c40fc;                          // 0x006c40d0: bne $v1, $a0, 0x6c40fc
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c40d4: lw $v0, 0xc($sp)
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006c40d8: lw $a2, 4($sp)
    a1 = s3;                                                    // 0x006c40dc: move $a1, $s3
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006c40e0: lw $a0, 8($sp)
    func_006c3ed8();  // 6c3ed8                                 // 0x006c40e4: jal 0x6c3ed8
    a3 = s2;                                                    // 0x006c40e8: move $a3, $s2
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006c40ec: lw $v1, 8($sp)
    if (v0 == 0) v1 = 0;                                        // 0x006c40f0: movz $v1, $zero, $v0
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x006c40f4: sw $v1, 0xc($sp)
label_0x6c40f8:
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c40f8: lw $v0, 0xc($sp)
label_0x6c40fc:
    if (v0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6c411c; } // 0x006c40fc: bnezl $v0, 0x6c411c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4100: lw $v1, 0($s2)
    v1 = *(int32_t*)(sp);                                       // 0x006c4104: lw $v1, 0($sp)
    if (v1 != 0) { v1 = *(int32_t*)(s2); goto label_0x6c411c; } // 0x006c4108: bnezl $v1, 0x6c411c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c410c: lw $v1, 0($s2)
    func_006c4408();  // 6c4408                                 // 0x006c4110: jal 0x6c4408
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006c4114: lw $a0, 8($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006c4118: lw $v1, 0($s2)
label_0x6c411c:
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c411c: lw $v0, 0xc($sp)
    v1 = v1 + -6;                                               // 0x006c4120: addiu $v1, $v1, -6
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c4124: ld $ra, 0xa0($sp)
    *(uint32_t*)(s2) = v1;                                      // 0x006c4128: sw $v1, 0($s2)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c412c: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c4130: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c4134: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c4138: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c413c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c4140: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c4144: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c4148: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c414c: ld $s0, 0x10($sp)
    return;                                                     // 0x006c4150: jr $ra
    sp = sp + 0xb0;                                             // 0x006c4154: addiu $sp, $sp, 0xb0
}