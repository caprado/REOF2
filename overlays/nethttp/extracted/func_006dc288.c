void func_006dc288() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006dc288: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006dc28c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006dc290: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006dc294: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006dc298: lw $v0, 0($s0)
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6dc2b4; }  // 0x006dc29c: beqzl $v0, 0x6dc2b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc2a0: lw $a0, 4($s0)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006dc2a4: lw $v0, 4($v0)
    /* call function at address in v0 */                        // 0x006dc2a8: jalr $v0
    /* nop */                                                   // 0x006dc2ac: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006dc2b0: lw $a0, 4($s0)
label_0x6dc2b4:
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 0xc); goto label_0x6dc2c8; }  // 0x006dc2b4: beqzl $a0, 0x6dc2c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc2b8: lw $v0, 0xc($s0)
    func_006de2c0();  // 6de2c0                                 // 0x006dc2bc: jal 0x6de2c0
    /* nop */                                                   // 0x006dc2c0: nop 
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006dc2c4: lw $v0, 0xc($s0)
label_0x6dc2c8:
    v0 = v0 & 1;                                                // 0x006dc2c8: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6dc2e4;                           // 0x006dc2cc: beqz $v0, 0x6dc2e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dc2d0: ld $ra, 0x10($sp)
    a0 = s0;                                                    // 0x006dc2d4: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006dc2d8: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006dc2dc: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006dc2e0: addiu $sp, $sp, 0x20
label_0x6dc2e4:
    s0 = *(int64_t*)(sp);                                       // 0x006dc2e4: ld $s0, 0($sp)
    return;                                                     // 0x006dc2e8: jr $ra
    sp = sp + 0x20;                                             // 0x006dc2ec: addiu $sp, $sp, 0x20
}