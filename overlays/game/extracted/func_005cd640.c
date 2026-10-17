void func_005cd640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005cd640: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005cd644: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cd648: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cd64c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005cd650: move $s2, $a0
    s1 = a1;                                                    // 0x005cd654: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005cd658: sq $s0, 0($sp)
    a0 = s1;                                                    // 0x005cd65c: move $a0, $s1
    func_00589c10();  // 589c10                                 // 0x005cd660: jal 0x589c10
    a1 = 2;                                                     // 0x005cd664: addiu $a1, $zero, 2
    s0 = (int64_t)v0 << 0x38;                                   // 0x005cd668: dsll32 $s0, $v0, 0x18
    a0 = s1;                                                    // 0x005cd66c: move $a0, $s1
    a1 = 3;                                                     // 0x005cd670: addiu $a1, $zero, 3
    func_00589c10();  // 589c10                                 // 0x005cd674: jal 0x589c10
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005cd678: dsra32 $s0, $s0, 0x18
    v0 = (int64_t)v0 << 0x38;                                   // 0x005cd67c: dsll32 $v0, $v0, 0x18
    a0 = s1;                                                    // 0x005cd680: move $a0, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005cd684: dsra32 $v0, $v0, 0x18
    a1 = 4;                                                     // 0x005cd688: addiu $a1, $zero, 4
    func_00589c10();  // 589c10                                 // 0x005cd68c: jal 0x589c10
    s0 = s0 | v0;                                               // 0x005cd690: or $s0, $s0, $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x005cd694: dsll32 $v0, $v0, 0x18
    a0 = s1;                                                    // 0x005cd698: move $a0, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005cd69c: dsra32 $v0, $v0, 0x18
    func_005cd350();  // 5cd350                                 // 0x005cd6a0: jal 0x5cd350
    s0 = s0 | v0;                                               // 0x005cd6a4: or $s0, $s0, $v0
    if (s0 == 0) goto label_0x5cd6b4;                           // 0x005cd6a8: beqz $s0, 0x5cd6b4
    /* nop */                                                   // 0x005cd6ac: nop 
    v0 = v0 | 0x40;                                             // 0x005cd6b0: ori $v0, $v0, 0x40
label_0x5cd6b4:
    v1 = *(int32_t*)((s2) + 4);                                 // 0x005cd6b4: lw $v1, 4($s2)
    if (v1 != v0) goto label_0x5cd6c8;                          // 0x005cd6b8: bne $v1, $v0, 0x5cd6c8
    /* nop */                                                   // 0x005cd6bc: nop 
    goto label_0x5cd6cc;                                        // 0x005cd6c0: b 0x5cd6cc
    v0 = 1;                                                     // 0x005cd6c4: addiu $v0, $zero, 1
label_0x5cd6c8:
    v0 = 0;                                                     // 0x005cd6c8: move $v0, $zero
label_0x5cd6cc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005cd6cc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cd6d0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cd6d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cd6d8: lq $s0, 0($sp)
    return;                                                     // 0x005cd6dc: jr $ra
    sp = sp + 0x40;                                             // 0x005cd6e0: addiu $sp, $sp, 0x40
}