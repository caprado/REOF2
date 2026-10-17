void func_006ea978() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ea978: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ea97c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ea980: sd $ra, 0x10($sp)
    func_006e9de8();  // 6e9de8                                 // 0x006ea984: jal 0x6e9de8
    s0 = a0;                                                    // 0x006ea988: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea98c: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0x160);                             // 0x006ea990: lw $v0, 0x160($a0)
    if (v0 == 0) { a0 = *(int32_t*)((a0) + 0x17c); goto label_0x6ea9b4; }  // 0x006ea994: beqzl $v0, 0x6ea9b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea998: lw $a0, 0x17c($a0)
    func_006d18d8();  // 6d18d8                                 // 0x006ea99c: jal 0x6d18d8
    a0 = v0;                                                    // 0x006ea9a0: move $a0, $v0
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea9a4: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0x160) = 0;                             // 0x006ea9a8: sw $zero, 0x160($v0)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea9ac: lw $a0, 0x54($s0)
    a0 = *(int32_t*)((a0) + 0x17c);                             // 0x006ea9b0: lw $a0, 0x17c($a0)
label_0x6ea9b4:
    if (a0 == 0) goto label_0x6ea9d4;                           // 0x006ea9b4: beqz $a0, 0x6ea9d4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ea9b8: ld $ra, 0x10($sp)
    a1 = 0x6d << 16;                                            // 0x006ea9bc: lui $a1, 0x6d
    func_006f8530();  // 6f8530                                 // 0x006ea9c0: jal 0x6f8530
    a1 = 0x006cc260;  // a1 + -0x3da0                           // 0x006ea9c4: addiu $a1, $a1, -0x3da0
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea9c8: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0x17c) = 0;                             // 0x006ea9cc: sw $zero, 0x17c($v0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ea9d0: ld $ra, 0x10($sp)
label_0x6ea9d4:
    s0 = *(int64_t*)(sp);                                       // 0x006ea9d4: ld $s0, 0($sp)
    return;                                                     // 0x006ea9d8: jr $ra
    sp = sp + 0x20;                                             // 0x006ea9dc: addiu $sp, $sp, 0x20
}