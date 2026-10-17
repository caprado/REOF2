void func_0068b4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 0x16);                               // 0x0068b4e0: lb $v1, 0x16($a0)
    v0 = *(int8_t*)((a0) + 0x1f);                               // 0x0068b4e4: lb $v0, 0x1f($a0)
    t0 = *(int8_t*)((a0) + 0x17);                               // 0x0068b4e8: lb $t0, 0x17($a0)
    v1 = v1 + -1;                                               // 0x0068b4ec: addiu $v1, $v1, -1
    v0 = v0 + -1;                                               // 0x0068b4f0: addiu $v0, $v0, -1
    if (v1 >= 0) goto label_0x68b504;                           // 0x0068b4f4: bgez $v1, 0x68b504
    a3 = t0 + v0;                                               // 0x0068b4f8: addu $a3, $t0, $v0
    goto label_0x68b584;                                        // 0x0068b4fc: b 0x68b584
    v0 = 0;                                                     // 0x0068b500: move $v0, $zero
label_0x68b504:
    at = 0x39 << 16;                                            // 0x0068b504: lui $at, 0x39
    v0 = v1 << 1;                                               // 0x0068b508: sll $v0, $v1, 1
    a2 = g_0039721e;  // Global at 0x0039721e                   // 0x0068b50c: lh $a2, 0x721e($at)
    v1 = v0 + v1;                                               // 0x0068b510: addu $v1, $v0, $v1
    v0 = 0x76 << 16;                                            // 0x0068b514: lui $v0, 0x76
    v1 = v1 << 2;                                               // 0x0068b518: sll $v1, $v1, 2
    v0 = 0x007586c0;  // v0 + -0x7940                           // 0x0068b51c: addiu $v0, $v0, -0x7940
    a0 = 1;                                                     // 0x0068b520: addiu $a0, $zero, 1
    goto label_0x68b578;                                        // 0x0068b524: b 0x68b578
    a1 = v0 + v1;                                               // 0x0068b528: addu $a1, $v0, $v1
label_0x68b52c:
    if (t0 < 0) goto label_0x68b544;                            // 0x0068b52c: bltz $t0, 0x68b544
    v0 = 0;                                                     // 0x0068b530: move $v0, $zero
    v0 = (t0 < a2) ? 1 : 0;                                     // 0x0068b534: slt $v0, $t0, $a2
    if (v0 != 0) goto label_0x68b54c;                           // 0x0068b538: bnez $v0, 0x68b54c
    v0 = t0 >> 5;                                               // 0x0068b53c: sra $v0, $t0, 5
    v0 = 0;                                                     // 0x0068b540: move $v0, $zero
label_0x68b544:
    goto label_0x68b584;                                        // 0x0068b544: b 0x68b584
    /* nop */                                                   // 0x0068b548: nop 
label_0x68b54c:
    v1 = t0 & 0x1f;                                             // 0x0068b54c: andi $v1, $t0, 0x1f
    v0 = v0 << 2;                                               // 0x0068b550: sll $v0, $v0, 2
    v1 = a0 << v1;                                              // 0x0068b554: sllv $v1, $a0, $v1
    v0 = a1 + v0;                                               // 0x0068b558: addu $v0, $a1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x0068b55c: lw $v0, 0($v0)
    v0 = v1 & v0;                                               // 0x0068b560: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x68b574;                           // 0x0068b564: beqz $v0, 0x68b574
    /* nop */                                                   // 0x0068b568: nop 
    goto label_0x68b584;                                        // 0x0068b56c: b 0x68b584
    v0 = 0;                                                     // 0x0068b570: move $v0, $zero
label_0x68b574:
    t0 = t0 + 1;                                                // 0x0068b574: addiu $t0, $t0, 1
label_0x68b578:
    at = (a3 < t0) ? 1 : 0;                                     // 0x0068b578: slt $at, $a3, $t0
    if (at == 0) goto label_0x68b52c;                           // 0x0068b57c: beqz $at, 0x68b52c
    v0 = 1;                                                     // 0x0068b580: addiu $v0, $zero, 1
label_0x68b584:
    return;                                                     // 0x0068b584: jr $ra
}