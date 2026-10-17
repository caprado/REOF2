void func_006fc4a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006fc4a8: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006fc4ac: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006fc4b0: sd $s5, 0x60($sp)
    s6 = a3;                                                    // 0x006fc4b4: move $s6, $a3
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006fc4b8: sd $s3, 0x40($sp)
    s5 = a1;                                                    // 0x006fc4bc: move $s5, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006fc4c0: sd $s2, 0x30($sp)
    s3 = a2;                                                    // 0x006fc4c4: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006fc4c8: sd $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006fc4cc: move $s2, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006fc4d0: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006fc4d4: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006fc4d8: sd $s4, 0x50($sp)
    s4 = *(int32_t*)(s2);                                       // 0x006fc4dc: lw $s4, 0($s2)
    func_006fc590();  // 6fc590                                 // 0x006fc4e0: jal 0x6fc590
    a0 = *(int32_t*)((s4) + 4);                                 // 0x006fc4e4: lw $a0, 4($s4)
    s1 = v0;                                                    // 0x006fc4e8: move $s1, $v0
    if (s1 != 0) { v1 = *(int32_t*)(s1); goto label_0x6fc550; } // 0x006fc4ec: bnezl $s1, 0x6fc550
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc4f0: lw $v1, 0($s1)
    s0 = *(int32_t*)((s2) + 4);                                 // 0x006fc4f4: lw $s0, 4($s2)
label_0x6fc4f8:
    v1 = *(int32_t*)((s4) + 8);                                 // 0x006fc4f8: lw $v1, 8($s4)
    v0 = *(int32_t*)(v1);                                       // 0x006fc4fc: lw $v0, 0($v1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fc500: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6fc53c;                           // 0x006fc504: beqz $v0, 0x6fc53c
    v0 = s0 << 2;                                               // 0x006fc508: sll $v0, $s0, 2
    v1 = *(int32_t*)((v1) + 4);                                 // 0x006fc50c: lw $v1, 4($v1)
    a1 = s5;                                                    // 0x006fc510: move $a1, $s5
    a2 = s3;                                                    // 0x006fc514: move $a2, $s3
    v0 = v0 + v1;                                               // 0x006fc518: addu $v0, $v0, $v1
    a3 = sp;                                                    // 0x006fc51c: move $a3, $sp
    func_006fc130();  // 6fc130                                 // 0x006fc520: jal 0x6fc130
    a0 = *(int32_t*)(v0);                                       // 0x006fc524: lw $a0, 0($v0)
    if (v0 < 0) { *(uint32_t*)((s2) + 4) = v0; goto label_0x6fc568; }  // 0x006fc528: bltzl $v0, 0x6fc568
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc52c: sw $v0, 4($s2)
    if (v0 == 0) goto label_0x6fc4f8;                           // 0x006fc530: beqz $v0, 0x6fc4f8
    s0 = s0 + 1;                                                // 0x006fc534: addiu $s0, $s0, 1
    s1 = sp;                                                    // 0x006fc538: move $s1, $sp
label_0x6fc53c:
    if (s1 != 0) goto label_0x6fc54c;                           // 0x006fc53c: bnez $s1, 0x6fc54c
    *(uint32_t*)((s2) + 4) = 0;                                 // 0x006fc540: sw $zero, 4($s2)
    goto label_0x6fc568;                                        // 0x006fc544: b 0x6fc568
    v0 = 0;                                                     // 0x006fc548: move $v0, $zero
label_0x6fc54c:
    v1 = *(int32_t*)(s1);                                       // 0x006fc54c: lw $v1, 0($s1)
label_0x6fc550:
    a0 = s6;                                                    // 0x006fc550: move $a0, $s6
    *(uint32_t*)(s6) = v1;                                      // 0x006fc554: sw $v1, 0($s6)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006fc558: lw $v0, 4($s1)
    func_006fc468();  // 6fc468                                 // 0x006fc55c: jal 0x6fc468
    *(uint32_t*)((s6) + 4) = v0;                                // 0x006fc560: sw $v0, 4($s6)
    v0 = 1;                                                     // 0x006fc564: addiu $v0, $zero, 1
label_0x6fc568:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006fc568: ld $ra, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006fc56c: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006fc570: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006fc574: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006fc578: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006fc57c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006fc580: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006fc584: ld $s0, 0x10($sp)
    return;                                                     // 0x006fc588: jr $ra
    sp = sp + 0x90;                                             // 0x006fc58c: addiu $sp, $sp, 0x90
}