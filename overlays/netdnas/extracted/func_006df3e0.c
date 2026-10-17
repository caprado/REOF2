void func_006df3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006df3e0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006df3e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006df3e8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006df3ec: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006df3f0: lw $v1, 0x14($s0)
    v0 = v1 & 2;                                                // 0x006df3f4: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6df41c;                           // 0x006df3f8: beqz $v0, 0x6df41c
    v0 = v1 & 1;                                                // 0x006df3fc: andi $v0, $v1, 1
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006df400: lw $a0, 0xc($s0)
    if (a0 == 0) goto label_0x6df41c;                           // 0x006df404: beqz $a0, 0x6df41c
    /* nop */                                                   // 0x006df408: nop 
    func_006e0178();  // 6e0178                                 // 0x006df40c: jal 0x6e0178
    /* nop */                                                   // 0x006df410: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006df414: lw $v1, 0x14($s0)
    v0 = v1 & 1;                                                // 0x006df418: andi $v0, $v1, 1
label_0x6df41c:
    if (v0 == 0) goto label_0x6df434;                           // 0x006df41c: beqz $v0, 0x6df434
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006df420: ld $ra, 0x10($sp)
    a0 = s0;                                                    // 0x006df424: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006df428: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006df42c: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006df430: addiu $sp, $sp, 0x20
label_0x6df434:
    s0 = *(int64_t*)(sp);                                       // 0x006df434: ld $s0, 0($sp)
    return;                                                     // 0x006df438: jr $ra
    sp = sp + 0x20;                                             // 0x006df43c: addiu $sp, $sp, 0x20
}