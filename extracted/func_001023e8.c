void func_001023e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001023e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001023ec: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001023f0: sd $ra, 0x10($sp)
    func_001024b8();  // 1024b8                                 // 0x001023f4: jal 0x1024b8
    s0 = 0;                                                     // 0x001023f8: move $s0, $zero
    v1 = v0;                                                    // 0x001023fc: move $v1, $v0
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x00102400: slti $v0, $v1, 4
    if (v0 == 0) goto label_0x102428;                           // 0x00102404: beqz $v0, 0x102428
    v0 = s0;                                                    // 0x00102408: move $v0, $s0
    if (v1 <= 0) goto label_0x10242c;                           // 0x0010240c: blez $v1, 0x10242c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00102410: ld $ra, 0x10($sp)
    func_00102510();  // 102510                                 // 0x00102414: jal 0x102510
    s0 = 1;                                                     // 0x00102418: addiu $s0, $zero, 1
    func_00102500();  // 102500                                 // 0x0010241c: jal 0x102500
    a0 = v0;                                                    // 0x00102420: move $a0, $v0
    v0 = s0;                                                    // 0x00102424: move $v0, $s0
label_0x102428:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00102428: ld $ra, 0x10($sp)
label_0x10242c:
    s0 = *(int64_t*)(sp);                                       // 0x0010242c: ld $s0, 0($sp)
    return;                                                     // 0x00102430: jr $ra
    sp = sp + 0x20;                                             // 0x00102434: addiu $sp, $sp, 0x20
}