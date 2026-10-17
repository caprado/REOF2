void func_006c0960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c0960: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c0964: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c0968: move $s0, $a0
    if (s0 == 0) goto label_0x6c0990;                           // 0x006c096c: beqz $s0, 0x6c0990
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c0970: sd $ra, 0x10($sp)
    func_006c0a10();  // 6c0a10                                 // 0x006c0974: jal 0x6c0a10
    /* nop */                                                   // 0x006c0978: nop 
    a0 = s0;                                                    // 0x006c097c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c0980: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c0984: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006c0988: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006c098c: addiu $sp, $sp, 0x20
label_0x6c0990:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c0990: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c0994: ld $s0, 0($sp)
    return;                                                     // 0x006c0998: jr $ra
    sp = sp + 0x20;                                             // 0x006c099c: addiu $sp, $sp, 0x20
}