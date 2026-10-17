void func_006de210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006de210: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006de214: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006de218: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006de21c: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006de220: lw $v1, 0x14($s0)
    v0 = v1 & 2;                                                // 0x006de224: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6de24c;                           // 0x006de228: beqz $v0, 0x6de24c
    v0 = v1 & 1;                                                // 0x006de22c: andi $v0, $v1, 1
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006de230: lw $a0, 0xc($s0)
    if (a0 == 0) goto label_0x6de24c;                           // 0x006de234: beqz $a0, 0x6de24c
    /* nop */                                                   // 0x006de238: nop 
    func_006defa8();  // 6defa8                                 // 0x006de23c: jal 0x6defa8
    /* nop */                                                   // 0x006de240: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006de244: lw $v1, 0x14($s0)
    v0 = v1 & 1;                                                // 0x006de248: andi $v0, $v1, 1
label_0x6de24c:
    if (v0 == 0) goto label_0x6de264;                           // 0x006de24c: beqz $v0, 0x6de264
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006de250: ld $ra, 0x10($sp)
    a0 = s0;                                                    // 0x006de254: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006de258: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006de25c: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006de260: addiu $sp, $sp, 0x20
label_0x6de264:
    s0 = *(int64_t*)(sp);                                       // 0x006de264: ld $s0, 0($sp)
    return;                                                     // 0x006de268: jr $ra
    sp = sp + 0x20;                                             // 0x006de26c: addiu $sp, $sp, 0x20
}