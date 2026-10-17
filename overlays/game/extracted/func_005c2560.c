void func_005c2560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c2560: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c2564: sd $ra, 0($sp)
    func_005c3890();  // 5c3890                                 // 0x005c2568: jal 0x5c3890
    /* nop */                                                   // 0x005c256c: nop 
    func_005c3ad0();  // 5c3ad0                                 // 0x005c2570: jal 0x5c3ad0
    /* nop */                                                   // 0x005c2574: nop 
    func_005c3a30();  // 5c3a30                                 // 0x005c2578: jal 0x5c3a30
    /* nop */                                                   // 0x005c257c: nop 
    func_001bb350();  // 1bb350                                 // 0x005c2580: jal 0x1bb350
    /* nop */                                                   // 0x005c2584: nop 
    func_005c3cb0();  // 5c3cb0                                 // 0x005c2588: jal 0x5c3cb0
    /* nop */                                                   // 0x005c258c: nop 
    at = 0x31 << 16;                                            // 0x005c2590: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c2594: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x5c25b8;                           // 0x005c2598: beqz $v1, 0x5c25b8
    at = 0x36 << 16;                                            // 0x005c259c: lui $at, 0x36
    at = 0x36 << 16;                                            // 0x005c25a0: lui $at, 0x36
    v1 = g_003617e8;  // Global at 0x003617e8                   // 0x005c25a4: lw $v1, 0x17e8($at)
    v1 = v1 + 2;                                                // 0x005c25a8: addiu $v1, $v1, 2
    at = 0x36 << 16;                                            // 0x005c25ac: lui $at, 0x36
    goto label_0x5c25c8;                                        // 0x005c25b0: b 0x5c25c8
    g_003617e8 = v1;  // Global at 0x003617e8                   // 0x005c25b4: sw $v1, 0x17e8($at)
label_0x5c25b8:
    v1 = g_003617e8;  // Global at 0x003617e8                   // 0x005c25b8: lw $v1, 0x17e8($at)
    v1 = v1 + 1;                                                // 0x005c25bc: addiu $v1, $v1, 1
    at = 0x36 << 16;                                            // 0x005c25c0: lui $at, 0x36
    g_003617e8 = v1;  // Global at 0x003617e8                   // 0x005c25c4: sw $v1, 0x17e8($at)
label_0x5c25c8:
    ra = *(int64_t*)(sp);                                       // 0x005c25c8: ld $ra, 0($sp)
    return;                                                     // 0x005c25cc: jr $ra
    sp = sp + 0x10;                                             // 0x005c25d0: addiu $sp, $sp, 0x10
}