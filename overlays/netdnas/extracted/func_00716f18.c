void func_00716f18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00716f18: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00716f1c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00716f20: sd $ra, 8($sp)
    v1 = 0x71 << 16;                                            // 0x00716f24: lui $v1, 0x71
    v1 = 0x00716f70;  // v1 + 0x6f70                            // 0x00716f28: addiu $v1, $v1, 0x6f70
    v0 = g_00716f70;  // Global at 0x00716f70                   // 0x00716f2c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x716f50;                           // 0x00716f30: bnez $v0, 0x716f50
    /* nop */                                                   // 0x00716f34: nop 
    a0 = 0x71 << 16;                                            // 0x00716f38: lui $a0, 0x71
    a0 = 0x00716f84;  // a0 + 0x6f84                            // 0x00716f3c: addiu $a0, $a0, 0x6f84
    a3 = g_00716f78;  // Global at 0x00716f78                   // 0x00716f40: lw $a3, 8($v1)
    a1 = g_00716f7c;  // Global at 0x00716f7c                   // 0x00716f44: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00716f48: jal 0x714f00
    a2 = g_00716f74;  // Global at 0x00716f74                   // 0x00716f4c: lw $a2, 4($v1)
label_0x716f50:
    goto label_0x716f84;                                        // 0x00716f50: b 0x716f84
    /* nop */                                                   // 0x00716f54: nop 
    t0 = g_0024c743;  // Global at 0x0024c743 (gp-0x49ad)       // 0x00716f58: lh $t0, -0x49ad($gp)
    s5 = s7 + 0x7948;                                           // 0x00716f5c: addiu $s5, $s7, 0x7948
    s4 = *(int64_t*)((t2) + 0x4617);                            // 0x00716f60: ld $s4, 0x4617($t2)
    s4 = *(int16_t*)((a0) + 0x782b);                            // 0x00716f64: lh $s4, 0x782b($a0)
    t2 = a0 + 0x6ea0;                                           // 0x00716f68: addiu $t2, $a0, 0x6ea0
    *(uint64_t*)((v0) + -0x25e6) = s3;                          // 0x00716f6c: sd $s3, -0x25e6($v0)
    /* nop */                                                   // 0x00716f70: nop 
    v0 = *(vec128_t*)((s6) + 0xd57);                            // 0x00716f74: lq $v0, 0xd57($s6)
    /* .word 0xd6079720 (not an instruction) */                 // 0x00716f78: .word 0xd6079720
    v0 = *(vec128_t*)((s6) + 0xd4f);                            // 0x00716f7c: lq $v0, 0xd4f($s6)
    /* nop */                                                   // 0x00716f80: nop 
label_0x716f84:
    s6 = v0 + -0x4e9a;                                          // 0x00716f84: addiu $s6, $v0, -0x4e9a
    v1 = 0x74 << 16;                                            // 0x00716f88: lui $v1, 0x74
    if (v0 != ra) goto label_0x72ea68;                          // 0x00716f8c: bne $v0, $ra, 0x72ea68
    v0 = g_00746a00;  // Global at 0x00746a00                   // 0x00716f90: lw $v0, 0x6a00($v1)
    s3 = *(uint16_t*)((s3) + 0x4e9e);                           // 0x00716f94: lhu $s3, 0x4e9e($s3)
    if (0 == s2) goto label_0x72e9d8;                           // 0x00716f98: beq $zero, $s2, 0x72e9d8
    goto label_0x716fcc;                                        // 0x00716f9c: b 0x716fcc
    /* nop */                                                   // 0x00716fa0: nop 
    *(uint8_t*)((t4) + -0x6e6f) = s5;                           // 0x00716fa4: sb $s5, -0x6e6f($t4)
    t0 = *(int32_t*)((fp) + -0x49d3);                           // 0x00716fa8: lw $t0, -0x49d3($fp)
    func_0205b37c();  // 205b37c                                // 0x00716fac: jal 0x205b37c
    t5 = *(int16_t*)((k0) + -0x2bf5);                           // 0x00716fb0: lh $t5, -0x2bf5($k0)
    t2 = *(int16_t*)((fp) + 0x2313);                            // 0x00716fb4: lh $t2, 0x2313($fp)
    t5 = *(int16_t*)((s5) + 0x3f5b);                            // 0x00716fb8: lh $t5, 0x3f5b($s5)
    /* .word 0x775d02ca (not an instruction) */                 // 0x00716fbc: .word 0x775d02ca
    /* .word 0xd6079721 (not an instruction) */                 // 0x00716fc0: .word 0xd6079721
    /* .word 0x775d02d2 (not an instruction) */                 // 0x00716fc4: .word 0x775d02d2
    /* nop */                                                   // 0x00716fc8: nop 
label_0x716fcc:
    v0 = 0x71 << 16;                                            // 0x00716fcc: lui $v0, 0x71
    v0 = 0x00716fbc;  // v0 + 0x6fbc                            // 0x00716fd0: addiu $v0, $v0, 0x6fbc
    a0 = 0x71 << 16;                                            // 0x00716fd4: lui $a0, 0x71
    a0 = 0x00716f9c;  // a0 + 0x6f9c                            // 0x00716fd8: addiu $a0, $a0, 0x6f9c
    a3 = g_00716fc0;  // Global at 0x00716fc0                   // 0x00716fdc: lw $a3, 4($v0)
    a1 = g_00716fc4;  // Global at 0x00716fc4                   // 0x00716fe0: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x00716fe4: jal 0x714f00
    a2 = g_00716fbc;  // Global at 0x00716fbc                   // 0x00716fe8: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x00716fec: move $v0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x00716ff0: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00716ff4: ld $s0, 0($sp)
    return;                                                     // 0x00716ff8: jr $ra
    sp = sp + 0x10;                                             // 0x00716ffc: addiu $sp, $sp, 0x10
}