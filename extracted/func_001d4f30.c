void func_001d4f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x001d4f30: addiu $sp, $sp, -0x170
    v0 = -1;                                                    // 0x001d4f34: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x001d4f38: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001d4f3c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001d4f40: sq $s4, 0x40($sp)
    s5 = 0;                                                     // 0x001d4f44: move $s5, $zero
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001d4f48: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001d4f4c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001d4f50: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d4f54: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001d4f58: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x001d4f5c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x001d4f60: move $s1, $a2
    if (s2 != v0) goto label_0x1d4f80;                          // 0x001d4f64: bne $s2, $v0, 0x1d4f80
    s0 = a3;                                                    // 0x001d4f68: move $s0, $a3
    s2 = g_0024960c;  // Global at 0x0024960c (gp-0x7ae4)       // 0x001d4f6c: lw $s2, -0x7ae4($gp)
    if (s2 != v0) goto label_0x1d4f84;                          // 0x001d4f70: bne $s2, $v0, 0x1d4f84
    a0 = s2;                                                    // 0x001d4f74: move $a0, $s2
    goto label_0x1d504c;                                        // 0x001d4f78: b 0x1d504c
    v0 = 0;                                                     // 0x001d4f7c: move $v0, $zero
label_0x1d4f80:
    a0 = s2;                                                    // 0x001d4f80: move $a0, $s2
label_0x1d4f84:
    a1 = s3;                                                    // 0x001d4f84: move $a1, $s3
    a2 = 1;                                                     // 0x001d4f88: addiu $a2, $zero, 1
    func_001d4140();  // 1d4140                                 // 0x001d4f8c: jal 0x1d4140
    a3 = 0;                                                     // 0x001d4f90: move $a3, $zero
    if (v0 != 0) goto label_0x1d4fa4;                           // 0x001d4f94: bnez $v0, 0x1d4fa4
    a1 = 0x24 << 16;                                            // 0x001d4f98: lui $a1, 0x24
    goto label_0x1d504c;                                        // 0x001d4f9c: b 0x1d504c
    v0 = 0;                                                     // 0x001d4fa0: move $v0, $zero
label_0x1d4fa4:
    a2 = v0 + 0xf;                                              // 0x001d4fa4: addiu $a2, $v0, 0xf
    a0 = sp + 0x70;                                             // 0x001d4fa8: addiu $a0, $sp, 0x70
    func_0010a4d8();  // 10a4d8                                 // 0x001d4fac: jal 0x10a4d8
    a1 = 0x00247388;  // a1 + 0x7388                            // 0x001d4fb0: addiu $a1, $a1, 0x7388
    a1 = 0x24 << 16;                                            // 0x001d4fb4: lui $a1, 0x24
    a0 = sp + 0x70;                                             // 0x001d4fb8: addiu $a0, $sp, 0x70
    func_0010a860();  // 10a860                                 // 0x001d4fbc: jal 0x10a860
    a1 = 0x00247398;  // a1 + 0x7398                            // 0x001d4fc0: addiu $a1, $a1, 0x7398
    s4 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d4fc4: lw $s4, -0x6234($gp)
    a0 = sp + 0x70;                                             // 0x001d4fc8: addiu $a0, $sp, 0x70
    a2 = 1;                                                     // 0x001d4fcc: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x001d4fd0: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x001d4fd4: jal 0x1d3390
    a1 = s4;                                                    // 0x001d4fd8: move $a1, $s4
    if (v0 <= 0) goto label_0x1d5048;                           // 0x001d4fdc: blez $v0, 0x1d5048
    /* nop */                                                   // 0x001d4fe0: nop 
    v0 = (s2 < 0x1200) ? 1 : 0;                                 // 0x001d4fe4: slti $v0, $s2, 0x1200
    if (v0 != 0) goto label_0x1d5000;                           // 0x001d4fe8: bnez $v0, 0x1d5000
    v1 = 0;                                                     // 0x001d4fec: move $v1, $zero
    at = (s2 < 0x1400) ? 1 : 0;                                 // 0x001d4ff0: slti $at, $s2, 0x1400
    if (at == 0) goto label_0x1d5004;                           // 0x001d4ff4: beqz $at, 0x1d5004
    v0 = (s2 < 0x1400) ? 1 : 0;                                 // 0x001d4ff8: slti $v0, $s2, 0x1400
    v1 = 1;                                                     // 0x001d4ffc: addiu $v1, $zero, 1
label_0x1d5000:
    v0 = (s2 < 0x1400) ? 1 : 0;                                 // 0x001d5000: slti $v0, $s2, 0x1400
label_0x1d5004:
    if (v0 != 0) goto label_0x1d5018;                           // 0x001d5004: bnez $v0, 0x1d5018
    at = (s2 < 0x1800) ? 1 : 0;                                 // 0x001d5008: slti $at, $s2, 0x1800
    if (at == 0) goto label_0x1d5018;                           // 0x001d500c: beqz $at, 0x1d5018
    /* nop */                                                   // 0x001d5010: nop 
    v1 = 2;                                                     // 0x001d5014: addiu $v1, $zero, 2
label_0x1d5018:
    if (v1 == 0) goto label_0x1d504c;                           // 0x001d5018: beqz $v1, 0x1d504c
    v0 = s5;                                                    // 0x001d501c: move $v0, $s5
    a0 = v1 & 0xff;                                             // 0x001d5020: andi $a0, $v1, 0xff
    func_001d5410();  // 1d5410                                 // 0x001d5024: jal 0x1d5410
    a1 = s3 & 0xffff;                                           // 0x001d5028: andi $a1, $s3, 0xffff
    if (v0 == 0) goto label_0x1d5048;                           // 0x001d502c: beqz $v0, 0x1d5048
    a2 = s0 & 0xff;                                             // 0x001d5030: andi $a2, $s0, 0xff
    a0 = s1;                                                    // 0x001d5034: move $a0, $s1
    a1 = s4;                                                    // 0x001d5038: move $a1, $s4
    func_001aa960();  // 1aa960                                 // 0x001d503c: jal 0x1aa960
    a3 = v0 + 2;                                                // 0x001d5040: addiu $a3, $v0, 2
    s5 = 1;                                                     // 0x001d5044: addiu $s5, $zero, 1
label_0x1d5048:
    v0 = s5;                                                    // 0x001d5048: move $v0, $s5
label_0x1d504c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x001d504c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001d5050: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001d5054: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001d5058: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001d505c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d5060: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d5064: lq $s0, 0($sp)
    return;                                                     // 0x001d5068: jr $ra
    sp = sp + 0x170;                                            // 0x001d506c: addiu $sp, $sp, 0x170
}