void func_006d58e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d58e8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006d58ec: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006d58f0: sd $s1, 0x40($sp)
    s2 = a1;                                                    // 0x006d58f4: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006d58f8: sd $s0, 0x30($sp)
    s1 = a2;                                                    // 0x006d58fc: move $s1, $a2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d5900: sd $ra, 0x60($sp)
    s0 = a0;                                                    // 0x006d5904: move $s0, $a0
    func_006d44f0();  // 6d44f0                                 // 0x006d5908: jal 0x6d44f0
    a0 = *(int32_t*)(s0);                                       // 0x006d590c: lw $a0, 0($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d5910: lw $a0, 4($s0)
    a1 = sp;                                                    // 0x006d5914: move $a1, $sp
    func_006d1e30();  // 6d1e30                                 // 0x006d5918: jal 0x6d1e30
    a2 = sp + 0x20;                                             // 0x006d591c: addiu $a2, $sp, 0x20
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d5920: lw $a0, 4($s0)
    func_006d47c8();  // 6d47c8                                 // 0x006d5924: jal 0x6d47c8
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006d5928: lw $a1, 0xc($s0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6d593c; }  // 0x006d592c: bnezl $v0, 0x6d593c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5930: lw $a0, 4($s0)
    goto label_0x6d595c;                                        // 0x006d5934: b 0x6d595c
    v0 = 0;                                                     // 0x006d5938: move $v0, $zero
label_0x6d593c:
    a1 = sp;                                                    // 0x006d593c: move $a1, $sp
    func_006d1e00();  // 6d1e00                                 // 0x006d5940: jal 0x6d1e00
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006d5944: lw $a2, 0x20($sp)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d5948: lw $a0, 4($s0)
    a1 = s2;                                                    // 0x006d594c: move $a1, $s2
    func_006d1e30();  // 6d1e30                                 // 0x006d5950: jal 0x6d1e30
    a2 = s1;                                                    // 0x006d5954: move $a2, $s1
    v0 = 1;                                                     // 0x006d5958: addiu $v0, $zero, 1
label_0x6d595c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d595c: ld $ra, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006d5960: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006d5964: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006d5968: ld $s0, 0x30($sp)
    return;                                                     // 0x006d596c: jr $ra
    sp = sp + 0x70;                                             // 0x006d5970: addiu $sp, $sp, 0x70
}