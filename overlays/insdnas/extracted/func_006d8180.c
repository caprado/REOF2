void func_006d8180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) { *(uint32_t*)(a1) = 0; goto label_0x6d822c; } // 0x006d8180: beqzl $a0, 0x6d822c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8184: sw $zero, 0($a1)
    v1 = 0x6d << 16;                                            // 0x006d8188: lui $v1, 0x6d
    v1 = 0x006d7bf8;  // v1 + 0x7bf8                            // 0x006d818c: addiu $v1, $v1, 0x7bf8
    t5 = -1;                                                    // 0x006d8190: addiu $t5, $zero, -1
    v0 = g_006d7bf8;  // Global at 0x006d7bf8                   // 0x006d8194: lw $v0, 0($v1)
    if (v0 <= 0) goto label_0x6d81ec;                           // 0x006d8198: blez $v0, 0x6d81ec
    t2 = 0;                                                     // 0x006d819c: move $t2, $zero
    t3 = 0x006d7bfc;  // v1 + 4                                 // 0x006d81a0: addiu $t3, $v1, 4
    t4 = v0;                                                    // 0x006d81a4: move $t4, $v0
    v0 = g_006d7bfc;  // Global at 0x006d7bfc                   // 0x006d81a8: lw $v0, 0($t3)
    v0 = (unsigned)v0 >> 1;                                     // 0x006d81ac: srl $v0, $v0, 1
    if (v0 != a0) { t2 = t2 + 1; goto label_0x6d81c0; }         // 0x006d81b0: bnel $v0, $a0, 0x6d81c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d81b4: addiu $t2, $t2, 1
    goto label_0x6d81ec;                                        // 0x006d81b8: b 0x6d81ec
    t5 = g_006d7c00;  // Global at 0x006d7c00                   // 0x006d81bc: lw $t5, 8($v1)
label_0x6d81c0:
    t1 = t2 << 3;                                               // 0x006d81c0: sll $t1, $t2, 3
    v0 = (t2 < t4) ? 1 : 0;                                     // 0x006d81c4: slt $v0, $t2, $t4
    if (v0 == 0) goto label_0x6d81ec;                           // 0x006d81c8: beqz $v0, 0x6d81ec
    t0 = t3 + t1;                                               // 0x006d81cc: addu $t0, $t3, $t1
    v0 = *(int32_t*)(t0);                                       // 0x006d81d0: lw $v0, 0($t0)
    v0 = (unsigned)v0 >> 1;                                     // 0x006d81d4: srl $v0, $v0, 1
    /* nop */                                                   // 0x006d81d8: nop 
    if (v0 != a0) { t2 = t2 + 1; goto label_0x6d81c0; }         // 0x006d81dc: bnel $v0, $a0, 0x6d81c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d81e0: addiu $t2, $t2, 1
    v0 = v1 + t1;                                               // 0x006d81e4: addu $v0, $v1, $t1
    t5 = *(int32_t*)((v0) + 8);                                 // 0x006d81e8: lw $t5, 8($v0)
label_0x6d81ec:
    if (t5 < 0) goto label_0x6d8228;                            // 0x006d81ec: bltz $t5, 0x6d8228
    t0 = v1;                                                    // 0x006d81f0: move $t0, $v1
    v0 = *(int32_t*)(t0);                                       // 0x006d81f4: lw $v0, 0($t0)
    v0 = v0 << 3;                                               // 0x006d81f8: sll $v0, $v0, 3
    v0 = t0 + v0;                                               // 0x006d81fc: addu $v0, $t0, $v0
    t0 = v0 + 4;                                                // 0x006d8200: addiu $t0, $v0, 4
    t0 = t0 + t5;                                               // 0x006d8204: addu $t0, $t0, $t5
    v1 = *(int32_t*)(t0);                                       // 0x006d8208: lw $v1, 0($t0)
    a0 = t0 + 8;                                                // 0x006d820c: addiu $a0, $t0, 8
    *(uint32_t*)(a1) = v1;                                      // 0x006d8210: sw $v1, 0($a1)
    v0 = *(int32_t*)((t0) + 4);                                 // 0x006d8214: lw $v0, 4($t0)
    *(uint32_t*)(a2) = v0;                                      // 0x006d8218: sw $v0, 0($a2)
    return;                                                     // 0x006d821c: jr $ra
    *(uint32_t*)(a3) = a0;                                      // 0x006d8220: sw $a0, 0($a3)
    /* nop */                                                   // 0x006d8224: nop 
label_0x6d8228:
    *(uint32_t*)(a1) = 0;                                       // 0x006d8228: sw $zero, 0($a1)
label_0x6d822c:
    *(uint32_t*)(a2) = 0;                                       // 0x006d822c: sw $zero, 0($a2)
    return;                                                     // 0x006d8230: jr $ra
    *(uint32_t*)(a3) = 0;                                       // 0x006d8234: sw $zero, 0($a3)
}