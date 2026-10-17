void func_006bf668() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bf668: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bf66c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bf670: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006bf674: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006bf678: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006bf67c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bf680: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x6bf694;                           // 0x006bf684: bnez $s1, 0x6bf694
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bf688: sd $s0, 0x10($sp)
    goto label_0x6bf710;                                        // 0x006bf68c: b 0x6bf710
    v0 = 0;                                                     // 0x006bf690: move $v0, $zero
label_0x6bf694:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006bf694: lw $a0, 4($s1)
    func_006bdeb8();  // 6bdeb8                                 // 0x006bf698: jal 0x6bdeb8
    a1 = 0;                                                     // 0x006bf69c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006bf6a0: lw $a0, 8($s1)
    s0 = v0;                                                    // 0x006bf6a4: move $s0, $v0
    func_006be8f0();  // 6be8f0                                 // 0x006bf6a8: jal 0x6be8f0
    a1 = 0;                                                     // 0x006bf6ac: move $a1, $zero
    s0 = s0 + v0;                                               // 0x006bf6b0: addu $s0, $s0, $v0
    a0 = 1;                                                     // 0x006bf6b4: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x006bf6b8: move $a1, $s0
    func_006bf1f8();  // 6bf1f8                                 // 0x006bf6bc: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x006bf6c0: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x6bf710;                           // 0x006bf6c4: beqz $s2, 0x6bf710
    s3 = v0;                                                    // 0x006bf6c8: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006bf6cc: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x006bf6d0: move $a2, $s0
    a0 = sp;                                                    // 0x006bf6d4: move $a0, $sp
    a1 = 1;                                                     // 0x006bf6d8: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006bf6dc: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006bf6e0: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x006bf6e4: jal 0x6bf050
    t0 = 0;                                                     // 0x006bf6e8: move $t0, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006bf6ec: lw $a0, 4($s1)
    func_006bdeb8();  // 6bdeb8                                 // 0x006bf6f0: jal 0x6bdeb8
    a1 = sp;                                                    // 0x006bf6f4: move $a1, $sp
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006bf6f8: lw $a0, 8($s1)
    func_006be8f0();  // 6be8f0                                 // 0x006bf6fc: jal 0x6be8f0
    a1 = sp;                                                    // 0x006bf700: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x006bf704: lw $v1, 0($sp)
    v0 = s3;                                                    // 0x006bf708: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x006bf70c: sw $v1, 0($s2)
label_0x6bf710:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bf710: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bf714: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bf718: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bf71c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bf720: ld $s0, 0x10($sp)
    return;                                                     // 0x006bf724: jr $ra
    sp = sp + 0x60;                                             // 0x006bf728: addiu $sp, $sp, 0x60
}