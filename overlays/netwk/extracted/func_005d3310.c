void func_005d3310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d3310: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005d3314: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005d3318: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005d331c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005d3320: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d3324: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d335c;                          // 0x005d3328: beq $a0, $v1, 0x5d335c
    at = 0x63 << 16;                                            // 0x005d332c: lui $at, 0x63
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005d3330: lb $v1, 0x18($sp)
    if (v1 != 0) goto label_0x5d3354;                           // 0x005d3334: bnez $v1, 0x5d3354
    a0 = g_0062d880;  // Global at 0x0062d880                   // 0x005d3338: lbu $a0, -0x2780($at)
    a1 = 0x63 << 16;                                            // 0x005d333c: lui $a1, 0x63
    a0 = a0 & 0xffff;                                           // 0x005d3340: andi $a0, $a0, 0xffff
    func_0055c470();  // 55c470                                 // 0x005d3344: jal 0x55c470
    a1 = 0x0062e768;  // a1 + -0x1898                           // 0x005d3348: addiu $a1, $a1, -0x1898
    goto label_0x5d3360;                                        // 0x005d334c: b 0x5d3360
    ra = *(int64_t*)(sp);                                       // 0x005d3350: ld $ra, 0($sp)
label_0x5d3354:
    at = 0x63 << 16;                                            // 0x005d3354: lui $at, 0x63
    g_0062e768 = 0;  // Global at 0x0062e768                    // 0x005d3358: sw $zero, -0x1898($at)
label_0x5d335c:
    ra = *(int64_t*)(sp);                                       // 0x005d335c: ld $ra, 0($sp)
label_0x5d3360:
    return;                                                     // 0x005d3360: jr $ra
    sp = sp + 0x20;                                             // 0x005d3364: addiu $sp, $sp, 0x20
}