void func_005cd590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005cd590: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005cd594: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cd598: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cd59c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005cd5a0: move $s2, $a0
    s1 = a1;                                                    // 0x005cd5a4: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005cd5a8: sq $s0, 0($sp)
    a0 = s1;                                                    // 0x005cd5ac: move $a0, $s1
    func_00589c10();  // 589c10                                 // 0x005cd5b0: jal 0x589c10
    a1 = 2;                                                     // 0x005cd5b4: addiu $a1, $zero, 2
    s0 = (int64_t)v0 << 0x38;                                   // 0x005cd5b8: dsll32 $s0, $v0, 0x18
    a0 = s1;                                                    // 0x005cd5bc: move $a0, $s1
    a1 = 3;                                                     // 0x005cd5c0: addiu $a1, $zero, 3
    func_00589c10();  // 589c10                                 // 0x005cd5c4: jal 0x589c10
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005cd5c8: dsra32 $s0, $s0, 0x18
    v0 = (int64_t)v0 << 0x38;                                   // 0x005cd5cc: dsll32 $v0, $v0, 0x18
    a0 = s1;                                                    // 0x005cd5d0: move $a0, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005cd5d4: dsra32 $v0, $v0, 0x18
    a1 = 4;                                                     // 0x005cd5d8: addiu $a1, $zero, 4
    func_00589c10();  // 589c10                                 // 0x005cd5dc: jal 0x589c10
    s0 = s0 | v0;                                               // 0x005cd5e0: or $s0, $s0, $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x005cd5e4: dsll32 $v0, $v0, 0x18
    a0 = s1;                                                    // 0x005cd5e8: move $a0, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005cd5ec: dsra32 $v0, $v0, 0x18
    func_005cd290();  // 5cd290                                 // 0x005cd5f0: jal 0x5cd290
    s0 = s0 | v0;                                               // 0x005cd5f4: or $s0, $s0, $v0
    if (s0 == 0) goto label_0x5cd604;                           // 0x005cd5f8: beqz $s0, 0x5cd604
    /* nop */                                                   // 0x005cd5fc: nop 
    v0 = v0 | 0x40;                                             // 0x005cd600: ori $v0, $v0, 0x40
label_0x5cd604:
    v1 = *(int32_t*)((s2) + 4);                                 // 0x005cd604: lw $v1, 4($s2)
    if (v1 != v0) goto label_0x5cd618;                          // 0x005cd608: bne $v1, $v0, 0x5cd618
    /* nop */                                                   // 0x005cd60c: nop 
    goto label_0x5cd61c;                                        // 0x005cd610: b 0x5cd61c
    v0 = 1;                                                     // 0x005cd614: addiu $v0, $zero, 1
label_0x5cd618:
    v0 = 0;                                                     // 0x005cd618: move $v0, $zero
label_0x5cd61c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005cd61c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cd620: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cd624: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cd628: lq $s0, 0($sp)
    return;                                                     // 0x005cd62c: jr $ra
    sp = sp + 0x40;                                             // 0x005cd630: addiu $sp, $sp, 0x40
}