void func_006d2430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d2430: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d2434: sd $ra, 0($sp)
    func_006d2318();  // 6d2318                                 // 0x006d2438: jal 0x6d2318
    /* nop */                                                   // 0x006d243c: nop 
    a0 = 0x6d << 16;                                            // 0x006d2440: lui $a0, 0x6d
    func_006d2368();  // 6d2368                                 // 0x006d2444: jal 0x6d2368
    a0 = 0x006d24c0;  // a0 + 0x24c0                            // 0x006d2448: addiu $a0, $a0, 0x24c0
    a0 = 0x6f << 16;                                            // 0x006d244c: lui $a0, 0x6f
    func_006d2390();  // 6d2390                                 // 0x006d2450: jal 0x6d2390
    a0 = 0x006f4e08;  // a0 + 0x4e08                            // 0x006d2454: addiu $a0, $a0, 0x4e08
    a0 = 0x6f << 16;                                            // 0x006d2458: lui $a0, 0x6f
    func_006d23b8();  // 6d23b8                                 // 0x006d245c: jal 0x6d23b8
    a0 = 0x006f50f0;  // a0 + 0x50f0                            // 0x006d2460: addiu $a0, $a0, 0x50f0
    a0 = 0x6f << 16;                                            // 0x006d2464: lui $a0, 0x6f
    func_006d23e0();  // 6d23e0                                 // 0x006d2468: jal 0x6d23e0
    a0 = 0x006f38b8;  // a0 + 0x38b8                            // 0x006d246c: addiu $a0, $a0, 0x38b8
    a0 = 0x6d << 16;                                            // 0x006d2470: lui $a0, 0x6d
    func_006d2408();  // 6d2408                                 // 0x006d2474: jal 0x6d2408
    a0 = 0x006d2490;  // a0 + 0x2490                            // 0x006d2478: addiu $a0, $a0, 0x2490
    ra = *(int64_t*)(sp);                                       // 0x006d247c: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006d2480: addiu $v0, $zero, 1
    return;                                                     // 0x006d2484: jr $ra
    sp = sp + 0x10;                                             // 0x006d2488: addiu $sp, $sp, 0x10
}