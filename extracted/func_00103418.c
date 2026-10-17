void func_00103418() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00103418: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x0010341c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00103420: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00103424: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00103428: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0010342c: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00103430: sd $ra, 0x30($sp)
    func_00103020();  // 103020                                 // 0x00103434: jal 0x103020
    a0 = a1;                                                    // 0x00103438: move $a0, $a1
    s1 = v0;                                                    // 0x0010343c: move $s1, $v0
    func_00102f28();  // 102f28                                 // 0x00103440: jal 0x102f28
    a0 = s0;                                                    // 0x00103444: move $a0, $s0
    v0 = 0xffff << 16;                                          // 0x00103448: lui $v0, 0xffff
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0010344c: lw $v1, 0x10($s0)
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x00103450: ori $v0, $v0, 0xffff
    if (v1 != v0) { *(uint32_t*)((s0) + 0x10) = s1; goto label_0x10345c; }  // 0x00103454: bnel $v1, $v0, 0x10345c
    /* (delay slot executed only when the branch above is taken) */  // 0x00103458: sw $s1, 0x10($s0)
label_0x10345c:
    v0 = *(int32_t*)(s0);                                       // 0x0010345c: lw $v0, 0($s0)
    v1 = -0xd;                                                  // 0x00103460: addiu $v1, $zero, -0xd
    *(uint32_t*)((s0) + 0x20) = s2;                             // 0x00103464: sw $s2, 0x20($s0)
    v0 = v0 & v1;                                               // 0x00103468: and $v0, $v0, $v1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0010346c: ld $ra, 0x30($sp)
    v0 = v0 | 0x101;                                            // 0x00103470: ori $v0, $v0, 0x101
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00103474: ld $s2, 0x20($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x00103478: sw $v0, 0($s0)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0010347c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00103480: ld $s0, 0($sp)
    return;                                                     // 0x00103484: jr $ra
    sp = sp + 0x40;                                             // 0x00103488: addiu $sp, $sp, 0x40
}