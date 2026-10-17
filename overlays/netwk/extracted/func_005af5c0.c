void func_005af5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005af5c0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005af5c4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005af5c8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005af5cc: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005af5d0: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5af610;                          // 0x005af5d4: beq $a0, $v1, 0x5af610
    at = 0x63 << 16;                                            // 0x005af5d8: lui $at, 0x63
    v1 = 0x22;                                                  // 0x005af5dc: addiu $v1, $zero, 0x22
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005af5e0: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5af610;                          // 0x005af5e4: bne $a0, $v1, 0x5af610
    /* nop */                                                   // 0x005af5e8: nop 
    at = 0x63 << 16;                                            // 0x005af5ec: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x005af5f0: lui $a0, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005af5f4: sb $zero, -0x1de5($at)
    at = 0x87 << 16;                                            // 0x005af5f8: lui $at, 0x87
    a1 = g_0086bdec;  // Global at 0x0086bdec                   // 0x005af5fc: lw $a1, -0x4214($at)
    func_00543980();  // 543980                                 // 0x005af600: jal 0x543980
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005af604: addiu $a0, $a0, -0x2210
    func_005a2ca0();  // 5a2ca0                                 // 0x005af608: jal 0x5a2ca0
    /* nop */                                                   // 0x005af60c: nop 
label_0x5af610:
    ra = *(int64_t*)(sp);                                       // 0x005af610: ld $ra, 0($sp)
    return;                                                     // 0x005af614: jr $ra
    sp = sp + 0x20;                                             // 0x005af618: addiu $sp, $sp, 0x20
}