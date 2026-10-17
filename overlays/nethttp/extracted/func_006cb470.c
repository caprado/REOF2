void func_006cb470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cb470: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cb474: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006cb478: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006cb47c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cb480: sd $s2, 0x20($sp)
    s0 = a1;                                                    // 0x006cb484: move $s0, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cb488: sd $ra, 0x30($sp)
    s2 = 0;                                                     // 0x006cb48c: move $s2, $zero
    func_006bf8f0();  // 6bf8f0                                 // 0x006cb490: jal 0x6bf8f0
    a1 = 0;                                                     // 0x006cb494: move $a1, $zero
    if (v0 <= 0) goto label_0x6cb4d4;                           // 0x006cb498: blez $v0, 0x6cb4d4
    v0 = s2;                                                    // 0x006cb49c: move $v0, $s2
    if (s0 == 0) goto label_0x6cb4d8;                           // 0x006cb4a0: beqz $s0, 0x6cb4d8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cb4a4: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006cb4a8: lw $v0, 0xc($s1)
    if (v0 == 0) goto label_0x6cb4d0;                           // 0x006cb4ac: beqz $v0, 0x6cb4d0
    a0 = 0x2d;                                                  // 0x006cb4b0: addiu $a0, $zero, 0x2d
    v1 = *(int32_t*)(v0);                                       // 0x006cb4b4: lw $v1, 0($v0)
    s2 = 1;                                                     // 0x006cb4b8: addiu $s2, $zero, 1
    *(uint64_t*)((s0) + 8) = v1;                                // 0x006cb4bc: sd $v1, 8($s0)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006cb4c0: lw $v0, 0xc($s1)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006cb4c4: lw $v1, 4($v0)
    *(uint32_t*)(s0) = a0;                                      // 0x006cb4c8: sw $a0, 0($s0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006cb4cc: sw $v1, 0x10($s0)
label_0x6cb4d0:
    v0 = s2;                                                    // 0x006cb4d0: move $v0, $s2
label_0x6cb4d4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cb4d4: ld $ra, 0x30($sp)
label_0x6cb4d8:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cb4d8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cb4dc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cb4e0: ld $s0, 0($sp)
    return;                                                     // 0x006cb4e4: jr $ra
    sp = sp + 0x40;                                             // 0x006cb4e8: addiu $sp, $sp, 0x40
}