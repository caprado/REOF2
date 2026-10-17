void func_006ea788() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ea788: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ea78c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ea790: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006ea794: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea798: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0xf8);                              // 0x006ea79c: lw $v0, 0xf8($a0)
    if (v0 == 0) { v0 = *(int32_t*)((a0) + 0xfc); goto label_0x6ea7b8; }  // 0x006ea7a0: beqzl $v0, 0x6ea7b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea7a4: lw $v0, 0xfc($a0)
    func_006d4780();  // 6d4780                                 // 0x006ea7a8: jal 0x6d4780
    a0 = v0;                                                    // 0x006ea7ac: move $a0, $v0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea7b0: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0xfc);                              // 0x006ea7b4: lw $v0, 0xfc($a0)
label_0x6ea7b8:
    if (v0 == 0) { v0 = *(int32_t*)((a0) + 0x94); goto label_0x6ea7d0; }  // 0x006ea7b8: beqzl $v0, 0x6ea7d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea7bc: lw $v0, 0x94($a0)
    func_006d4780();  // 6d4780                                 // 0x006ea7c0: jal 0x6d4780
    a0 = v0;                                                    // 0x006ea7c4: move $a0, $v0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea7c8: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0x94);                              // 0x006ea7cc: lw $v0, 0x94($a0)
label_0x6ea7d0:
    if (v0 == 0) { v0 = *(int32_t*)((a0) + 0xac); goto label_0x6ea7e8; }  // 0x006ea7d0: beqzl $v0, 0x6ea7e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea7d4: lw $v0, 0xac($a0)
    func_006defa8();  // 6defa8                                 // 0x006ea7d8: jal 0x6defa8
    a0 = v0;                                                    // 0x006ea7dc: move $a0, $v0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea7e0: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0xac);                              // 0x006ea7e4: lw $v0, 0xac($a0)
label_0x6ea7e8:
    if (v0 == 0) { a0 = *(int32_t*)((a0) + 0xc8); goto label_0x6ea800; }  // 0x006ea7e8: beqzl $v0, 0x6ea800
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea7ec: lw $a0, 0xc8($a0)
    func_006defa8();  // 6defa8                                 // 0x006ea7f0: jal 0x6defa8
    a0 = v0;                                                    // 0x006ea7f4: move $a0, $v0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea7f8: lw $a0, 0x54($s0)
    a0 = *(int32_t*)((a0) + 0xc8);                              // 0x006ea7fc: lw $a0, 0xc8($a0)
label_0x6ea800:
    if (a0 == 0) goto label_0x6ea810;                           // 0x006ea800: beqz $a0, 0x6ea810
    /* nop */                                                   // 0x006ea804: nop 
    func_006defa8();  // 6defa8                                 // 0x006ea808: jal 0x6defa8
    /* nop */                                                   // 0x006ea80c: nop 
label_0x6ea810:
    func_006ea978();  // 6ea978                                 // 0x006ea810: jal 0x6ea978
    a0 = s0;                                                    // 0x006ea814: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea818: lw $a0, 0x54($s0)
    a1 = 0;                                                     // 0x006ea81c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ea820: jal 0x107c70
    a2 = 0x198;                                                 // 0x006ea824: addiu $a2, $zero, 0x198
    func_006defa8();  // 6defa8                                 // 0x006ea828: jal 0x6defa8
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea82c: lw $a0, 0x54($s0)
    *(uint32_t*)((s0) + 0x54) = 0;                              // 0x006ea830: sw $zero, 0x54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ea834: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ea838: ld $s0, 0($sp)
    return;                                                     // 0x006ea83c: jr $ra
    sp = sp + 0x20;                                             // 0x006ea840: addiu $sp, $sp, 0x20
}