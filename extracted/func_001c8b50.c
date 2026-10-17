void func_001c8b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001c8b50: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001c8b54: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001c8b58: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c8b5c: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x001c8b60: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c8b64: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x001c8b68: move $s2, $a2
    s1 = a0;                                                    // 0x001c8b6c: move $s1, $a0
    func_001c7770();  // 1c7770                                 // 0x001c8b70: jal 0x1c7770
    *(vec128_t*)(sp) = s0;                                      // 0x001c8b74: sq $s0, 0($sp)
    s0 = 0x31 << 16;                                            // 0x001c8b78: lui $s0, 0x31
    a1 = 0x128;                                                 // 0x001c8b7c: addiu $a1, $zero, 0x128
    s0 = 0x0031669c;  // s0 + 0x669c                            // 0x001c8b80: addiu $s0, $s0, 0x669c
    a0 = 0x4a;                                                  // 0x001c8b84: addiu $a0, $zero, 0x4a
    g_0031669c = s1;  // Global at 0x0031669c                   // 0x001c8b88: sw $s1, 0($s0)
    a2 = a1;                                                    // 0x001c8b8c: move $a2, $a1
    func_001c75b0();  // 1c75b0                                 // 0x001c8b90: jal 0x1c75b0
    g_003166a0 = s3;  // Global at 0x003166a0                   // 0x001c8b94: sw $s3, 4($s0)
    s1 = (int64_t)v0 << 0x30;                                   // 0x001c8b98: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x001c8b9c: dsra32 $s1, $s1, 0x10
    if (s1 >= 0) goto label_0x1c8bb8;                           // 0x001c8ba0: bgez $s1, 0x1c8bb8
    /* nop */                                                   // 0x001c8ba4: nop 
    func_001c7780();  // 1c7780                                 // 0x001c8ba8: jal 0x1c7780
    /* nop */                                                   // 0x001c8bac: nop 
    goto label_0x1c8be0;                                        // 0x001c8bb0: b 0x1c8be0
    v0 = s1;                                                    // 0x001c8bb4: move $v0, $s1
label_0x1c8bb8:
    at = (s3 < s1) ? 1 : 0;                                     // 0x001c8bb8: slt $at, $s3, $s1
    if (at != 0) goto label_0x1c8bd0;                           // 0x001c8bbc: bnez $at, 0x1c8bd0
    a0 = s2;                                                    // 0x001c8bc0: move $a0, $s2
    a1 = 0x003166a4;  // s0 + 8                                 // 0x001c8bc4: addiu $a1, $s0, 8
    func_00107ab8();  // 107ab8                                 // 0x001c8bc8: jal 0x107ab8
    a2 = s1;                                                    // 0x001c8bcc: move $a2, $s1
label_0x1c8bd0:
    func_001c7780();  // 1c7780                                 // 0x001c8bd0: jal 0x1c7780
    /* nop */                                                   // 0x001c8bd4: nop 
    v0 = s1;                                                    // 0x001c8bd8: move $v0, $s1
    /* nop */                                                   // 0x001c8bdc: nop 
label_0x1c8be0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001c8be0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001c8be4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c8be8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c8bec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c8bf0: lq $s0, 0($sp)
    return;                                                     // 0x001c8bf4: jr $ra
    sp = sp + 0x50;                                             // 0x001c8bf8: addiu $sp, $sp, 0x50
}