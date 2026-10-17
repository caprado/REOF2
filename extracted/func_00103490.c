void func_00103490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00103490: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x00103494: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00103498: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0010349c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x001034a0: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x001034a4: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001034a8: sd $ra, 0x30($sp)
    func_00103020();  // 103020                                 // 0x001034ac: jal 0x103020
    a0 = a1;                                                    // 0x001034b0: move $a0, $a1
    s1 = v0;                                                    // 0x001034b4: move $s1, $v0
    func_00102f28();  // 102f28                                 // 0x001034b8: jal 0x102f28
    a0 = s0;                                                    // 0x001034bc: move $a0, $s0
    v0 = 0xffff << 16;                                          // 0x001034c0: lui $v0, 0xffff
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x001034c4: lw $v1, 0x10($s0)
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x001034c8: ori $v0, $v0, 0xffff
    if (v1 != v0) { *(uint32_t*)((s0) + 0x10) = s1; goto label_0x1034d4; }  // 0x001034cc: bnel $v1, $v0, 0x1034d4
    /* (delay slot executed only when the branch above is taken) */  // 0x001034d0: sw $s1, 0x10($s0)
label_0x1034d4:
    v0 = *(int32_t*)(s0);                                       // 0x001034d4: lw $v0, 0($s0)
    v1 = -0xd;                                                  // 0x001034d8: addiu $v1, $zero, -0xd
    *(uint32_t*)((s0) + 0x20) = s2;                             // 0x001034dc: sw $s2, 0x20($s0)
    v0 = v0 & v1;                                               // 0x001034e0: and $v0, $v0, $v1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001034e4: ld $ra, 0x30($sp)
    v0 = v0 | 0x109;                                            // 0x001034e8: ori $v0, $v0, 0x109
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001034ec: ld $s2, 0x20($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x001034f0: sw $v0, 0($s0)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x001034f4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001034f8: ld $s0, 0($sp)
    return;                                                     // 0x001034fc: jr $ra
    sp = sp + 0x40;                                             // 0x00103500: addiu $sp, $sp, 0x40
}