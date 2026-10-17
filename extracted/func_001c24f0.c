void func_001c24f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001c24f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001c24f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001c24f8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c24fc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001c2500: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c2504: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001c2508: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x001c250c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x001c2510: move $s1, $zero
    s0 = 0x3e8;                                                 // 0x001c2514: addiu $s0, $zero, 0x3e8
label_0x1c2518:
    lo = s2 / s0; hi = s2 % s0;                                 // 0x001c2518: div $zero, $s2, $s0
    v0 = 0x22 << 16;                                            // 0x001c251c: lui $v0, 0x22
    v1 = 0xa;                                                   // 0x001c2520: addiu $v1, $zero, 0xa
    v0 = 0x0021ed40;  // v0 + -0x12c0                           // 0x001c2524: addiu $v0, $v0, -0x12c0
    a0 = s3;                                                    // 0x001c2528: move $a0, $s3
    a2 = 2;                                                     // 0x001c252c: addiu $a2, $zero, 2
    s2 = hi;                                                    // 0x001c2530: mfhi $s2
    lo = s0 / v1; hi = s0 % v1;                                 // 0x001c2534: div $zero, $s0, $v1
    /* nop */                                                   // 0x001c2538: nop 
    /* nop */                                                   // 0x001c253c: nop 
    s0 = lo;                                                    // 0x001c2540: mflo $s0
    lo = s2 / s0; hi = s2 % s0;                                 // 0x001c2544: div $zero, $s2, $s0
    /* nop */                                                   // 0x001c2548: nop 
    /* nop */                                                   // 0x001c254c: nop 
    v1 = lo;                                                    // 0x001c2550: mflo $v1
    v1 = v1 << 1;                                               // 0x001c2554: sll $v1, $v1, 1
    func_0010b2a0();  // 10b2a0                                 // 0x001c2558: jal 0x10b2a0
    a1 = v0 + v1;                                               // 0x001c255c: addu $a1, $v0, $v1
    s1 = s1 + 1;                                                // 0x001c2560: addiu $s1, $s1, 1
    v1 = (s1 < 3) ? 1 : 0;                                      // 0x001c2564: slti $v1, $s1, 3
    if (v1 != 0) goto label_0x1c2518;                           // 0x001c2568: bnez $v1, 0x1c2518
    s3 = s3 + 2;                                                // 0x001c256c: addiu $s3, $s3, 2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001c2570: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001c2574: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c2578: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c257c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c2580: lq $s0, 0($sp)
    return;                                                     // 0x001c2584: jr $ra
    sp = sp + 0x50;                                             // 0x001c2588: addiu $sp, $sp, 0x50
}