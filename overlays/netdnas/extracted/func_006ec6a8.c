void func_006ec6a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ec6a8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ec6ac: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ec6b0: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006ec6b4: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ec6b8: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ec6bc: sd $ra, 0x40($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ec6c0: sd $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006ec6c4: lw $v0, 0x54($a0)
    s1 = v0 + 0xb4;                                             // 0x006ec6c8: addiu $s1, $v0, 0xb4
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006ec6cc: lw $a2, 4($s1)
    if (a2 == 0) goto label_0x6ec6e8;                           // 0x006ec6d0: beqz $a2, 0x6ec6e8
    s2 = a1;                                                    // 0x006ec6d4: move $s2, $a1
    v1 = *(int32_t*)((v0) + 0xb4);                              // 0x006ec6d8: lw $v1, 0xb4($v0)
    v0 = 0x17;                                                  // 0x006ec6dc: addiu $v0, $zero, 0x17
    if (v1 == v0) goto label_0x6ec71c;                          // 0x006ec6e0: beq $v1, $v0, 0x6ec71c
    s0 = s3;                                                    // 0x006ec6e4: move $s0, $s3
label_0x6ec6e8:
    a1 = s2;                                                    // 0x006ec6e8: move $a1, $s2
    func_006ec5c8();  // 6ec5c8                                 // 0x006ec6ec: jal 0x6ec5c8
    a2 = 1;                                                     // 0x006ec6f0: addiu $a2, $zero, 1
    s0 = v0;                                                    // 0x006ec6f4: move $s0, $v0
    if (s0 <= 0) goto label_0x6ec740;                           // 0x006ec6f8: blez $s0, 0x6ec740
    s0 = s3;                                                    // 0x006ec6fc: move $s0, $s3
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006ec700: lw $v1, 4($s1)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006ec704: lw $v0, 8($s1)
    v1 = v1 + 1;                                                // 0x006ec708: addiu $v1, $v1, 1
    v0 = v0 + -1;                                               // 0x006ec70c: addiu $v0, $v0, -1
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006ec710: sw $v1, 4($s1)
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006ec714: sw $v0, 8($s1)
    a2 = v1;                                                    // 0x006ec718: move $a2, $v1
label_0x6ec71c:
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006ec71c: lw $a1, 8($s1)
    v0 = ((unsigned)a2 < (unsigned)s0) ? 1 : 0;                 // 0x006ec720: sltu $v0, $a2, $s0
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006ec724: lw $v1, 0xc($s1)
    if (v0 != 0) s0 = a2;                                       // 0x006ec728: movn $s0, $a2, $v0
    a0 = s2;                                                    // 0x006ec72c: move $a0, $s2
    a1 = v1 + a1;                                               // 0x006ec730: addu $a1, $v1, $a1
    func_00107ab8();  // 107ab8                                 // 0x006ec734: jal 0x107ab8
    a2 = s0;                                                    // 0x006ec738: move $a2, $s0
    v0 = s0;                                                    // 0x006ec73c: move $v0, $s0
label_0x6ec740:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ec740: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ec744: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ec748: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ec74c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ec750: ld $s0, 0($sp)
    return;                                                     // 0x006ec754: jr $ra
    sp = sp + 0x50;                                             // 0x006ec758: addiu $sp, $sp, 0x50
}