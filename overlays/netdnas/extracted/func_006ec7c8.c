void func_006ec7c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ec7c8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ec7cc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ec7d0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ec7d4: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006ec7d8: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ec7dc: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x114);                             // 0x006ec7e0: lw $v0, 0x114($v1)
    if (v0 == 0) goto label_0x6ec84c;                           // 0x006ec7e4: beqz $v0, 0x6ec84c
    s1 = 0;                                                     // 0x006ec7e8: move $s1, $zero
    v0 = *(int32_t*)((v1) + 0x8c);                              // 0x006ec7ec: lw $v0, 0x8c($v1)
    if (v0 != 0) goto label_0x6ec850;                           // 0x006ec7f0: bnez $v0, 0x6ec850
    v0 = s1;                                                    // 0x006ec7f4: move $v0, $s1
    v0 = *(int32_t*)((v1) + 0xa4);                              // 0x006ec7f8: lw $v0, 0xa4($v1)
    if (v0 != 0) goto label_0x6ec850;                           // 0x006ec7fc: bnez $v0, 0x6ec850
    v0 = s1;                                                    // 0x006ec800: move $v0, $s1
    func_006ee960();  // 6ee960                                 // 0x006ec804: jal 0x6ee960
    /* nop */                                                   // 0x006ec808: nop 
    v0 = v0 & 0x3000;                                           // 0x006ec80c: andi $v0, $v0, 0x3000
    if (v0 != 0) goto label_0x6ec850;                           // 0x006ec810: bnez $v0, 0x6ec850
    v0 = s1;                                                    // 0x006ec814: move $v0, $s1
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ec818: lw $a0, 0x54($s0)
    v0 = 0x3004;                                                // 0x006ec81c: addiu $v0, $zero, 0x3004
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006ec820: sw $v0, 0x30($s0)
    s1 = 1;                                                     // 0x006ec824: addiu $s1, $zero, 1
    *(uint32_t*)((a0) + 0x114) = 0;                             // 0x006ec828: sw $zero, 0x114($a0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ec82c: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x11c);                             // 0x006ec830: lw $v0, 0x11c($v1)
    v0 = v0 + 1;                                                // 0x006ec834: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x11c) = v0;                            // 0x006ec838: sw $v0, 0x11c($v1)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ec83c: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0x118);                             // 0x006ec840: lw $v0, 0x118($a0)
    v0 = v0 + 1;                                                // 0x006ec844: addiu $v0, $v0, 1
    *(uint32_t*)((a0) + 0x118) = v0;                            // 0x006ec848: sw $v0, 0x118($a0)
label_0x6ec84c:
    v0 = s1;                                                    // 0x006ec84c: move $v0, $s1
label_0x6ec850:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ec850: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ec854: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ec858: ld $s0, 0($sp)
    return;                                                     // 0x006ec85c: jr $ra
    sp = sp + 0x30;                                             // 0x006ec860: addiu $sp, $sp, 0x30
}