void func_005a24e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x005a24e0: addiu $sp, $sp, -0x160
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005a24e4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a24e8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a24ec: sq $s3, 0x30($sp)
    s4 = a3;                                                    // 0x005a24f0: move $s4, $a3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a24f4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a24f8: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005a24fc: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005a2500: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005a2504: move $s1, $a1
    func_0010ae00();  // 10ae00                                 // 0x005a2508: jal 0x10ae00
    s0 = a2;                                                    // 0x005a250c: move $s0, $a2
    s3 = v0;                                                    // 0x005a2510: move $s3, $v0
    func_0010ae00();  // 10ae00                                 // 0x005a2514: jal 0x10ae00
    a0 = s1;                                                    // 0x005a2518: move $a0, $s1
    v0 = s3 + v0;                                               // 0x005a251c: addu $v0, $s3, $v0
    at = (s4 < v0) ? 1 : 0;                                     // 0x005a2520: slt $at, $s4, $v0
    if (at == 0) goto label_0x5a2550;                           // 0x005a2524: beqz $at, 0x5a2550
    a1 = s2 + s0;                                               // 0x005a2528: addu $a1, $s2, $s0
    v1 = s4 - s3;                                               // 0x005a252c: subu $v1, $s4, $s3
    if (v1 >= 0) goto label_0x5a2540;                           // 0x005a2530: bgez $v1, 0x5a2540
    v0 = v1 >> 1;                                               // 0x005a2534: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005a2538: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005a253c: sra $v0, $v0, 1
label_0x5a2540:
    v0 = v0 << 1;                                               // 0x005a2540: sll $v0, $v0, 1
    v0 = s1 + v0;                                               // 0x005a2544: addu $v0, $s1, $v0
    *(uint8_t*)(v0) = 0;                                        // 0x005a2548: sb $zero, 0($v0)
    a1 = s2 + s0;                                               // 0x005a254c: addu $a1, $s2, $s0
label_0x5a2550:
    func_0010ac68();  // 10ac68                                 // 0x005a2550: jal 0x10ac68
    a0 = sp + 0x60;                                             // 0x005a2554: addiu $a0, $sp, 0x60
    v0 = s2 + s0;                                               // 0x005a2558: addu $v0, $s2, $s0
    a0 = s2;                                                    // 0x005a255c: move $a0, $s2
    *(uint8_t*)(v0) = 0;                                        // 0x005a2560: sb $zero, 0($v0)
    func_0010a860();  // 10a860                                 // 0x005a2564: jal 0x10a860
    a1 = s1;                                                    // 0x005a2568: move $a1, $s1
    a0 = s2;                                                    // 0x005a256c: move $a0, $s2
    func_0010a860();  // 10a860                                 // 0x005a2570: jal 0x10a860
    a1 = sp + 0x60;                                             // 0x005a2574: addiu $a1, $sp, 0x60
    func_0010ae00();  // 10ae00                                 // 0x005a2578: jal 0x10ae00
    a0 = s1;                                                    // 0x005a257c: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005a2580: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a2584: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a2588: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a258c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a2590: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a2594: lq $s0, 0($sp)
    return;                                                     // 0x005a2598: jr $ra
    sp = sp + 0x160;                                            // 0x005a259c: addiu $sp, $sp, 0x160
}