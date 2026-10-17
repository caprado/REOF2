void func_005cd6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005cd6f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005cd6f4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cd6f8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cd6fc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005cd700: move $s2, $a0
    s1 = a1;                                                    // 0x005cd704: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005cd708: sq $s0, 0($sp)
    a0 = s1;                                                    // 0x005cd70c: move $a0, $s1
    func_00589c10();  // 589c10                                 // 0x005cd710: jal 0x589c10
    a1 = 2;                                                     // 0x005cd714: addiu $a1, $zero, 2
    s0 = (int64_t)v0 << 0x38;                                   // 0x005cd718: dsll32 $s0, $v0, 0x18
    a0 = s1;                                                    // 0x005cd71c: move $a0, $s1
    a1 = 3;                                                     // 0x005cd720: addiu $a1, $zero, 3
    func_00589c10();  // 589c10                                 // 0x005cd724: jal 0x589c10
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005cd728: dsra32 $s0, $s0, 0x18
    v0 = (int64_t)v0 << 0x38;                                   // 0x005cd72c: dsll32 $v0, $v0, 0x18
    a0 = s1;                                                    // 0x005cd730: move $a0, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005cd734: dsra32 $v0, $v0, 0x18
    a1 = 4;                                                     // 0x005cd738: addiu $a1, $zero, 4
    func_00589c10();  // 589c10                                 // 0x005cd73c: jal 0x589c10
    s0 = s0 | v0;                                               // 0x005cd740: or $s0, $s0, $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x005cd744: dsll32 $v0, $v0, 0x18
    a0 = s1;                                                    // 0x005cd748: move $a0, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005cd74c: dsra32 $v0, $v0, 0x18
    func_005cd410();  // 5cd410                                 // 0x005cd750: jal 0x5cd410
    s0 = s0 | v0;                                               // 0x005cd754: or $s0, $s0, $v0
    if (s0 == 0) goto label_0x5cd764;                           // 0x005cd758: beqz $s0, 0x5cd764
    /* nop */                                                   // 0x005cd75c: nop 
    v0 = v0 | 0x40;                                             // 0x005cd760: ori $v0, $v0, 0x40
label_0x5cd764:
    v1 = *(int32_t*)((s2) + 4);                                 // 0x005cd764: lw $v1, 4($s2)
    if (v1 != v0) goto label_0x5cd778;                          // 0x005cd768: bne $v1, $v0, 0x5cd778
    /* nop */                                                   // 0x005cd76c: nop 
    goto label_0x5cd77c;                                        // 0x005cd770: b 0x5cd77c
    v0 = 1;                                                     // 0x005cd774: addiu $v0, $zero, 1
label_0x5cd778:
    v0 = 0;                                                     // 0x005cd778: move $v0, $zero
label_0x5cd77c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005cd77c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cd780: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cd784: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cd788: lq $s0, 0($sp)
    return;                                                     // 0x005cd78c: jr $ra
    sp = sp + 0x40;                                             // 0x005cd790: addiu $sp, $sp, 0x40
}