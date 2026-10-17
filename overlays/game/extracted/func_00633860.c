void func_00633860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00633860: addiu $sp, $sp, -0x40
    v0 = 1;                                                     // 0x00633864: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00633868: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063386c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00633870: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00633874: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00633878: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0063387c: move $s1, $a1
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00633880: lbu $v1, 2($a0)
    if (v1 == v0) goto label_0x6338b4;                          // 0x00633884: beq $v1, $v0, 0x6338b4
    s0 = a2;                                                    // 0x00633888: move $s0, $a2
    if (v1 == 0) goto label_0x63389c;                           // 0x0063388c: beqz $v1, 0x63389c
    at = 0x49 << 16;                                            // 0x00633890: lui $at, 0x49
    goto label_0x6338e4;                                        // 0x00633894: b 0x6338e4
    a1 = s1;                                                    // 0x00633898: move $a1, $s1
label_0x63389c:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0063389c: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006338a0: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x6338e0;                          // 0x006338a4: beq $v1, $v0, 0x6338e0
    v0 = 0;                                                     // 0x006338a8: move $v0, $zero
    goto label_0x633938;                                        // 0x006338ac: b 0x633938
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006338b0: ld $ra, 0x30($sp)
label_0x6338b4:
    func_001afb50();  // 1afb50                                 // 0x006338b4: jal 0x1afb50
    /* nop */                                                   // 0x006338b8: nop 
    v1 = 1;                                                     // 0x006338bc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6338e0;                          // 0x006338c0: bne $v0, $v1, 0x6338e0
    at = 0x49 << 16;                                            // 0x006338c4: lui $at, 0x49
    func_001af980();  // 1af980                                 // 0x006338c8: jal 0x1af980
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006338cc: lbu $a0, 0x12bd($at)
    if (v0 != 0) goto label_0x6338e0;                           // 0x006338d0: bnez $v0, 0x6338e0
    /* nop */                                                   // 0x006338d4: nop 
    goto label_0x633934;                                        // 0x006338d8: b 0x633934
    v0 = 0;                                                     // 0x006338dc: move $v0, $zero
label_0x6338e0:
    a1 = s1;                                                    // 0x006338e0: move $a1, $s1
label_0x6338e4:
    a2 = s0;                                                    // 0x006338e4: move $a2, $s0
    func_00633730();  // 633730                                 // 0x006338e8: jal 0x633730
    a0 = s2;                                                    // 0x006338ec: move $a0, $s2
    s0 = (int64_t)v0 << 0x38;                                   // 0x006338f0: dsll32 $s0, $v0, 0x18
    at = 0x31 << 16;                                            // 0x006338f4: lui $at, 0x31
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x006338f8: lhu $v1, 0x1e2($s2)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x006338fc: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x633930;                          // 0x00633900: beq $v1, $v0, 0x633930
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00633904: dsra32 $s0, $s0, 0x18
    v1 = (int64_t)s0 << 0x38;                                   // 0x00633908: dsll32 $v1, $s0, 0x18
    v0 = 1;                                                     // 0x0063390c: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00633910: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x633928;                          // 0x00633914: bne $v1, $v0, 0x633928
    a0 = s2;                                                    // 0x00633918: move $a0, $s2
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0063391c: lw $v0, 0xbb8($s2)
    v0 = v0 | 8;                                                // 0x00633920: ori $v0, $v0, 8
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x00633924: sw $v0, 0xbb8($s2)
label_0x633928:
    func_006332c0();  // 6332c0                                 // 0x00633928: jal 0x6332c0
    /* nop */                                                   // 0x0063392c: nop 
label_0x633930:
    v0 = s0;                                                    // 0x00633930: move $v0, $s0
label_0x633934:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00633934: ld $ra, 0x30($sp)
label_0x633938:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00633938: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063393c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00633940: lq $s0, 0($sp)
    return;                                                     // 0x00633944: jr $ra
    sp = sp + 0x40;                                             // 0x00633948: addiu $sp, $sp, 0x40
}