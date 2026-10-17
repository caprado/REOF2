void func_005c5600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005c5600: addiu $sp, $sp, -0x90
    *(uint64_t*)(sp) = ra;                                      // 0x005c5604: sd $ra, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x005c5608: jal 0x1afb10
    /* nop */                                                   // 0x005c560c: nop 
    if (v0 != 0) goto label_0x5c5660;                           // 0x005c5610: bnez $v0, 0x5c5660
    at = 0x36 << 16;                                            // 0x005c5614: lui $at, 0x36
    a1 = 0x75 << 16;                                            // 0x005c5618: lui $a1, 0x75
    a2 = g_00361810;  // Global at 0x00361810                   // 0x005c561c: lbu $a2, 0x1810($at)
    a0 = sp + 0x10;                                             // 0x005c5620: addiu $a0, $sp, 0x10
    at = 0x36 << 16;                                            // 0x005c5624: lui $at, 0x36
    a3 = g_00361811;  // Global at 0x00361811                   // 0x005c5628: lbu $a3, 0x1811($at)
    func_0010a4d8();  // 10a4d8                                 // 0x005c562c: jal 0x10a4d8
    a1 = 0x00751f90;  // a1 + 0x1f90                            // 0x005c5630: addiu $a1, $a1, 0x1f90
    at = 0x36 << 16;                                            // 0x005c5634: lui $at, 0x36
    a0 = g_0036180f;  // Global at 0x0036180f                   // 0x005c5638: lbu $a0, 0x180f($at)
    func_006b4bc0();  // 6b4bc0                                 // 0x005c563c: jal 0x6b4bc0
    a1 = sp + 0x10;                                             // 0x005c5640: addiu $a1, $sp, 0x10
    if (v0 < 0) goto label_0x5c5660;                            // 0x005c5644: bltz $v0, 0x5c5660
    v1 = 0x75 << 16;                                            // 0x005c5648: lui $v1, 0x75
    at = 0x49 << 16;                                            // 0x005c564c: lui $at, 0x49
    v1 = 0x00755ba0;  // v1 + 0x5ba0                            // 0x005c5650: addiu $v1, $v1, 0x5ba0
    v1 = v1 + v0;                                               // 0x005c5654: addu $v1, $v1, $v0
    v1 = *(int8_t*)(v1);                                        // 0x005c5658: lb $v1, 0($v1)
    g_004912de = v1;  // Global at 0x004912de                   // 0x005c565c: sb $v1, 0x12de($at)
label_0x5c5660:
    ra = *(int64_t*)(sp);                                       // 0x005c5660: ld $ra, 0($sp)
    return;                                                     // 0x005c5664: jr $ra
    sp = sp + 0x90;                                             // 0x005c5668: addiu $sp, $sp, 0x90
}