void func_005cd7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005cd7a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005cd7a4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cd7a8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cd7ac: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005cd7b0: move $s2, $a0
    s1 = a1;                                                    // 0x005cd7b4: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005cd7b8: sq $s0, 0($sp)
    a0 = s1;                                                    // 0x005cd7bc: move $a0, $s1
    func_00589c10();  // 589c10                                 // 0x005cd7c0: jal 0x589c10
    a1 = 2;                                                     // 0x005cd7c4: addiu $a1, $zero, 2
    s0 = (int64_t)v0 << 0x38;                                   // 0x005cd7c8: dsll32 $s0, $v0, 0x18
    a0 = s1;                                                    // 0x005cd7cc: move $a0, $s1
    a1 = 3;                                                     // 0x005cd7d0: addiu $a1, $zero, 3
    func_00589c10();  // 589c10                                 // 0x005cd7d4: jal 0x589c10
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005cd7d8: dsra32 $s0, $s0, 0x18
    v0 = (int64_t)v0 << 0x38;                                   // 0x005cd7dc: dsll32 $v0, $v0, 0x18
    a0 = s1;                                                    // 0x005cd7e0: move $a0, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005cd7e4: dsra32 $v0, $v0, 0x18
    a1 = 4;                                                     // 0x005cd7e8: addiu $a1, $zero, 4
    func_00589c10();  // 589c10                                 // 0x005cd7ec: jal 0x589c10
    s0 = s0 | v0;                                               // 0x005cd7f0: or $s0, $s0, $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x005cd7f4: dsll32 $v0, $v0, 0x18
    a0 = s1;                                                    // 0x005cd7f8: move $a0, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005cd7fc: dsra32 $v0, $v0, 0x18
    func_005cd4d0();  // 5cd4d0                                 // 0x005cd800: jal 0x5cd4d0
    s0 = s0 | v0;                                               // 0x005cd804: or $s0, $s0, $v0
    if (s0 == 0) goto label_0x5cd814;                           // 0x005cd808: beqz $s0, 0x5cd814
    /* nop */                                                   // 0x005cd80c: nop 
    v0 = v0 | 0x40;                                             // 0x005cd810: ori $v0, $v0, 0x40
label_0x5cd814:
    v1 = *(int32_t*)((s2) + 4);                                 // 0x005cd814: lw $v1, 4($s2)
    if (v1 != v0) goto label_0x5cd828;                          // 0x005cd818: bne $v1, $v0, 0x5cd828
    /* nop */                                                   // 0x005cd81c: nop 
    goto label_0x5cd82c;                                        // 0x005cd820: b 0x5cd82c
    v0 = 1;                                                     // 0x005cd824: addiu $v0, $zero, 1
label_0x5cd828:
    v0 = 0;                                                     // 0x005cd828: move $v0, $zero
label_0x5cd82c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005cd82c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cd830: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cd834: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cd838: lq $s0, 0($sp)
    return;                                                     // 0x005cd83c: jr $ra
    sp = sp + 0x40;                                             // 0x005cd840: addiu $sp, $sp, 0x40
}