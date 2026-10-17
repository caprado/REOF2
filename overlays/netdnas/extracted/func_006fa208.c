void func_006fa208() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fa208: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006fa20c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006fa210: sd $s0, 0x10($sp)
    s1 = a2;                                                    // 0x006fa214: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fa218: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006fa21c: move $s0, $a0
    func_006d4518();  // 6d4518                                 // 0x006fa220: jal 0x6d4518
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006fa224: lw $a0, 0x128($s0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 0x128); goto label_0x6fa238; }  // 0x006fa228: bnezl $v0, 0x6fa238
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa22c: lw $a0, 0x128($s0)
    goto label_0x6fa248;                                        // 0x006fa230: b 0x6fa248
    v0 = 0;                                                     // 0x006fa234: move $v0, $zero
label_0x6fa238:
    a1 = s1;                                                    // 0x006fa238: move $a1, $s1
    func_006d1b80();  // 6d1b80                                 // 0x006fa23c: jal 0x6d1b80
    a2 = sp;                                                    // 0x006fa240: move $a2, $sp
    v0 = *(int32_t*)(sp);                                       // 0x006fa244: lw $v0, 0($sp)
label_0x6fa248:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fa248: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006fa24c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006fa250: ld $s0, 0x10($sp)
    return;                                                     // 0x006fa254: jr $ra
    sp = sp + 0x40;                                             // 0x006fa258: addiu $sp, $sp, 0x40
}