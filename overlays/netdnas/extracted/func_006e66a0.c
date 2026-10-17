void func_006e66a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e66a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e66a4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e66a8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006e66ac: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e66b0: sd $ra, 0x20($sp)
    func_006e5cf8();  // 6e5cf8                                 // 0x006e66b4: jal 0x6e5cf8
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006e66b8: lw $a0, 8($s1)
    s0 = v0;                                                    // 0x006e66bc: move $s0, $v0
    if (s0 == 0) goto label_0x6e6740;                           // 0x006e66c0: beqz $s0, 0x6e6740
    a2 = 0x12;                                                  // 0x006e66c4: addiu $a2, $zero, 0x12
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e66c8: lw $a0, 4($s0)
    func_006df320();  // 6df320                                 // 0x006e66cc: jal 0x6df320
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006e66d0: lw $a1, 4($s1)
    if (v0 == 0) goto label_0x6e6730;                           // 0x006e66d4: beqz $v0, 0x6e6730
    /* nop */                                                   // 0x006e66d8: nop 
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006e66dc: lw $v0, 0x18($s1)
    if (v0 == 0) goto label_0x6e6744;                           // 0x006e66e0: beqz $v0, 0x6e6744
    v0 = s0;                                                    // 0x006e66e4: move $v0, $s0
    func_006e0128();  // 6e0128                                 // 0x006e66e8: jal 0x6e0128
    a0 = 0xc;                                                   // 0x006e66ec: addiu $a0, $zero, 0xc
    a0 = v0;                                                    // 0x006e66f0: move $a0, $v0
    if (a0 == 0) goto label_0x6e6730;                           // 0x006e66f4: beqz $a0, 0x6e6730
    *(uint32_t*)((s0) + 0x18) = a0;                             // 0x006e66f8: sw $a0, 0x18($s0)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006e66fc: lw $v0, 0x18($s1)
    v1 = *(int32_t*)(v0);                                       // 0x006e6700: lw $v1, 0($v0)
    *(uint32_t*)(a0) = v1;                                      // 0x006e6704: sw $v1, 0($a0)
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x006e6708: lw $a0, 0x18($s1)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006e670c: lw $v1, 0x18($s0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006e6710: lw $v0, 4($a0)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006e6714: sw $v0, 4($v1)
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x006e6718: lw $a0, 0x18($s1)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006e671c: lw $v1, 0x18($s0)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006e6720: lw $v0, 8($a0)
    *(uint32_t*)((v1) + 8) = v0;                                // 0x006e6724: sw $v0, 8($v1)
    goto label_0x6e6744;                                        // 0x006e6728: b 0x6e6744
    v0 = s0;                                                    // 0x006e672c: move $v0, $s0
label_0x6e6730:
    if (s0 == 0) goto label_0x6e6744;                           // 0x006e6730: beqz $s0, 0x6e6744
    v0 = 0;                                                     // 0x006e6734: move $v0, $zero
    func_006e5e20();  // 6e5e20                                 // 0x006e6738: jal 0x6e5e20
    a0 = s0;                                                    // 0x006e673c: move $a0, $s0
label_0x6e6740:
    v0 = 0;                                                     // 0x006e6740: move $v0, $zero
label_0x6e6744:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e6744: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e6748: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e674c: ld $s0, 0($sp)
    return;                                                     // 0x006e6750: jr $ra
    sp = sp + 0x30;                                             // 0x006e6754: addiu $sp, $sp, 0x30
}