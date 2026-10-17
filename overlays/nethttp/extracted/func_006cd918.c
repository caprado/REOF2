void func_006cd918() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cd918: addiu $sp, $sp, -0x10
    v0 = a1;                                                    // 0x006cd91c: move $v0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x006cd920: sd $ra, 0($sp)
    t1 = a2;                                                    // 0x006cd924: move $t1, $a2
    a1 = a3;                                                    // 0x006cd928: move $a1, $a3
    a2 = t0;                                                    // 0x006cd92c: move $a2, $t0
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cd930: lw $a0, 0x1c($a0)
    a3 = 0xffff << 16;                                          // 0x006cd934: lui $a3, 0xffff
    t0 = v0;                                                    // 0x006cd938: move $t0, $v0
    a3 = 0xffffffff;  // a3 | 0xffff                            // 0x006cd93c: ori $a3, $a3, 0xffff
    func_006dc410();  // 6dc410                                 // 0x006cd940: jal 0x6dc410
    t2 = 0;                                                     // 0x006cd944: move $t2, $zero
    ra = *(int64_t*)(sp);                                       // 0x006cd948: ld $ra, 0($sp)
    return;                                                     // 0x006cd94c: jr $ra
    sp = sp + 0x10;                                             // 0x006cd950: addiu $sp, $sp, 0x10
}