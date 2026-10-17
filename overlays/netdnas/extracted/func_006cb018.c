void func_006cb018() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006cb018: addiu $sp, $sp, -0x90
    v1 = a1;                                                    // 0x006cb01c: move $v1, $a1
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006cb020: sd $s3, 0x70($sp)
    a1 = a2;                                                    // 0x006cb024: move $a1, $a2
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006cb028: sd $s2, 0x60($sp)
    s3 = t1;                                                    // 0x006cb02c: move $s3, $t1
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006cb030: sd $s1, 0x50($sp)
    s2 = a3;                                                    // 0x006cb034: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006cb038: sd $s0, 0x40($sp)
    s1 = t0;                                                    // 0x006cb03c: move $s1, $t0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006cb040: sd $ra, 0x80($sp)
    s0 = a0;                                                    // 0x006cb044: move $s0, $a0
    a3 = v1;                                                    // 0x006cb048: move $a3, $v1
    a0 = sp;                                                    // 0x006cb04c: move $a0, $sp
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006cb050: lw $v0, 4($v1)
    func_006fc930();  // 6fc930                                 // 0x006cb054: jal 0x6fc930
    a2 = *(int32_t*)(v0);                                       // 0x006cb058: lw $a2, 0($v0)
    func_006ed2b8();  // 6ed2b8                                 // 0x006cb05c: jal 0x6ed2b8
    a0 = s0;                                                    // 0x006cb060: move $a0, $s0
    if (v0 < 0) goto label_0x6cb080;                            // 0x006cb064: bltz $v0, 0x6cb080
    /* nop */                                                   // 0x006cb068: nop 
    func_006ed2b8();  // 6ed2b8                                 // 0x006cb06c: jal 0x6ed2b8
    a0 = s0;                                                    // 0x006cb070: move $a0, $s0
    a1 = v0;                                                    // 0x006cb074: move $a1, $v0
    func_006fca50();  // 6fca50                                 // 0x006cb078: jal 0x6fca50
    a0 = sp;                                                    // 0x006cb07c: move $a0, $sp
label_0x6cb080:
    func_006eca18();  // 6eca18                                 // 0x006cb080: jal 0x6eca18
    /* nop */                                                   // 0x006cb084: nop 
    a1 = v0;                                                    // 0x006cb088: move $a1, $v0
    a2 = s0;                                                    // 0x006cb08c: move $a2, $s0
    func_006fc8a0();  // 6fc8a0                                 // 0x006cb090: jal 0x6fc8a0
    a0 = sp;                                                    // 0x006cb094: move $a0, $sp
    if (s2 == 0) goto label_0x6cb0b0;                           // 0x006cb098: beqz $s2, 0x6cb0b0
    a1 = s1;                                                    // 0x006cb09c: move $a1, $s1
    /* call function at address in s2 */                        // 0x006cb0a0: jalr $s2
    a0 = sp;                                                    // 0x006cb0a4: move $a0, $sp
    goto label_0x6cb0bc;                                        // 0x006cb0a8: b 0x6cb0bc
    s0 = v0;                                                    // 0x006cb0ac: move $s0, $v0
label_0x6cb0b0:
    func_006fd580();  // 6fd580                                 // 0x006cb0b0: jal 0x6fd580
    a0 = sp;                                                    // 0x006cb0b4: move $a0, $sp
    s0 = v0;                                                    // 0x006cb0b8: move $s0, $v0
label_0x6cb0bc:
    if (s3 == 0) goto label_0x6cb0c8;                           // 0x006cb0bc: beqz $s3, 0x6cb0c8
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006cb0c0: lw $v0, 0x24($sp)
    *(uint64_t*)(s3) = v0;                                      // 0x006cb0c4: sd $v0, 0($s3)
label_0x6cb0c8:
    func_006fc9e8();  // 6fc9e8                                 // 0x006cb0c8: jal 0x6fc9e8
    a0 = sp;                                                    // 0x006cb0cc: move $a0, $sp
    v0 = s0;                                                    // 0x006cb0d0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006cb0d4: ld $ra, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006cb0d8: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006cb0dc: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006cb0e0: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006cb0e4: ld $s0, 0x40($sp)
    return;                                                     // 0x006cb0e8: jr $ra
    sp = sp + 0x90;                                             // 0x006cb0ec: addiu $sp, $sp, 0x90
}