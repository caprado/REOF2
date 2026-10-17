void func_006ebb48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ebb48: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ebb4c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ebb50: sd $ra, 0x10($sp)
    func_006eafb8();  // 6eafb8                                 // 0x006ebb54: jal 0x6eafb8
    s0 = a0;                                                    // 0x006ebb58: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebb5c: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0x160);                             // 0x006ebb60: lw $v0, 0x160($a0)
    if (v0 == 0) { a0 = *(int32_t*)((a0) + 0x17c); goto label_0x6ebb84; }  // 0x006ebb64: beqzl $v0, 0x6ebb84
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebb68: lw $a0, 0x17c($a0)
    func_006d1628();  // 6d1628                                 // 0x006ebb6c: jal 0x6d1628
    a0 = v0;                                                    // 0x006ebb70: move $a0, $v0
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebb74: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0x160) = 0;                             // 0x006ebb78: sw $zero, 0x160($v0)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebb7c: lw $a0, 0x54($s0)
    a0 = *(int32_t*)((a0) + 0x17c);                             // 0x006ebb80: lw $a0, 0x17c($a0)
label_0x6ebb84:
    if (a0 == 0) goto label_0x6ebba4;                           // 0x006ebb84: beqz $a0, 0x6ebba4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ebb88: ld $ra, 0x10($sp)
    a1 = 0x6d << 16;                                            // 0x006ebb8c: lui $a1, 0x6d
    func_006f9360();  // 6f9360                                 // 0x006ebb90: jal 0x6f9360
    a1 = 0x006cbfb0;  // a1 + -0x4050                           // 0x006ebb94: addiu $a1, $a1, -0x4050
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebb98: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0x17c) = 0;                             // 0x006ebb9c: sw $zero, 0x17c($v0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ebba0: ld $ra, 0x10($sp)
label_0x6ebba4:
    s0 = *(int64_t*)(sp);                                       // 0x006ebba4: ld $s0, 0($sp)
    return;                                                     // 0x006ebba8: jr $ra
    sp = sp + 0x20;                                             // 0x006ebbac: addiu $sp, $sp, 0x20
}