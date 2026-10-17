void func_006d2500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d2500: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x006d2504: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006d2508: sd $ra, 0($sp)
    a1 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d250c: lw $a1, -0x5e8c($gp)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x006d2510: lbu $v1, 2($a1)
    if (v1 == v0) goto label_0x6d252c;                          // 0x006d2514: beq $v1, $v0, 0x6d252c
    /* nop */                                                   // 0x006d2518: nop 
    if (v1 == 0) goto label_0x6d252c;                           // 0x006d251c: beqz $v1, 0x6d252c
    /* nop */                                                   // 0x006d2520: nop 
    goto label_0x6d2574;                                        // 0x006d2524: b 0x6d2574
    v0 = *(uint8_t*)((a0) + 0xc4a);                             // 0x006d2528: lbu $v0, 0xc4a($a0)
label_0x6d252c:
    a0 = a1;                                                    // 0x006d252c: move $a0, $a1
    func_00639f10();  // 639f10                                 // 0x006d2530: jal 0x639f10
    a1 = 0;                                                     // 0x006d2534: move $a1, $zero
    if (v0 != 0) goto label_0x6d257c;                           // 0x006d2538: bnez $v0, 0x6d257c
    /* nop */                                                   // 0x006d253c: nop 
    v1 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d2540: lw $v1, -0x5e8c($gp)
    a0 = *(int32_t*)((v1) + 0xbb8);                             // 0x006d2544: lw $a0, 0xbb8($v1)
    v0 = a0 & 0x400;                                            // 0x006d2548: andi $v0, $a0, 0x400
    if (v0 != 0) goto label_0x6d2580;                           // 0x006d254c: bnez $v0, 0x6d2580
    v0 = 0;                                                     // 0x006d2550: move $v0, $zero
    v1 = *(uint8_t*)((v1) + 0x54b);                             // 0x006d2554: lbu $v1, 0x54b($v1)
    v0 = 0xa;                                                   // 0x006d2558: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x6d257c;                          // 0x006d255c: beq $v1, $v0, 0x6d257c
    v0 = a0 & 8;                                                // 0x006d2560: andi $v0, $a0, 8
    if (v0 != 0) goto label_0x6d257c;                           // 0x006d2564: bnez $v0, 0x6d257c
    /* nop */                                                   // 0x006d2568: nop 
    goto label_0x6d2580;                                        // 0x006d256c: b 0x6d2580
    v0 = 1;                                                     // 0x006d2570: addiu $v0, $zero, 1
label_0x6d2574:
    goto label_0x6d2584;                                        // 0x006d2574: b 0x6d2584
    ra = *(int64_t*)(sp);                                       // 0x006d2578: ld $ra, 0($sp)
label_0x6d257c:
    v0 = 0;                                                     // 0x006d257c: move $v0, $zero
label_0x6d2580:
    ra = *(int64_t*)(sp);                                       // 0x006d2580: ld $ra, 0($sp)
label_0x6d2584:
    return;                                                     // 0x006d2584: jr $ra
    sp = sp + 0x10;                                             // 0x006d2588: addiu $sp, $sp, 0x10
}