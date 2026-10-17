void func_006ca670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ca670: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca674: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ca678: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006ca67c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ca680: sd $s2, 0x20($sp)
    if (s1 != 0) goto label_0x6ca694;                           // 0x006ca684: bnez $s1, 0x6ca694
    *(uint64_t*)(sp) = s0;                                      // 0x006ca688: sd $s0, 0($sp)
    goto label_0x6ca6e4;                                        // 0x006ca68c: b 0x6ca6e4
    v0 = 0;                                                     // 0x006ca690: move $v0, $zero
label_0x6ca694:
    func_0010ae00();  // 10ae00                                 // 0x006ca694: jal 0x10ae00
    a0 = s1;                                                    // 0x006ca698: move $a0, $s1
    s2 = v0 + 1;                                                // 0x006ca69c: addiu $s2, $v0, 1
    func_006def58();  // 6def58                                 // 0x006ca6a0: jal 0x6def58
    a0 = s2;                                                    // 0x006ca6a4: move $a0, $s2
    s0 = v0;                                                    // 0x006ca6a8: move $s0, $v0
    if (s0 != 0) goto label_0x6ca6d4;                           // 0x006ca6ac: bnez $s0, 0x6ca6d4
    a1 = s1;                                                    // 0x006ca6b0: move $a1, $s1
    a0 = 7;                                                     // 0x006ca6b4: addiu $a0, $zero, 7
    a1 = 0x66;                                                  // 0x006ca6b8: addiu $a1, $zero, 0x66
    a2 = 0x21;                                                  // 0x006ca6bc: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ca6c0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ca6c4: jal 0x6d3230
    t0 = 0;                                                     // 0x006ca6c8: move $t0, $zero
    goto label_0x6ca6e4;                                        // 0x006ca6cc: b 0x6ca6e4
    v0 = 0;                                                     // 0x006ca6d0: move $v0, $zero
label_0x6ca6d4:
    a2 = s2;                                                    // 0x006ca6d4: move $a2, $s2
    func_00107ab8();  // 107ab8                                 // 0x006ca6d8: jal 0x107ab8
    a0 = s0;                                                    // 0x006ca6dc: move $a0, $s0
    v0 = s0;                                                    // 0x006ca6e0: move $v0, $s0
label_0x6ca6e4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ca6e4: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ca6e8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca6ec: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca6f0: ld $s0, 0($sp)
    return;                                                     // 0x006ca6f4: jr $ra
    sp = sp + 0x40;                                             // 0x006ca6f8: addiu $sp, $sp, 0x40
}