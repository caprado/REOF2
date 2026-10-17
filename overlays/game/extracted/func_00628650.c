void func_00628650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00628650: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00628654: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00628658: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xb);                               // 0x0062865c: lbu $v0, 0xb($a0)
    a1 = *(int32_t*)((a0) + 0x28);                              // 0x00628660: lw $a1, 0x28($a0)
    if (v0 != 0) goto label_0x6286e4;                           // 0x00628664: bnez $v0, 0x6286e4
    s0 = a0;                                                    // 0x00628668: move $s0, $a0
    if (a1 == 0) goto label_0x6286cc;                           // 0x0062866c: beqz $a1, 0x6286cc
    v1 = 1;                                                     // 0x00628670: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x00628674: sb $v1, 0xb($s0)
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x00628678: lw $v0, 0x24($s0)
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x0062867c: lbu $v0, 2($v0)
    if (v0 != 0) goto label_0x628698;                           // 0x00628680: bnez $v0, 0x628698
    /* nop */                                                   // 0x00628684: nop 
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x00628688: sb $v1, 4($s0)
    v0 = 4;                                                     // 0x0062868c: addiu $v0, $zero, 4
    goto label_0x6286a8;                                        // 0x00628690: b 0x6286a8
    *(uint16_t*)((s0) + 0x23c) = v0;                            // 0x00628694: sh $v0, 0x23c($s0)
label_0x628698:
    v1 = 3;                                                     // 0x00628698: addiu $v1, $zero, 3
    v0 = 7;                                                     // 0x0062869c: addiu $v0, $zero, 7
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006286a0: sb $v1, 4($s0)
    *(uint16_t*)((s0) + 0x23c) = v0;                            // 0x006286a4: sh $v0, 0x23c($s0)
label_0x6286a8:
    v0 = 0x18;                                                  // 0x006286a8: addiu $v0, $zero, 0x18
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006286ac: sh $v0, 0x12($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006286b0: lh $v0, 0xe($s0)
    v0 = v0 + -2;                                               // 0x006286b4: addiu $v0, $v0, -2
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006286b8: sh $v0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x006286bc: lh $v0, 0x10($s0)
    v0 = v0 + 2;                                                // 0x006286c0: addiu $v0, $v0, 2
    goto label_0x6286e4;                                        // 0x006286c4: b 0x6286e4
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x006286c8: sh $v0, 0x10($s0)
label_0x6286cc:
    func_00627920();  // 627920                                 // 0x006286cc: jal 0x627920
    /* nop */                                                   // 0x006286d0: nop 
    func_00626970();  // 626970                                 // 0x006286d4: jal 0x626970
    a0 = s0;                                                    // 0x006286d8: move $a0, $s0
    goto label_0x628708;                                        // 0x006286dc: b 0x628708
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006286e0: ld $ra, 0x10($sp)
label_0x6286e4:
    FPU_F2 = *(float*)((a1) + 0x1f0);  // Load float            // 0x006286e4: lwc1 $f2, 0x1f0($a1)
    a0 = s0;                                                    // 0x006286e8: move $a0, $s0
    FPU_F1 = *(float*)((a1) + 0x1f4);  // Load float            // 0x006286ec: lwc1 $f1, 0x1f4($a1)
    FPU_F0 = *(float*)((a1) + 0x1f8);  // Load float            // 0x006286f0: lwc1 $f0, 0x1f8($a1)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x006286f4: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x006286f8: swc1 $f1, 0x48($s0)
    func_00628ad0();  // 628ad0                                 // 0x006286fc: jal 0x628ad0
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00628700: swc1 $f0, 0x4c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00628704: ld $ra, 0x10($sp)
label_0x628708:
    s0 = *(vec128_t*)(sp);                                      // 0x00628708: lq $s0, 0($sp)
    return;                                                     // 0x0062870c: jr $ra
    sp = sp + 0x20;                                             // 0x00628710: addiu $sp, $sp, 0x20
}