void func_006e76e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e76e8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e76ec: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e76f0: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006e76f4: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006e76f8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006e76fc: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e7700: sd $ra, 0x30($sp)
    func_00104ef8();  // 104ef8                                 // 0x006e7704: jal 0x104ef8
    s0 = a0;                                                    // 0x006e7708: move $s0, $a0
    *(uint32_t*)(v0) = 0;                                       // 0x006e770c: sw $zero, 0($v0)
    func_006ee960();  // 6ee960                                 // 0x006e7710: jal 0x6ee960
    a0 = s0;                                                    // 0x006e7714: move $a0, $s0
    v0 = v0 & 0x3000;                                           // 0x006e7718: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6e77a4;                           // 0x006e771c: beqz $v0, 0x6e77a4
    /* nop */                                                   // 0x006e7720: nop 
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e7724: lw $v0, 0x1c($s0)
    if (v0 != 0) goto label_0x6e77a4;                           // 0x006e7728: bnez $v0, 0x6e77a4
    /* nop */                                                   // 0x006e772c: nop 
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006e7730: lw $v0, 0x20($s0)
    if (v0 != 0) goto label_0x6e7758;                           // 0x006e7734: bnez $v0, 0x6e7758
    a0 = 0x14;                                                  // 0x006e7738: addiu $a0, $zero, 0x14
    a1 = 0x79;                                                  // 0x006e773c: addiu $a1, $zero, 0x79
    a2 = 0x44d;                                                 // 0x006e7740: addiu $a2, $zero, 0x44d
    a3 = 0;                                                     // 0x006e7744: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e7748: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e774c: move $t0, $zero
    goto label_0x6e77b0;                                        // 0x006e7750: b 0x6e77b0
    v0 = -1;                                                    // 0x006e7754: addiu $v0, $zero, -1
label_0x6e7758:
    /* call function at address in v0 */                        // 0x006e7758: jalr $v0
    a0 = s0;                                                    // 0x006e775c: move $a0, $s0
    if (v0 < 0) goto label_0x6e77b4;                            // 0x006e7760: bltz $v0, 0x6e77b4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e7764: ld $ra, 0x30($sp)
    if (v0 != 0) goto label_0x6e7790;                           // 0x006e7768: bnez $v0, 0x6e7790
    a0 = s0;                                                    // 0x006e776c: move $a0, $s0
    a0 = 0x14;                                                  // 0x006e7770: addiu $a0, $zero, 0x14
    a1 = 0x79;                                                  // 0x006e7774: addiu $a1, $zero, 0x79
    a2 = 0xe5;                                                  // 0x006e7778: addiu $a2, $zero, 0xe5
    a3 = 0;                                                     // 0x006e777c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e7780: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e7784: move $t0, $zero
    goto label_0x6e77b0;                                        // 0x006e7788: b 0x6e77b0
    v0 = -1;                                                    // 0x006e778c: addiu $v0, $zero, -1
label_0x6e7790:
    a1 = s1;                                                    // 0x006e7790: move $a1, $s1
    func_006ed430();  // 6ed430                                 // 0x006e7794: jal 0x6ed430
    a2 = s2;                                                    // 0x006e7798: move $a2, $s2
    goto label_0x6e77b4;                                        // 0x006e779c: b 0x6e77b4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e77a0: ld $ra, 0x30($sp)
label_0x6e77a4:
    func_006ee628();  // 6ee628                                 // 0x006e77a4: jal 0x6ee628
    a0 = s0;                                                    // 0x006e77a8: move $a0, $s0
    v0 = -1;                                                    // 0x006e77ac: addiu $v0, $zero, -1
label_0x6e77b0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e77b0: ld $ra, 0x30($sp)
label_0x6e77b4:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e77b4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e77b8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e77bc: ld $s0, 0($sp)
    return;                                                     // 0x006e77c0: jr $ra
    sp = sp + 0x40;                                             // 0x006e77c4: addiu $sp, $sp, 0x40
}