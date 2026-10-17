void func_007e22c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007e22c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007e22c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e22c8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e22cc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007e22d0: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x007e22d4: lbu $a0, 3($a0)
    func_005ca990();  // 5ca990                                 // 0x007e22d8: jal 0x5ca990
    s0 = 0;                                                     // 0x007e22dc: move $s0, $zero
    v1 = v0 << 2;                                               // 0x007e22e0: sll $v1, $v0, 2
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x007e22e4: lbu $a0, 3($s1)
    v0 = 0x7f << 16;                                            // 0x007e22e8: lui $v0, 0x7f
    v0 = 0x007ef810;  // v0 + -0x7f0                            // 0x007e22ec: addiu $v0, $v0, -0x7f0
    v0 = v0 + v1;                                               // 0x007e22f0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e22f4: lw $v0, 0($v0)
    func_005caa50();  // 5caa50                                 // 0x007e22f8: jal 0x5caa50
    s0 = s0 + v0;                                               // 0x007e22fc: addu $s0, $s0, $v0
    v1 = v0 << 2;                                               // 0x007e2300: sll $v1, $v0, 2
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x007e2304: lw $a0, 0xbb8($s1)
    v0 = 0x7f << 16;                                            // 0x007e2308: lui $v0, 0x7f
    v0 = 0x007ef820;  // v0 + -0x7e0                            // 0x007e230c: addiu $v0, $v0, -0x7e0
    v0 = v0 + v1;                                               // 0x007e2310: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x007e2314: lw $v1, 0($v0)
    v0 = a0 & 2;                                                // 0x007e2318: andi $v0, $a0, 2
    if (v0 == 0) goto label_0x7e2330;                           // 0x007e231c: beqz $v0, 0x7e2330
    s0 = s0 + v1;                                               // 0x007e2320: addu $s0, $s0, $v1
    at = 0x7f << 16;                                            // 0x007e2324: lui $at, 0x7f
    v0 = g_007ef830;  // Global at 0x007ef830                   // 0x007e2328: lw $v0, -0x7d0($at)
    s0 = s0 + v0;                                               // 0x007e232c: addu $s0, $s0, $v0
label_0x7e2330:
    v0 = a0 & 1;                                                // 0x007e2330: andi $v0, $a0, 1
    if (v0 == 0) goto label_0x7e2344;                           // 0x007e2334: beqz $v0, 0x7e2344
    at = 0x7f << 16;                                            // 0x007e2338: lui $at, 0x7f
    v0 = g_007ef834;  // Global at 0x007ef834                   // 0x007e233c: lw $v0, -0x7cc($at)
    s0 = s0 + v0;                                               // 0x007e2340: addu $s0, $s0, $v0
label_0x7e2344:
    a0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x007e2344: lbu $a0, 0xc8c($s1)
    if (a0 == 0) goto label_0x7e2368;                           // 0x007e2348: beqz $a0, 0x7e2368
    v0 = s0;                                                    // 0x007e234c: move $v0, $s0
    func_007e6d30();  // 7e6d30                                 // 0x007e2350: jal 0x7e6d30
    /* nop */                                                   // 0x007e2354: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e2358: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e235c: dsra32 $v0, $v0, 0x18
    s0 = s0 + v0;                                               // 0x007e2360: addu $s0, $s0, $v0
    v0 = s0;                                                    // 0x007e2364: move $v0, $s0
label_0x7e2368:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e2368: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e236c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e2370: lq $s0, 0($sp)
    return;                                                     // 0x007e2374: jr $ra
    sp = sp + 0x30;                                             // 0x007e2378: addiu $sp, $sp, 0x30
}