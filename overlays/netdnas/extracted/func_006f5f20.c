void func_006f5f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006f5f20: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0xb0) = fp;                             // 0x006f5f24: sd $fp, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x006f5f28: sd $s7, 0xa0($sp)
    fp = a2;                                                    // 0x006f5f2c: move $fp, $a2
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006f5f30: sd $s5, 0x80($sp)
    s7 = a3;                                                    // 0x006f5f34: move $s7, $a3
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006f5f38: sd $s4, 0x70($sp)
    s5 = 0;                                                     // 0x006f5f3c: move $s5, $zero
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006f5f40: sd $s3, 0x60($sp)
    s4 = a1;                                                    // 0x006f5f44: move $s4, $a1
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006f5f48: sd $s1, 0x40($sp)
    s3 = 0;                                                     // 0x006f5f4c: move $s3, $zero
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006f5f50: sd $ra, 0xc0($sp)
    s1 = a0;                                                    // 0x006f5f54: move $s1, $a0
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006f5f58: sd $s6, 0x90($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006f5f5c: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006f5f60: sd $s0, 0x30($sp)
    if (s4 != 0) goto label_0x6f5f88;                           // 0x006f5f64: bnez $s4, 0x6f5f88
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x006f5f68: sw $zero, 0x20($sp)
    func_006c45a8();  // 6c45a8                                 // 0x006f5f6c: jal 0x6c45a8
    /* nop */                                                   // 0x006f5f70: nop 
    s2 = v0;                                                    // 0x006f5f74: move $s2, $v0
    if (s2 == 0) goto label_0x6f6104;                           // 0x006f5f78: beqz $s2, 0x6f6104
    a0 = 0xa;                                                   // 0x006f5f7c: addiu $a0, $zero, 0xa
    goto label_0x6f5f90;                                        // 0x006f5f80: b 0x6f5f90
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x006f5f84: lw $v0, 0x2c($s1)
label_0x6f5f88:
    s2 = s4;                                                    // 0x006f5f88: move $s2, $s4
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x006f5f8c: lw $v0, 0x2c($s1)
label_0x6f5f90:
    if (v0 != 0) goto label_0x6f5fd4;                           // 0x006f5f90: bnez $v0, 0x6f5fd4
    a0 = sp;                                                    // 0x006f5f94: move $a0, $sp
    v0 = *(int32_t*)((s1) + 0x28);                              // 0x006f5f98: lw $v0, 0x28($s1)
    v0 = v0 & 1;                                                // 0x006f5f9c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6f5fd4;                           // 0x006f5fa0: beqz $v0, 0x6f5fd4
    /* nop */                                                   // 0x006f5fa4: nop 
    func_006c56d0();  // 6c56d0                                 // 0x006f5fa8: jal 0x6c56d0
    /* nop */                                                   // 0x006f5fac: nop 
    if (v0 == 0) goto label_0x6f5fd0;                           // 0x006f5fb0: beqz $v0, 0x6f5fd0
    *(uint32_t*)((s1) + 0x2c) = v0;                             // 0x006f5fb4: sw $v0, 0x2c($s1)
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006f5fb8: lw $a1, 0xc($s1)
    a0 = v0;                                                    // 0x006f5fbc: move $a0, $v0
    func_006c8d38();  // 6c8d38                                 // 0x006f5fc0: jal 0x6c8d38
    a2 = s2;                                                    // 0x006f5fc4: move $a2, $s2
    if (v0 == 0) goto label_0x6f6104;                           // 0x006f5fc8: beqz $v0, 0x6f6104
    a0 = 0xa;                                                   // 0x006f5fcc: addiu $a0, $zero, 0xa
label_0x6f5fd0:
    a0 = sp;                                                    // 0x006f5fd0: move $a0, $sp
label_0x6f5fd4:
    func_006c4550();  // 6c4550                                 // 0x006f5fd4: jal 0x6c4550
    s5 = 0;                                                     // 0x006f5fd8: move $s5, $zero
    func_006c4560();  // 6c4560                                 // 0x006f5fdc: jal 0x6c4560
    /* nop */                                                   // 0x006f5fe0: nop 
    s3 = v0;                                                    // 0x006f5fe4: move $s3, $v0
    if (s3 == 0) goto label_0x6f6100;                           // 0x006f5fe8: beqz $s3, 0x6f6100
    s6 = 1;                                                     // 0x006f5fec: addiu $s6, $zero, 1
label_0x6f5ff0:
    func_006e0778();  // 6e0778                                 // 0x006f5ff0: jal 0x6e0778
    /* nop */                                                   // 0x006f5ff4: nop 
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006f5ff8: lw $a0, 0x10($s1)
    func_006c4338();  // 6c4338                                 // 0x006f5ffc: jal 0x6c4338
    s0 = v0;                                                    // 0x006f6000: move $s0, $v0
    a1 = s0;                                                    // 0x006f6004: move $a1, $s0
    a2 = v0;                                                    // 0x006f6008: move $a2, $v0
    a0 = sp;                                                    // 0x006f600c: move $a0, $sp
    a3 = 1;                                                     // 0x006f6010: addiu $a3, $zero, 1
    func_006c8ee0();  // 6c8ee0                                 // 0x006f6014: jal 0x6c8ee0
    t0 = 0;                                                     // 0x006f6018: move $t0, $zero
    if (v0 == 0) goto label_0x6f6104;                           // 0x006f601c: beqz $v0, 0x6f6104
    a0 = 0xa;                                                   // 0x006f6020: addiu $a0, $zero, 0xa
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006f6024: lw $a1, 0x10($s1)
    func_006c4bb0();  // 6c4bb0                                 // 0x006f6028: jal 0x6c4bb0
    a0 = sp;                                                    // 0x006f602c: move $a0, $sp
    if (v0 < 0) goto label_0x6f6044;                            // 0x006f6030: bltz $v0, 0x6f6044
    a0 = sp;                                                    // 0x006f6034: move $a0, $sp
    a2 = *(int32_t*)((s1) + 0x10);                              // 0x006f6038: lw $a2, 0x10($s1)
    func_006c3718();  // 6c3718                                 // 0x006f603c: jal 0x6c3718
    a1 = sp;                                                    // 0x006f6040: move $a1, $sp
label_0x6f6044:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006f6044: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6f5ff0;                           // 0x006f6048: beqz $v0, 0x6f5ff0
    /* nop */                                                   // 0x006f604c: nop 
    if (v0 != s6) goto label_0x6f6064;                          // 0x006f6050: bne $v0, $s6, 0x6f6064
    v0 = *(int32_t*)(sp);                                       // 0x006f6054: lw $v0, 0($sp)
    v1 = *(int64_t*)(v0);                                       // 0x006f6058: ld $v1, 0($v0)
    if (v1 == 0) goto label_0x6f5ff0;                           // 0x006f605c: beqz $v1, 0x6f5ff0
    /* nop */                                                   // 0x006f6060: nop 
label_0x6f6064:
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x006f6064: lw $a1, 0x14($s1)
    a0 = s3;                                                    // 0x006f6068: move $a0, $s3
    a3 = *(int32_t*)((s1) + 0xc);                               // 0x006f606c: lw $a3, 0xc($s1)
    a2 = sp;                                                    // 0x006f6070: move $a2, $sp
    t1 = *(int32_t*)((s1) + 0x2c);                              // 0x006f6074: lw $t1, 0x2c($s1)
    func_006c7e28();  // 6c7e28                                 // 0x006f6078: jal 0x6c7e28
    t0 = s2;                                                    // 0x006f607c: move $t0, $s2
    if (v0 == 0) goto label_0x6f6100;                           // 0x006f6080: beqz $v0, 0x6f6100
    a0 = s3;                                                    // 0x006f6084: move $a0, $s3
    a2 = *(int32_t*)((s1) + 0x10);                              // 0x006f6088: lw $a2, 0x10($s1)
    a1 = s3;                                                    // 0x006f608c: move $a1, $s3
    func_006c3ed8();  // 6c3ed8                                 // 0x006f6090: jal 0x6c3ed8
    a3 = s2;                                                    // 0x006f6094: move $a3, $s2
    if (v0 == 0) goto label_0x6f6100;                           // 0x006f6098: beqz $v0, 0x6f6100
    a0 = 0;                                                     // 0x006f609c: move $a0, $zero
    a2 = *(int32_t*)((s1) + 0x10);                              // 0x006f60a0: lw $a2, 0x10($s1)
    a1 = sp;                                                    // 0x006f60a4: move $a1, $sp
    func_006c3f10();  // 6c3f10                                 // 0x006f60a8: jal 0x6c3f10
    a3 = s2;                                                    // 0x006f60ac: move $a3, $s2
    s5 = v0;                                                    // 0x006f60b0: move $s5, $v0
    if (s5 == 0) goto label_0x6f6104;                           // 0x006f60b4: beqz $s5, 0x6f6104
    a0 = 0xa;                                                   // 0x006f60b8: addiu $a0, $zero, 0xa
    a0 = *(int32_t*)(s7);                                       // 0x006f60bc: lw $a0, 0($s7)
    if (a0 == 0) { a0 = *(int32_t*)(fp); goto label_0x6f60d4; } // 0x006f60c0: beqzl $a0, 0x6f60d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f60c4: lw $a0, 0($fp)
    func_006c4380();  // 6c4380                                 // 0x006f60c8: jal 0x6c4380
    /* nop */                                                   // 0x006f60cc: nop 
    a0 = *(int32_t*)(fp);                                       // 0x006f60d0: lw $a0, 0($fp)
label_0x6f60d4:
    if (a0 == 0) { *(uint32_t*)(s7) = s3; goto label_0x6f60e8; }  // 0x006f60d4: beqzl $a0, 0x6f60e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f60d8: sw $s3, 0($s7)
    func_006c4380();  // 6c4380                                 // 0x006f60dc: jal 0x6c4380
    /* nop */                                                   // 0x006f60e0: nop 
    *(uint32_t*)(s7) = s3;                                      // 0x006f60e4: sw $s3, 0($s7)
label_0x6f60e8:
    v0 = 1;                                                     // 0x006f60e8: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006f60ec: sw $v0, 0x20($sp)
    s3 = 0;                                                     // 0x006f60f0: move $s3, $zero
    *(uint32_t*)(fp) = s5;                                      // 0x006f60f4: sw $s5, 0($fp)
    goto label_0x6f6118;                                        // 0x006f60f8: b 0x6f6118
    s5 = 0;                                                     // 0x006f60fc: move $s5, $zero
label_0x6f6100:
    a0 = 0xa;                                                   // 0x006f6100: addiu $a0, $zero, 0xa
label_0x6f6104:
    a1 = 0x6a;                                                  // 0x006f6104: addiu $a1, $zero, 0x6a
    a2 = 0x803;                                                 // 0x006f6108: addiu $a2, $zero, 0x803
    a3 = 0;                                                     // 0x006f610c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f6110: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f6114: move $t0, $zero
label_0x6f6118:
    if (s4 != 0) goto label_0x6f6128;                           // 0x006f6118: bnez $s4, 0x6f6128
    /* nop */                                                   // 0x006f611c: nop 
    func_006c4628();  // 6c4628                                 // 0x006f6120: jal 0x6c4628
    a0 = s2;                                                    // 0x006f6124: move $a0, $s2
label_0x6f6128:
    if (s5 == 0) goto label_0x6f6138;                           // 0x006f6128: beqz $s5, 0x6f6138
    /* nop */                                                   // 0x006f612c: nop 
    func_006c4380();  // 6c4380                                 // 0x006f6130: jal 0x6c4380
    a0 = s5;                                                    // 0x006f6134: move $a0, $s5
label_0x6f6138:
    if (s3 == 0) goto label_0x6f6148;                           // 0x006f6138: beqz $s3, 0x6f6148
    /* nop */                                                   // 0x006f613c: nop 
    func_006c4380();  // 6c4380                                 // 0x006f6140: jal 0x6c4380
    a0 = s3;                                                    // 0x006f6144: move $a0, $s3
label_0x6f6148:
    func_006c4380();  // 6c4380                                 // 0x006f6148: jal 0x6c4380
    a0 = sp;                                                    // 0x006f614c: move $a0, $sp
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006f6150: lw $v0, 0x20($sp)
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006f6154: ld $ra, 0xc0($sp)
    fp = *(int64_t*)((sp) + 0xb0);                              // 0x006f6158: ld $fp, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x006f615c: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006f6160: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006f6164: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006f6168: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006f616c: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006f6170: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006f6174: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006f6178: ld $s0, 0x30($sp)
    return;                                                     // 0x006f617c: jr $ra
    sp = sp + 0xd0;                                             // 0x006f6180: addiu $sp, $sp, 0xd0
}