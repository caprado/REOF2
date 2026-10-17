void func_006beff8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006beff8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006beffc: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x006bf000: move $s3, $a0
    a0 = sp;                                                    // 0x006bf004: move $a0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bf008: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006bf00c: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x006bf010: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bf014: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006bf018: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bf01c: sd $ra, 0x30($sp)
    func_006bed70();  // 6bed70                                 // 0x006bf020: jal 0x6bed70
    s0 = a1;                                                    // 0x006bf024: move $s0, $a1
    goto label_0x6bf040;                                        // 0x006bf028: b 0x6bf040
    a1 = s0;                                                    // 0x006bf02c: move $a1, $s0
label_0x6bf030:
    func_006bd118();  // 6bd118                                 // 0x006bf030: jal 0x6bd118
    /* nop */                                                   // 0x006bf034: nop 
    goto label_0x6bf0b8;                                        // 0x006bf038: b 0x6bf0b8
    s0 = v0;                                                    // 0x006bf03c: move $s0, $v0
label_0x6bf040:
    a0 = s3;                                                    // 0x006bf040: move $a0, $s3
    func_006bd218();  // 6bd218                                 // 0x006bf044: jal 0x6bd218
    a2 = s1;                                                    // 0x006bf048: move $a2, $s1
    a0 = s1;                                                    // 0x006bf04c: move $a0, $s1
    s0 = v0;                                                    // 0x006bf050: move $s0, $v0
    if (s0 != 0) goto label_0x6bf0b8;                           // 0x006bf054: bnez $s0, 0x6bf0b8
    a1 = s2;                                                    // 0x006bf058: move $a1, $s2
    func_006bd188();  // 6bd188                                 // 0x006bf05c: jal 0x6bd188
    /* nop */                                                   // 0x006bf060: nop 
    if (v0 < 0) goto label_0x6bf0b8;                            // 0x006bf064: bltz $v0, 0x6bf0b8
    /* nop */                                                   // 0x006bf068: nop 
    a0 = s2;                                                    // 0x006bf06c: move $a0, $s2
    func_006c1578();  // 6c1578                                 // 0x006bf070: jal 0x6c1578
    a1 = s1;                                                    // 0x006bf074: move $a1, $s1
    a0 = s1;                                                    // 0x006bf078: move $a0, $s1
    s0 = v0;                                                    // 0x006bf07c: move $s0, $v0
    if (s0 != 0) goto label_0x6bf0b8;                           // 0x006bf080: bnez $s0, 0x6bf0b8
    a1 = s2;                                                    // 0x006bf084: move $a1, $s2
    func_006bd188();  // 6bd188                                 // 0x006bf088: jal 0x6bd188
    /* nop */                                                   // 0x006bf08c: nop 
    if (v0 < 0) goto label_0x6bf0b8;                            // 0x006bf090: bltz $v0, 0x6bf0b8
    /* nop */                                                   // 0x006bf094: nop 
    a1 = s2;                                                    // 0x006bf098: move $a1, $s2
    a0 = s1;                                                    // 0x006bf09c: move $a0, $s1
    func_006bff40();  // 6bff40                                 // 0x006bf0a0: jal 0x6bff40
    a2 = sp;                                                    // 0x006bf0a4: move $a2, $sp
    a1 = s1;                                                    // 0x006bf0a8: move $a1, $s1
    s0 = v0;                                                    // 0x006bf0ac: move $s0, $v0
    if (s0 == 0) goto label_0x6bf030;                           // 0x006bf0b0: beqz $s0, 0x6bf030
    a0 = sp;                                                    // 0x006bf0b4: move $a0, $sp
label_0x6bf0b8:
    func_006bed80();  // 6bed80                                 // 0x006bf0b8: jal 0x6bed80
    a0 = sp;                                                    // 0x006bf0bc: move $a0, $sp
    v0 = s0;                                                    // 0x006bf0c0: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006bf0c4: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bf0c8: ld $s0, 0x10($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bf0cc: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006bf0d0: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bf0d4: ld $ra, 0x30($sp)
    return;                                                     // 0x006bf0d8: jr $ra
    sp = sp + 0x40;                                             // 0x006bf0dc: addiu $sp, $sp, 0x40
}