void func_006bfff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006bfff0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006bfff4: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006bfff8: sd $s5, 0x60($sp)
    s7 = t0;                                                    // 0x006bfffc: move $s7, $t0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c0000: sd $s4, 0x50($sp)
    s5 = a3;                                                    // 0x006c0004: move $s5, $a3
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c0008: sd $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006c000c: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c0010: sd $s2, 0x30($sp)
    s3 = a2;                                                    // 0x006c0014: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c0018: sd $s1, 0x20($sp)
    s2 = 0;                                                     // 0x006c001c: move $s2, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c0020: sd $ra, 0x90($sp)
    s1 = a0;                                                    // 0x006c0024: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c0028: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c002c: sd $s0, 0x10($sp)
    if (s1 == 0) goto label_0x6c00ec;                           // 0x006c0030: beqz $s1, 0x6c00ec
    v0 = 0;                                                     // 0x006c0034: move $v0, $zero
    v0 = *(int32_t*)(s1);                                       // 0x006c0038: lw $v0, 0($s1)
    s0 = v0 + -1;                                               // 0x006c003c: addiu $s0, $v0, -1
    if (s0 < 0) goto label_0x6c0070;                            // 0x006c0040: bltz $s0, 0x6c0070
    a0 = 1;                                                     // 0x006c0044: addiu $a0, $zero, 1
label_0x6c0048:
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c0048: lw $v1, 4($s1)
    v0 = s0 << 2;                                               // 0x006c004c: sll $v0, $s0, 2
    a1 = 0;                                                     // 0x006c0050: move $a1, $zero
    s0 = s0 + -1;                                               // 0x006c0054: addiu $s0, $s0, -1
    v0 = v0 + v1;                                               // 0x006c0058: addu $v0, $v0, $v1
    /* call function at address in s3 */                        // 0x006c005c: jalr $s3
    a0 = *(int32_t*)(v0);                                       // 0x006c0060: lw $a0, 0($v0)
    if (s0 >= 0) goto label_0x6c0048;                           // 0x006c0064: bgez $s0, 0x6c0048
    s2 = s2 + v0;                                               // 0x006c0068: addu $s2, $s2, $v0
    a0 = 1;                                                     // 0x006c006c: addiu $a0, $zero, 1
label_0x6c0070:
    a1 = s2;                                                    // 0x006c0070: move $a1, $s2
    func_006bf1f8();  // 6bf1f8                                 // 0x006c0074: jal 0x6bf1f8
    a2 = s5;                                                    // 0x006c0078: move $a2, $s5
    if (s4 == 0) goto label_0x6c00ec;                           // 0x006c007c: beqz $s4, 0x6c00ec
    s6 = v0;                                                    // 0x006c0080: move $s6, $v0
    v0 = *(int32_t*)(s4);                                       // 0x006c0084: lw $v0, 0($s4)
    a2 = s2;                                                    // 0x006c0088: move $a2, $s2
    a3 = s5;                                                    // 0x006c008c: move $a3, $s5
    t0 = s7;                                                    // 0x006c0090: move $t0, $s7
    *(uint32_t*)(sp) = v0;                                      // 0x006c0094: sw $v0, 0($sp)
    a0 = sp;                                                    // 0x006c0098: move $a0, $sp
    a1 = 1;                                                     // 0x006c009c: addiu $a1, $zero, 1
    func_006bf050();  // 6bf050                                 // 0x006c00a0: jal 0x6bf050
    s0 = 0;                                                     // 0x006c00a4: move $s0, $zero
    v0 = *(int32_t*)(s1);                                       // 0x006c00a8: lw $v0, 0($s1)
    if (v0 <= 0) goto label_0x6c00e4;                           // 0x006c00ac: blez $v0, 0x6c00e4
    v1 = *(int32_t*)(sp);                                       // 0x006c00b0: lw $v1, 0($sp)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c00b4: lw $v1, 4($s1)
label_0x6c00b8:
    v0 = s0 << 2;                                               // 0x006c00b8: sll $v0, $s0, 2
    a1 = sp;                                                    // 0x006c00bc: move $a1, $sp
    s0 = s0 + 1;                                                // 0x006c00c0: addiu $s0, $s0, 1
    v0 = v0 + v1;                                               // 0x006c00c4: addu $v0, $v0, $v1
    /* call function at address in s3 */                        // 0x006c00c8: jalr $s3
    a0 = *(int32_t*)(v0);                                       // 0x006c00cc: lw $a0, 0($v0)
    v1 = *(int32_t*)(s1);                                       // 0x006c00d0: lw $v1, 0($s1)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x006c00d4: slt $v1, $s0, $v1
    if (v1 != 0) { v1 = *(int32_t*)((s1) + 4); goto label_0x6c00b8; }  // 0x006c00d8: bnezl $v1, 0x6c00b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c00dc: lw $v1, 4($s1)
    v1 = *(int32_t*)(sp);                                       // 0x006c00e0: lw $v1, 0($sp)
label_0x6c00e4:
    v0 = s6;                                                    // 0x006c00e4: move $v0, $s6
    *(uint32_t*)(s4) = v1;                                      // 0x006c00e8: sw $v1, 0($s4)
label_0x6c00ec:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c00ec: ld $ra, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c00f0: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c00f4: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c00f8: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c00fc: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c0100: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c0104: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c0108: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c010c: ld $s0, 0x10($sp)
    return;                                                     // 0x006c0110: jr $ra
    sp = sp + 0xa0;                                             // 0x006c0114: addiu $sp, $sp, 0xa0
}