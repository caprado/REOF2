void func_006d5160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d5160: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006d5164: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006d5168: sd $s1, 0x40($sp)
    s2 = a1;                                                    // 0x006d516c: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006d5170: sd $s0, 0x30($sp)
    s1 = a2;                                                    // 0x006d5174: move $s1, $a2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d5178: sd $ra, 0x60($sp)
    s0 = a0;                                                    // 0x006d517c: move $s0, $a0
    func_006d4240();  // 6d4240                                 // 0x006d5180: jal 0x6d4240
    a0 = *(int32_t*)(s0);                                       // 0x006d5184: lw $a0, 0($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d5188: lw $a0, 4($s0)
    a1 = sp;                                                    // 0x006d518c: move $a1, $sp
    func_006d1b80();  // 6d1b80                                 // 0x006d5190: jal 0x6d1b80
    a2 = sp + 0x20;                                             // 0x006d5194: addiu $a2, $sp, 0x20
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d5198: lw $a0, 4($s0)
    func_006d4518();  // 6d4518                                 // 0x006d519c: jal 0x6d4518
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006d51a0: lw $a1, 0xc($s0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6d51b4; }  // 0x006d51a4: bnezl $v0, 0x6d51b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d51a8: lw $a0, 4($s0)
    goto label_0x6d51d4;                                        // 0x006d51ac: b 0x6d51d4
    v0 = 0;                                                     // 0x006d51b0: move $v0, $zero
label_0x6d51b4:
    a1 = sp;                                                    // 0x006d51b4: move $a1, $sp
    func_006d1b50();  // 6d1b50                                 // 0x006d51b8: jal 0x6d1b50
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006d51bc: lw $a2, 0x20($sp)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d51c0: lw $a0, 4($s0)
    a1 = s2;                                                    // 0x006d51c4: move $a1, $s2
    func_006d1b80();  // 6d1b80                                 // 0x006d51c8: jal 0x6d1b80
    a2 = s1;                                                    // 0x006d51cc: move $a2, $s1
    v0 = 1;                                                     // 0x006d51d0: addiu $v0, $zero, 1
label_0x6d51d4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d51d4: ld $ra, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006d51d8: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006d51dc: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006d51e0: ld $s0, 0x30($sp)
    return;                                                     // 0x006d51e4: jr $ra
    sp = sp + 0x70;                                             // 0x006d51e8: addiu $sp, $sp, 0x70
}