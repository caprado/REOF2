void func_001c7c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x001c7c00: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x001c7c04: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001c7c08: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001c7c0c: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x001c7c10: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c7c14: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x001c7c18: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c7c1c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001c7c20: sq $s0, 0($sp)
    func_001c7770();  // 1c7770                                 // 0x001c7c24: jal 0x1c7770
    s0 = a0;                                                    // 0x001c7c28: move $s0, $a0
    s1 = 0x31 << 16;                                            // 0x001c7c2c: lui $s1, 0x31
    s2 = 0;                                                     // 0x001c7c30: move $s2, $zero
    s1 = 0x0031669c;  // s1 + 0x669c                            // 0x001c7c34: addiu $s1, $s1, 0x669c
    goto label_0x1c7d20;                                        // 0x001c7c38: b 0x1c7d20
    g_0031669c = s0;  // Global at 0x0031669c                   // 0x001c7c3c: sh $s0, 0($s1)
label_0x1c7c40:
    s0 = (int64_t)s3 << 0x30;                                   // 0x001c7c40: dsll32 $s0, $s3, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x001c7c44: dsra32 $s0, $s0, 0x10
    at = (s0 < 0x3cb) ? 1 : 0;                                  // 0x001c7c48: slti $at, $s0, 0x3cb
    if (at != 0) goto label_0x1c7c60;                           // 0x001c7c4c: bnez $at, 0x1c7c60
    /* nop */                                                   // 0x001c7c50: nop 
    goto label_0x1c7c60;                                        // 0x001c7c54: b 0x1c7c60
    s0 = 0x3ca;                                                 // 0x001c7c58: addiu $s0, $zero, 0x3ca
    /* nop */                                                   // 0x001c7c5c: nop 
label_0x1c7c60:
    a2 = (int64_t)s0 << 0x30;                                   // 0x001c7c60: dsll32 $a2, $s0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x001c7c64: dsra32 $a2, $a2, 0x10
    a0 = s1 + 4;                                                // 0x001c7c68: addiu $a0, $s1, 4
    a1 = s4;                                                    // 0x001c7c6c: move $a1, $s4
    func_00107ab8();  // 107ab8                                 // 0x001c7c70: jal 0x107ab8
    *(uint16_t*)((s1) + 2) = s0;                                // 0x001c7c74: sh $s0, 2($s1)
    v0 = (int64_t)s0 << 0x30;                                   // 0x001c7c78: dsll32 $v0, $s0, 0x10
    at = 0x31 << 16;                                            // 0x001c7c7c: lui $at, 0x31
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001c7c80: dsra32 $v0, $v0, 0x10
    g_00316680 = 0;  // Global at 0x00316680                    // 0x001c7c84: sw $zero, 0x6680($at)
    a1 = v0 + 0x26;                                             // 0x001c7c88: addiu $a1, $v0, 0x26
    at = 0x31 << 16;                                            // 0x001c7c8c: lui $at, 0x31
    a2 = a1;                                                    // 0x001c7c90: move $a2, $a1
    a0 = 0x10;                                                  // 0x001c7c94: addiu $a0, $zero, 0x10
    func_001c75b0();  // 1c75b0                                 // 0x001c7c98: jal 0x1c75b0
    g_00316684 = 0;  // Global at 0x00316684                    // 0x001c7c9c: sw $zero, 0x6684($at)
    s2 = (int64_t)v0 << 0x30;                                   // 0x001c7ca0: dsll32 $s2, $v0, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x001c7ca4: dsra32 $s2, $s2, 0x10
    if (s2 >= 0) goto label_0x1c7cc0;                           // 0x001c7ca8: bgez $s2, 0x1c7cc0
    /* nop */                                                   // 0x001c7cac: nop 
    func_001c7780();  // 1c7780                                 // 0x001c7cb0: jal 0x1c7780
    /* nop */                                                   // 0x001c7cb4: nop 
    goto label_0x1c7d48;                                        // 0x001c7cb8: b 0x1c7d48
    v0 = s2;                                                    // 0x001c7cbc: move $v0, $s2
label_0x1c7cc0:
    v0 = s3 - s0;                                               // 0x001c7cc0: subu $v0, $s3, $s0
    s3 = (int64_t)v0 << 0x30;                                   // 0x001c7cc4: dsll32 $s3, $v0, 0x10
    v0 = (int64_t)s0 << 0x30;                                   // 0x001c7cc8: dsll32 $v0, $s0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x001c7ccc: dsra32 $s3, $s3, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001c7cd0: dsra32 $v0, $v0, 0x10
    if (s3 <= 0) goto label_0x1c7d38;                           // 0x001c7cd4: blez $s3, 0x1c7d38
    s4 = s4 + v0;                                               // 0x001c7cd8: addu $s4, $s4, $v0
    goto label_0x1c7d10;                                        // 0x001c7cdc: b 0x1c7d10
    *(uint32_t*)((sp) + 0x6c) = 0;                              // 0x001c7ce0: sw $zero, 0x6c($sp)
    /* nop */                                                   // 0x001c7ce4: nop 
label_0x1c7ce8:
    v0 = *(int32_t*)((sp) + 0x6c);                              // 0x001c7ce8: lw $v0, 0x6c($sp)
    v0 = v0 + 1;                                                // 0x001c7cec: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x6c) = v0;                             // 0x001c7cf0: sw $v0, 0x6c($sp)
    /* nop */                                                   // 0x001c7cf4: nop 
    /* nop */                                                   // 0x001c7cf8: nop 
    /* nop */                                                   // 0x001c7cfc: nop 
    /* nop */                                                   // 0x001c7d00: nop 
    /* nop */                                                   // 0x001c7d04: nop 
    /* nop */                                                   // 0x001c7d08: nop 
    /* nop */                                                   // 0x001c7d0c: nop 
label_0x1c7d10:
    v0 = *(int32_t*)((sp) + 0x6c);                              // 0x001c7d10: lw $v0, 0x6c($sp)
    v0 = (v0 < 0x2710) ? 1 : 0;                                 // 0x001c7d14: slti $v0, $v0, 0x2710
    if (v0 != 0) goto label_0x1c7ce8;                           // 0x001c7d18: bnez $v0, 0x1c7ce8
    /* nop */                                                   // 0x001c7d1c: nop 
label_0x1c7d20:
    v0 = (int64_t)s3 << 0x30;                                   // 0x001c7d20: dsll32 $v0, $s3, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001c7d24: dsra32 $v0, $v0, 0x10
    v0 = (0 < v0) ? 1 : 0;                                      // 0x001c7d28: slt $v0, $zero, $v0
    if (v0 != 0) goto label_0x1c7c40;                           // 0x001c7d2c: bnez $v0, 0x1c7c40
    /* nop */                                                   // 0x001c7d30: nop 
    /* nop */                                                   // 0x001c7d34: nop 
label_0x1c7d38:
    func_001c7780();  // 1c7780                                 // 0x001c7d38: jal 0x1c7780
    /* nop */                                                   // 0x001c7d3c: nop 
    v0 = s2;                                                    // 0x001c7d40: move $v0, $s2
    /* nop */                                                   // 0x001c7d44: nop 
label_0x1c7d48:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001c7d48: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001c7d4c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001c7d50: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c7d54: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c7d58: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c7d5c: lq $s0, 0($sp)
    return;                                                     // 0x001c7d60: jr $ra
    sp = sp + 0x70;                                             // 0x001c7d64: addiu $sp, $sp, 0x70
}