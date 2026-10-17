void func_005cb3f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cb3f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cb3f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cb3f8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005cb3fc: move $s0, $a0
    a0 = a1;                                                    // 0x005cb400: move $a0, $a1
    func_005c5e00();  // 5c5e00                                 // 0x005cb404: jal 0x5c5e00
    a1 = *(uint16_t*)((s0) + 2);                                // 0x005cb408: lhu $a1, 2($s0)
    if (v0 == 0) goto label_0x5cb420;                           // 0x005cb40c: beqz $v0, 0x5cb420
    /* nop */                                                   // 0x005cb410: nop 
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cb414: lw $v0, 4($s0)
    goto label_0x5cb42c;                                        // 0x005cb418: b 0x5cb42c
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cb41c: sltu $v0, $zero, $v0
label_0x5cb420:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cb420: lw $v0, 4($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cb424: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x005cb428: xori $v0, $v0, 1
label_0x5cb42c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cb42c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cb430: lq $s0, 0($sp)
    return;                                                     // 0x005cb434: jr $ra
    sp = sp + 0x20;                                             // 0x005cb438: addiu $sp, $sp, 0x20
}