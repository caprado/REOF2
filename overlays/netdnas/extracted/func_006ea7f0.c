void func_006ea7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ea7f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ea7f4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ea7f8: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ea7fc: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006ea800: move $s2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006ea804: sd $s0, 0($sp)
    s1 = 0x4805;                                                // 0x006ea808: addiu $s1, $zero, 0x4805
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ea80c: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006ea810: move $s0, $a0
    v1 = (s2 < a1) ? 1 : 0;                                     // 0x006ea814: slt $v1, $s2, $a1
    v0 = *(int32_t*)((s0) + 0x114);                             // 0x006ea818: lw $v0, 0x114($s0)
    if (v1 != 0) s1 = a1;                                       // 0x006ea81c: movn $s1, $a1, $v1
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006ea820: slt $v0, $v0, $s1
    if (v0 != 0) goto label_0x6ea844;                           // 0x006ea824: bnez $v0, 0x6ea844
    s3 = 0;                                                     // 0x006ea828: move $s3, $zero
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea82c: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x94);                              // 0x006ea830: lw $v0, 0x94($v1)
    if (v0 != 0) goto label_0x6ea8c0;                           // 0x006ea834: bnez $v0, 0x6ea8c0
    v0 = 1;                                                     // 0x006ea838: addiu $v0, $zero, 1
    goto label_0x6ea84c;                                        // 0x006ea83c: b 0x6ea84c
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x006ea840: lw $v0, 0x48($s0)
label_0x6ea844:
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea844: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x006ea848: lw $v0, 0x48($s0)
label_0x6ea84c:
    if (v0 == 0) goto label_0x6ea864;                           // 0x006ea84c: beqz $v0, 0x6ea864
    a0 = *(int32_t*)((v1) + 0x94);                              // 0x006ea850: lw $a0, 0x94($v1)
    if (a0 == 0) goto label_0x6ea880;                           // 0x006ea854: beqz $a0, 0x6ea880
    /* nop */                                                   // 0x006ea858: nop 
    s2 = v0 - a0;                                               // 0x006ea85c: subu $s2, $v0, $a0
    s3 = 1;                                                     // 0x006ea860: addiu $s3, $zero, 1
label_0x6ea864:
    if (a0 == 0) goto label_0x6ea880;                           // 0x006ea864: beqz $a0, 0x6ea880
    /* nop */                                                   // 0x006ea868: nop 
    a2 = *(int32_t*)((v1) + 0x98);                              // 0x006ea86c: lw $a2, 0x98($v1)
    func_006e0150();  // 6e0150                                 // 0x006ea870: jal 0x6e0150
    a1 = s1;                                                    // 0x006ea874: move $a1, $s1
    goto label_0x6ea88c;                                        // 0x006ea878: b 0x6ea88c
    a0 = v0;                                                    // 0x006ea87c: move $a0, $v0
label_0x6ea880:
    func_006e0128();  // 6e0128                                 // 0x006ea880: jal 0x6e0128
    a0 = s1;                                                    // 0x006ea884: move $a0, $s1
    a0 = v0;                                                    // 0x006ea888: move $a0, $v0
label_0x6ea88c:
    if (a0 == 0) goto label_0x6ea8c0;                           // 0x006ea88c: beqz $a0, 0x6ea8c0
    v0 = 0;                                                     // 0x006ea890: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea894: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0x94) = a0;                             // 0x006ea898: sw $a0, 0x94($v0)
    *(uint32_t*)((s0) + 0x114) = s1;                            // 0x006ea89c: sw $s1, 0x114($s0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea8a0: lw $v0, 0x54($s0)
    if (s3 == 0) goto label_0x6ea8bc;                           // 0x006ea8a4: beqz $s3, 0x6ea8bc
    *(uint32_t*)((v0) + 0x98) = s1;                             // 0x006ea8a8: sw $s1, 0x98($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea8ac: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x94);                              // 0x006ea8b0: lw $v0, 0x94($v1)
    v0 = v0 + s2;                                               // 0x006ea8b4: addu $v0, $v0, $s2
    *(uint32_t*)((s0) + 0x48) = v0;                             // 0x006ea8b8: sw $v0, 0x48($s0)
label_0x6ea8bc:
    v0 = 1;                                                     // 0x006ea8bc: addiu $v0, $zero, 1
label_0x6ea8c0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ea8c0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ea8c4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ea8c8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ea8cc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ea8d0: ld $s0, 0($sp)
    return;                                                     // 0x006ea8d4: jr $ra
    sp = sp + 0x50;                                             // 0x006ea8d8: addiu $sp, $sp, 0x50
}