void func_006bd408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bd408: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006bd40c: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bd410: sd $s2, 0x30($sp)
    s5 = a3;                                                    // 0x006bd414: move $s5, $a3
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bd418: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006bd41c: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bd420: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006bd424: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006bd428: sd $ra, 0x70($sp)
    s0 = a2;                                                    // 0x006bd42c: move $s0, $a2
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bd430: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bd434: sd $s3, 0x40($sp)
    if (s1 == 0) goto label_0x6bd4c4;                           // 0x006bd438: beqz $s1, 0x6bd4c4
    v0 = 0;                                                     // 0x006bd43c: move $v0, $zero
    v0 = 3;                                                     // 0x006bd440: addiu $v0, $zero, 3
    if (s0 != v0) { s3 = *(int32_t*)(s1); goto label_0x6bd460; }  // 0x006bd444: bnel $s0, $v0, 0x6bd460
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd448: lw $s3, 0($s1)
    a0 = s1;                                                    // 0x006bd44c: move $a0, $s1
    func_006bcdd0();  // 6bcdd0                                 // 0x006bd450: jal 0x6bcdd0
    a1 = s2;                                                    // 0x006bd454: move $a1, $s2
    goto label_0x6bd4c8;                                        // 0x006bd458: b 0x6bd4c8
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bd45c: ld $ra, 0x70($sp)
label_0x6bd460:
    a0 = 0;                                                     // 0x006bd460: move $a0, $zero
    a2 = s0;                                                    // 0x006bd464: move $a2, $s0
    func_006bf418();  // 6bf418                                 // 0x006bd468: jal 0x6bf418
    a1 = s3;                                                    // 0x006bd46c: move $a1, $s3
    if (s2 == 0) goto label_0x6bd4c4;                           // 0x006bd470: beqz $s2, 0x6bd4c4
    s4 = v0;                                                    // 0x006bd474: move $s4, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006bd478: lw $v0, 0($s2)
    a1 = s0 + -0x10;                                            // 0x006bd47c: addiu $a1, $s0, -0x10
    a1 = ((unsigned)a1 < (unsigned)2) ? 1 : 0;                  // 0x006bd480: sltiu $a1, $a1, 2
    a2 = s3;                                                    // 0x006bd484: move $a2, $s3
    *(uint32_t*)(sp) = v0;                                      // 0x006bd488: sw $v0, 0($sp)
    a3 = s0;                                                    // 0x006bd48c: move $a3, $s0
    t0 = s5;                                                    // 0x006bd490: move $t0, $s5
    func_006bf270();  // 6bf270                                 // 0x006bd494: jal 0x6bf270
    a0 = sp;                                                    // 0x006bd498: move $a0, $sp
    a0 = *(int32_t*)(sp);                                       // 0x006bd49c: lw $a0, 0($sp)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006bd4a0: lw $a1, 8($s1)
    func_00107ab8();  // 107ab8                                 // 0x006bd4a4: jal 0x107ab8
    a2 = *(int32_t*)(s1);                                       // 0x006bd4a8: lw $a2, 0($s1)
    a0 = *(int32_t*)(s1);                                       // 0x006bd4ac: lw $a0, 0($s1)
    v0 = s4;                                                    // 0x006bd4b0: move $v0, $s4
    v1 = *(int32_t*)(sp);                                       // 0x006bd4b4: lw $v1, 0($sp)
    v1 = v1 + a0;                                               // 0x006bd4b8: addu $v1, $v1, $a0
    *(uint32_t*)(s2) = v1;                                      // 0x006bd4bc: sw $v1, 0($s2)
    *(uint32_t*)(sp) = v1;                                      // 0x006bd4c0: sw $v1, 0($sp)
label_0x6bd4c4:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bd4c4: ld $ra, 0x70($sp)
label_0x6bd4c8:
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006bd4c8: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bd4cc: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bd4d0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bd4d4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bd4d8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bd4dc: ld $s0, 0x10($sp)
    return;                                                     // 0x006bd4e0: jr $ra
    sp = sp + 0x80;                                             // 0x006bd4e4: addiu $sp, $sp, 0x80
}