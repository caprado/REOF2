void func_001c7970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x001c7970: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x001c7974: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001c7978: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001c797c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x001c7980: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c7984: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x001c7988: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c798c: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x001c7990: move $s2, $a3
    s1 = a1;                                                    // 0x001c7994: move $s1, $a1
    func_001c7770();  // 1c7770                                 // 0x001c7998: jal 0x1c7770
    *(vec128_t*)(sp) = s0;                                      // 0x001c799c: sq $s0, 0($sp)
    s0 = 0x31 << 16;                                            // 0x001c79a0: lui $s0, 0x31
    a1 = 0x126;                                                 // 0x001c79a4: addiu $a1, $zero, 0x126
    s0 = 0x0031669c;  // s0 + 0x669c                            // 0x001c79a8: addiu $s0, $s0, 0x669c
    a0 = 4;                                                     // 0x001c79ac: addiu $a0, $zero, 4
    g_0031669c = s4;  // Global at 0x0031669c                   // 0x001c79b0: sh $s4, 0($s0)
    a2 = a1;                                                    // 0x001c79b4: move $a2, $a1
    g_0031669e = s1;  // Global at 0x0031669e                   // 0x001c79b8: sh $s1, 2($s0)
    func_001c75b0();  // 1c75b0                                 // 0x001c79bc: jal 0x1c75b0
    g_003166a0 = s3;  // Global at 0x003166a0                   // 0x001c79c0: sh $s3, 4($s0)
    s1 = (int64_t)v0 << 0x30;                                   // 0x001c79c4: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x001c79c8: dsra32 $s1, $s1, 0x10
    if (s1 >= 0) goto label_0x1c79e8;                           // 0x001c79cc: bgez $s1, 0x1c79e8
    /* nop */                                                   // 0x001c79d0: nop 
    func_001c7780();  // 1c7780                                 // 0x001c79d4: jal 0x1c7780
    /* nop */                                                   // 0x001c79d8: nop 
    goto label_0x1c7a18;                                        // 0x001c79dc: b 0x1c7a18
    v0 = s1;                                                    // 0x001c79e0: move $v0, $s1
    /* nop */                                                   // 0x001c79e4: nop 
label_0x1c79e8:
    v0 = (int64_t)s3 << 0x30;                                   // 0x001c79e8: dsll32 $v0, $s3, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001c79ec: dsra32 $v0, $v0, 0x10
    at = (v0 < s1) ? 1 : 0;                                     // 0x001c79f0: slt $at, $v0, $s1
    if (at != 0) goto label_0x1c7a08;                           // 0x001c79f4: bnez $at, 0x1c7a08
    a0 = s2;                                                    // 0x001c79f8: move $a0, $s2
    a1 = 0x003166a2;  // s0 + 6                                 // 0x001c79fc: addiu $a1, $s0, 6
    func_00107ab8();  // 107ab8                                 // 0x001c7a00: jal 0x107ab8
    a2 = s1;                                                    // 0x001c7a04: move $a2, $s1
label_0x1c7a08:
    func_001c7780();  // 1c7780                                 // 0x001c7a08: jal 0x1c7780
    /* nop */                                                   // 0x001c7a0c: nop 
    v0 = s1;                                                    // 0x001c7a10: move $v0, $s1
    /* nop */                                                   // 0x001c7a14: nop 
label_0x1c7a18:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001c7a18: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001c7a1c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001c7a20: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c7a24: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c7a28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c7a2c: lq $s0, 0($sp)
    return;                                                     // 0x001c7a30: jr $ra
    sp = sp + 0x60;                                             // 0x001c7a34: addiu $sp, $sp, 0x60
}