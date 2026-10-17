void func_006bc420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bc420: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006bc424: sd $s0, 0x30($sp)
    s0 = a1;                                                    // 0x006bc428: move $s0, $a1
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x006bc42c: sd $s3, 0x48($sp)
    s3 = a0;                                                    // 0x006bc430: move $s3, $a0
    a1 = a2;                                                    // 0x006bc434: move $a1, $a2
    a0 = sp;                                                    // 0x006bc438: move $a0, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006bc43c: sd $s1, 0x38($sp)
    s1 = a3;                                                    // 0x006bc440: move $s1, $a3
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bc444: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006bc448: sd $ra, 0x50($sp)
    func_006bc1f0();  // 6bc1f0                                 // 0x006bc44c: jal 0x6bc1f0
    s2 = t0;                                                    // 0x006bc450: move $s2, $t0
    t0 = sp;                                                    // 0x006bc454: move $t0, $sp
    t1 = sp + 0x20;                                             // 0x006bc458: addiu $t1, $sp, 0x20
    a1 = s0;                                                    // 0x006bc45c: move $a1, $s0
    t2 = s1;                                                    // 0x006bc460: move $t2, $s1
    t3 = s2;                                                    // 0x006bc464: move $t3, $s2
    a0 = s3;                                                    // 0x006bc468: move $a0, $s3
    a2 = 0;                                                     // 0x006bc46c: move $a2, $zero
    func_006ba9b8();  // 6ba9b8                                 // 0x006bc470: jal 0x6ba9b8
    a3 = 0;                                                     // 0x006bc474: move $a3, $zero
    a0 = sp;                                                    // 0x006bc478: move $a0, $sp
    func_006bc230();  // 6bc230                                 // 0x006bc47c: jal 0x6bc230
    s0 = v0;                                                    // 0x006bc480: move $s0, $v0
    v0 = s0;                                                    // 0x006bc484: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006bc488: ld $s1, 0x38($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006bc48c: ld $s0, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bc490: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x006bc494: ld $s3, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bc498: ld $ra, 0x50($sp)
    return;                                                     // 0x006bc49c: jr $ra
    sp = sp + 0x60;                                             // 0x006bc4a0: addiu $sp, $sp, 0x60
}