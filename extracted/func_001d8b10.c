void func_001d8b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x001d8b10: addiu $sp, $sp, -0xd0
    at = 0x49 << 16;                                            // 0x001d8b14: lui $at, 0x49
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001d8b18: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001d8b1c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001d8b20: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001d8b24: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d8b28: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001d8b2c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x001d8b30: sq $s0, 0($sp)
    a1 = 0x24 << 16;                                            // 0x001d8b34: lui $a1, 0x24
    g_004912df = 0;  // Global at 0x004912df                    // 0x001d8b38: sb $zero, 0x12df($at)
    a0 = sp + 0x50;                                             // 0x001d8b3c: addiu $a0, $sp, 0x50
    at = 0x31 << 16;                                            // 0x001d8b40: lui $at, 0x31
    a1 = 0x00247750;  // a1 + 0x7750                            // 0x001d8b44: addiu $a1, $a1, 0x7750
    s1 = g_003137fc;  // Global at 0x003137fc                   // 0x001d8b48: lw $s1, 0x37fc($at)
    a2 = s3;                                                    // 0x001d8b4c: move $a2, $s3
    func_0010a4d8();  // 10a4d8                                 // 0x001d8b50: jal 0x10a4d8
    a3 = s2;                                                    // 0x001d8b54: move $a3, $s2
    s0 = sp + 0x50;                                             // 0x001d8b58: addiu $s0, $sp, 0x50
    a1 = s1;                                                    // 0x001d8b5c: move $a1, $s1
    a0 = s0;                                                    // 0x001d8b60: move $a0, $s0
    a2 = 1;                                                     // 0x001d8b64: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x001d8b68: jal 0x1d3390
    a3 = 0;                                                     // 0x001d8b6c: move $a3, $zero
    if (v0 <= 0) goto label_0x1d8b94;                           // 0x001d8b70: blez $v0, 0x1d8b94
    /* nop */                                                   // 0x001d8b74: nop 
    a1 = 0x49 << 16;                                            // 0x001d8b78: lui $a1, 0x49
    a2 = v0;                                                    // 0x001d8b7c: move $a2, $v0
    a0 = s1;                                                    // 0x001d8b80: move $a0, $s1
    a1 = 0x00492cf0;  // a1 + 0x2cf0                            // 0x001d8b84: addiu $a1, $a1, 0x2cf0
    a3 = 0xc8;                                                  // 0x001d8b88: addiu $a3, $zero, 0xc8
    func_001d87a0();  // 1d87a0                                 // 0x001d8b8c: jal 0x1d87a0
    t0 = 0;                                                     // 0x001d8b90: move $t0, $zero
label_0x1d8b94:
    a1 = 0x24 << 16;                                            // 0x001d8b94: lui $a1, 0x24
    a0 = sp + 0x50;                                             // 0x001d8b98: addiu $a0, $sp, 0x50
    a1 = 0x00247780;  // a1 + 0x7780                            // 0x001d8b9c: addiu $a1, $a1, 0x7780
    a2 = s3;                                                    // 0x001d8ba0: move $a2, $s3
    func_0010a4d8();  // 10a4d8                                 // 0x001d8ba4: jal 0x10a4d8
    a3 = s2;                                                    // 0x001d8ba8: move $a3, $s2
    a0 = s0;                                                    // 0x001d8bac: move $a0, $s0
    a1 = s1;                                                    // 0x001d8bb0: move $a1, $s1
    a2 = 1;                                                     // 0x001d8bb4: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x001d8bb8: jal 0x1d3390
    a3 = 0;                                                     // 0x001d8bbc: move $a3, $zero
    if (v0 <= 0) goto label_0x1d8be4;                           // 0x001d8bc0: blez $v0, 0x1d8be4
    /* nop */                                                   // 0x001d8bc4: nop 
    a1 = 0x49 << 16;                                            // 0x001d8bc8: lui $a1, 0x49
    a2 = v0;                                                    // 0x001d8bcc: move $a2, $v0
    a0 = s1;                                                    // 0x001d8bd0: move $a0, $s1
    a1 = 0x00492060;  // a1 + 0x2060                            // 0x001d8bd4: addiu $a1, $a1, 0x2060
    a3 = 0xc8;                                                  // 0x001d8bd8: addiu $a3, $zero, 0xc8
    func_001d87a0();  // 1d87a0                                 // 0x001d8bdc: jal 0x1d87a0
    t0 = 0;                                                     // 0x001d8be0: move $t0, $zero
label_0x1d8be4:
    a1 = 0x24 << 16;                                            // 0x001d8be4: lui $a1, 0x24
    a2 = s3;                                                    // 0x001d8be8: move $a2, $s3
    a3 = s2;                                                    // 0x001d8bec: move $a3, $s2
    a0 = sp + 0x50;                                             // 0x001d8bf0: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x001d8bf4: jal 0x10a4d8
    a1 = 0x002477b0;  // a1 + 0x77b0                            // 0x001d8bf8: addiu $a1, $a1, 0x77b0
    a0 = s0;                                                    // 0x001d8bfc: move $a0, $s0
    a1 = s1;                                                    // 0x001d8c00: move $a1, $s1
    a2 = 1;                                                     // 0x001d8c04: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x001d8c08: jal 0x1d3390
    a3 = 0;                                                     // 0x001d8c0c: move $a3, $zero
    a2 = v0;                                                    // 0x001d8c10: move $a2, $v0
    if (a2 <= 0) goto label_0x1d8c30;                           // 0x001d8c14: blez $a2, 0x1d8c30
    a1 = 0x4c << 16;                                            // 0x001d8c18: lui $a1, 0x4c
    a0 = s1;                                                    // 0x001d8c1c: move $a0, $s1
    a1 = 0x004bee90;  // a1 + -0x1170                           // 0x001d8c20: addiu $a1, $a1, -0x1170
    a3 = 0xc8;                                                  // 0x001d8c24: addiu $a3, $zero, 0xc8
    func_001d87a0();  // 1d87a0                                 // 0x001d8c28: jal 0x1d87a0
    t0 = 0;                                                     // 0x001d8c2c: move $t0, $zero
label_0x1d8c30:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001d8c30: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001d8c34: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001d8c38: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d8c3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d8c40: lq $s0, 0($sp)
    return;                                                     // 0x001d8c44: jr $ra
    sp = sp + 0xd0;                                             // 0x001d8c48: addiu $sp, $sp, 0xd0
}