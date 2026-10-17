void func_00562490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562490: lw $v0, -0x6064($gp)
    a3 = 0;                                                     // 0x00562494: move $a3, $zero
    *(uint32_t*)((v0) + 0x1dc) = 0;                             // 0x00562498: sw $zero, 0x1dc($v0)
    a2 = -1;                                                    // 0x0056249c: addiu $a2, $zero, -1
label_0x5624a0:
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005624a0: lw $v1, -0x6064($gp)
    a1 = a3 << 2;                                               // 0x005624a4: sll $a1, $a3, 2
    a3 = a3 + 1;                                                // 0x005624a8: addiu $a3, $a3, 1
    v0 = (a3 < 0xb) ? 1 : 0;                                    // 0x005624ac: slti $v0, $a3, 0xb
    v1 = v1 + a1;                                               // 0x005624b0: addu $v1, $v1, $a1
    if (v0 != 0) goto label_0x5624a0;                           // 0x005624b4: bnez $v0, 0x5624a0
    *(uint32_t*)((v1) + 0x1b0) = a2;                            // 0x005624b8: sw $a2, 0x1b0($v1)
    v0 = 0x964;                                                 // 0x005624bc: addiu $v0, $zero, 0x964
    a2 = 1;                                                     // 0x005624c0: addiu $a2, $zero, 1
    v1 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x005624c4: mult $v1, $a0, $v0
    v0 = 0x31 << 16;                                            // 0x005624c8: lui $v0, 0x31
    v0 = 0x00311d30;  // v0 + 0x1d30                            // 0x005624cc: addiu $v0, $v0, 0x1d30
    a3 = v0 + v1;                                               // 0x005624d0: addu $a3, $v0, $v1
    a0 = a2;                                                    // 0x005624d4: move $a0, $a2
    v1 = a2 >> 5;                                               // 0x005624d8: sra $v1, $a2, 5
label_0x5624dc:
    v0 = a2 & 0x1f;                                             // 0x005624dc: andi $v0, $a2, 0x1f
    v1 = v1 << 2;                                               // 0x005624e0: sll $v1, $v1, 2
    if (a2 >= 0) goto label_0x5624f8;                           // 0x005624e4: bgez $a2, 0x5624f8
    a1 = a3 + v1;                                               // 0x005624e8: addu $a1, $a3, $v1
    if (v0 == 0) goto label_0x5624fc;                           // 0x005624ec: beqz $v0, 0x5624fc
    v1 = a0 << v0;                                              // 0x005624f0: sllv $v1, $a0, $v0
    v0 = v0 + -0x20;                                            // 0x005624f4: addiu $v0, $v0, -0x20
label_0x5624f8:
    v1 = a0 << v0;                                              // 0x005624f8: sllv $v1, $a0, $v0
label_0x5624fc:
    v0 = *(int32_t*)((a1) + 0xa28);                             // 0x005624fc: lw $v0, 0xa28($a1)
    v0 = v0 & v1;                                               // 0x00562500: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x562530;                           // 0x00562504: beqz $v0, 0x562530
    /* nop */                                                   // 0x00562508: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056250c: lw $v1, -0x6064($gp)
    v0 = *(int32_t*)((v1) + 0x1dc);                             // 0x00562510: lw $v0, 0x1dc($v1)
    v0 = v0 << 2;                                               // 0x00562514: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x00562518: addu $v0, $v1, $v0
    *(uint32_t*)((v0) + 0x1b0) = a2;                            // 0x0056251c: sw $a2, 0x1b0($v0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562520: lw $v1, -0x6064($gp)
    v0 = *(int32_t*)((v1) + 0x1dc);                             // 0x00562524: lw $v0, 0x1dc($v1)
    v0 = v0 + 1;                                                // 0x00562528: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x1dc) = v0;                            // 0x0056252c: sw $v0, 0x1dc($v1)
label_0x562530:
    a2 = a2 + 1;                                                // 0x00562530: addiu $a2, $a2, 1
    at = (a2 < 0xc) ? 1 : 0;                                    // 0x00562534: slti $at, $a2, 0xc
    if (at != 0) goto label_0x5624dc;                           // 0x00562538: bnez $at, 0x5624dc
    v1 = a2 >> 5;                                               // 0x0056253c: sra $v1, $a2, 5
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562540: lw $v0, -0x6064($gp)
    return;                                                     // 0x00562544: jr $ra
    v0 = *(int32_t*)((v0) + 0x1dc);                             // 0x00562548: lw $v0, 0x1dc($v0)
}