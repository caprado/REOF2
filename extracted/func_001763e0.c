void func_001763e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001763e0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001763e4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001763e8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001763ec: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001763f0: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x001763f4: jal 0x169af0
    s1 = a1;                                                    // 0x001763f8: move $s1, $a1
    a1 = 0xff00 << 16;                                          // 0x001763fc: lui $a1, 0xff00
    if (v0 == 0) goto label_0x176420;                           // 0x00176400: beqz $v0, 0x176420
    a0 = 0;                                                     // 0x00176404: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00176408: ld $s0, 0($sp)
    a1 = 0xff000124;  // a1 | 0x124                             // 0x0017640c: ori $a1, $a1, 0x124
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00176410: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00176414: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00176418: j 0x1698d0
    sp = sp + 0x20;                                             // 0x0017641c: addiu $sp, $sp, 0x20
label_0x176420:
    *(uint32_t*)((s0) + 0xcd8) = s1;                            // 0x00176420: sw $s1, 0xcd8($s0)
    s0 = *(int64_t*)(sp);                                       // 0x00176424: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00176428: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017642c: ld $ra, 0x10($sp)
    return;                                                     // 0x00176430: jr $ra
    sp = sp + 0x20;                                             // 0x00176434: addiu $sp, $sp, 0x20
}