void func_006db278() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) { *(uint32_t*)(a1) = 0; goto label_0x6db324; } // 0x006db278: beqzl $a0, 0x6db324
    /* (delay slot executed only when the branch above is taken) */  // 0x006db27c: sw $zero, 0($a1)
    v1 = 0x6e << 16;                                            // 0x006db280: lui $v1, 0x6e
    v1 = 0x006dc280;  // v1 + -0x3d80                           // 0x006db284: addiu $v1, $v1, -0x3d80
    t5 = -1;                                                    // 0x006db288: addiu $t5, $zero, -1
    v0 = g_006dc280;  // Global at 0x006dc280                   // 0x006db28c: lw $v0, 0($v1)
    if (v0 <= 0) goto label_0x6db2e4;                           // 0x006db290: blez $v0, 0x6db2e4
    t2 = 0;                                                     // 0x006db294: move $t2, $zero
    t3 = 0x006dc284;  // v1 + 4                                 // 0x006db298: addiu $t3, $v1, 4
    t4 = v0;                                                    // 0x006db29c: move $t4, $v0
    v0 = g_006dc284;  // Global at 0x006dc284                   // 0x006db2a0: lw $v0, 0($t3)
    v0 = (unsigned)v0 >> 1;                                     // 0x006db2a4: srl $v0, $v0, 1
    if (v0 != a0) { t2 = t2 + 1; goto label_0x6db2b8; }         // 0x006db2a8: bnel $v0, $a0, 0x6db2b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006db2ac: addiu $t2, $t2, 1
    goto label_0x6db2e4;                                        // 0x006db2b0: b 0x6db2e4
    t5 = g_006dc288;  // Global at 0x006dc288                   // 0x006db2b4: lw $t5, 8($v1)
label_0x6db2b8:
    t1 = t2 << 3;                                               // 0x006db2b8: sll $t1, $t2, 3
    v0 = (t2 < t4) ? 1 : 0;                                     // 0x006db2bc: slt $v0, $t2, $t4
    if (v0 == 0) goto label_0x6db2e4;                           // 0x006db2c0: beqz $v0, 0x6db2e4
    t0 = t3 + t1;                                               // 0x006db2c4: addu $t0, $t3, $t1
    v0 = *(int32_t*)(t0);                                       // 0x006db2c8: lw $v0, 0($t0)
    v0 = (unsigned)v0 >> 1;                                     // 0x006db2cc: srl $v0, $v0, 1
    /* nop */                                                   // 0x006db2d0: nop 
    if (v0 != a0) { t2 = t2 + 1; goto label_0x6db2b8; }         // 0x006db2d4: bnel $v0, $a0, 0x6db2b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006db2d8: addiu $t2, $t2, 1
    v0 = v1 + t1;                                               // 0x006db2dc: addu $v0, $v1, $t1
    t5 = *(int32_t*)((v0) + 8);                                 // 0x006db2e0: lw $t5, 8($v0)
label_0x6db2e4:
    if (t5 < 0) goto label_0x6db320;                            // 0x006db2e4: bltz $t5, 0x6db320
    t0 = v1;                                                    // 0x006db2e8: move $t0, $v1
    v0 = *(int32_t*)(t0);                                       // 0x006db2ec: lw $v0, 0($t0)
    v0 = v0 << 3;                                               // 0x006db2f0: sll $v0, $v0, 3
    v0 = t0 + v0;                                               // 0x006db2f4: addu $v0, $t0, $v0
    t0 = v0 + 4;                                                // 0x006db2f8: addiu $t0, $v0, 4
    t0 = t0 + t5;                                               // 0x006db2fc: addu $t0, $t0, $t5
    v1 = *(int32_t*)(t0);                                       // 0x006db300: lw $v1, 0($t0)
    a0 = t0 + 8;                                                // 0x006db304: addiu $a0, $t0, 8
    *(uint32_t*)(a1) = v1;                                      // 0x006db308: sw $v1, 0($a1)
    v0 = *(int32_t*)((t0) + 4);                                 // 0x006db30c: lw $v0, 4($t0)
    *(uint32_t*)(a2) = v0;                                      // 0x006db310: sw $v0, 0($a2)
    return;                                                     // 0x006db314: jr $ra
    *(uint32_t*)(a3) = a0;                                      // 0x006db318: sw $a0, 0($a3)
    /* nop */                                                   // 0x006db31c: nop 
label_0x6db320:
    *(uint32_t*)(a1) = 0;                                       // 0x006db320: sw $zero, 0($a1)
label_0x6db324:
    *(uint32_t*)(a2) = 0;                                       // 0x006db324: sw $zero, 0($a2)
    return;                                                     // 0x006db328: jr $ra
    *(uint32_t*)(a3) = 0;                                       // 0x006db32c: sw $zero, 0($a3)
}