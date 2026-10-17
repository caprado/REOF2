void func_005c2810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c2810: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c2814: sd $ra, 0($sp)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2818: lw $v1, -0x5c20($gp)
    a1 = *(int8_t*)((v1) + 0x4b);                               // 0x005c281c: lb $a1, 0x4b($v1)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x005c2820: sltiu $at, $a1, 6
    if (at == 0) goto label_0x5c2884;                           // 0x005c2824: beqz $at, 0x5c2884
    a0 = 0x60 << 16;                                            // 0x005c2828: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005c282c: sll $v1, $a1, 2
    a0 = 0x005fc4d0;  // a0 + -0x3b30                           // 0x005c2830: addiu $a0, $a0, -0x3b30
    v1 = v1 + a0;                                               // 0x005c2834: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005c2838: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005c283c: jr $v1
    /* nop */                                                   // 0x005c2840: nop 
label_0x5c2844:
    a0 = a1 + -1;                                               // 0x005c2844: addiu $a0, $a1, -1
    a2 = 0;                                                     // 0x005c2848: move $a2, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c284c: jal 0x5c4b70
    a1 = 0;                                                     // 0x005c2850: move $a1, $zero
    goto label_0x5c2888;                                        // 0x005c2854: b 0x5c2888
    ra = *(int64_t*)(sp);                                       // 0x005c2858: ld $ra, 0($sp)
label_0x5c285c:
    a0 = 2;                                                     // 0x005c285c: addiu $a0, $zero, 2
    a1 = 0;                                                     // 0x005c2860: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2864: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2868: move $a2, $zero
    goto label_0x5c2884;                                        // 0x005c286c: b 0x5c2884
    /* nop */                                                   // 0x005c2870: nop 
label_0x5c2874:
    a0 = 3;                                                     // 0x005c2874: addiu $a0, $zero, 3
    a1 = 0;                                                     // 0x005c2878: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c287c: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2880: move $a2, $zero
label_0x5c2884:
    ra = *(int64_t*)(sp);                                       // 0x005c2884: ld $ra, 0($sp)
label_0x5c2888:
    return;                                                     // 0x005c2888: jr $ra
    sp = sp + 0x10;                                             // 0x005c288c: addiu $sp, $sp, 0x10
}