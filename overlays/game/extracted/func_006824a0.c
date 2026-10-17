void func_006824a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006824a0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x006824a4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006824a8: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x006824ac: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006824b0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006824b4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x006824b8: sb $a1, 0x32($a0)
    v1 = 2;                                                     // 0x006824bc: addiu $v1, $zero, 2
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006824c0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x209;                                            // 0x006824c4: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006824c8: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006824cc: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6825a4;                          // 0x006824d0: beq $a1, $v1, 0x6825a4
    s0 = a0;                                                    // 0x006824d4: move $s0, $a0
    v1 = 1;                                                     // 0x006824d8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x682514;                          // 0x006824dc: beq $a1, $v1, 0x682514
    /* nop */                                                   // 0x006824e0: nop 
    if (a1 == 0) goto label_0x6824f4;                           // 0x006824e4: beqz $a1, 0x6824f4
    /* nop */                                                   // 0x006824e8: nop 
    goto label_0x6825e4;                                        // 0x006824ec: b 0x6825e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006824f0: ld $ra, 0x10($sp)
label_0x6824f4:
    v0 = a1 + 1;                                                // 0x006824f4: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x006824f8: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006824fc: sb $v0, 0xa($s0)
    a1 = 0x12;                                                  // 0x00682500: addiu $a1, $zero, 0x12
    func_00686c00();  // 686c00                                 // 0x00682504: jal 0x686c00
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00682508: sb $v1, 1($s0)
    goto label_0x6825e0;                                        // 0x0068250c: b 0x6825e0
    /* nop */                                                   // 0x00682510: nop 
label_0x682514:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00682514: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x00682518: jal 0x55eb00
    /* nop */                                                   // 0x0068251c: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00682520: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00682524: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00682528: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x0068252c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00682530: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00682534: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00682538: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0068253c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6825e0;                           // 0x00682540: beqz $v1, 0x6825e0
    /* nop */                                                   // 0x00682544: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00682548: lbu $v1, 0xa($s0)
    a0 = 0x76 << 16;                                            // 0x0068254c: lui $a0, 0x76
    a0 = 0x00760671;  // a0 + 0x671                             // 0x00682550: addiu $a0, $a0, 0x671
    v1 = v1 + 1;                                                // 0x00682554: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00682558: sb $v1, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0068255c: lbu $a2, 0xbb0($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00682560: lbu $v1, -0x5f20($gp)
    a1 = a2 << 1;                                               // 0x00682564: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00682568: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0068256c: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x00682570: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x00682574: lbu $a0, 0($a0)
    a1 = (int64_t)a0 << 0x30;                                   // 0x00682578: dsll32 $a1, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0068257c: dsra32 $a1, $a1, 0x10
    a0 = a1 << 4;                                               // 0x00682580: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x00682584: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00682588: sll $a0, $a0, 2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0068258c: div $zero, $a0, $v1
    /* nop */                                                   // 0x00682590: nop 
    /* nop */                                                   // 0x00682594: nop 
    v1 = lo;                                                    // 0x00682598: mflo $v1
    goto label_0x6825e0;                                        // 0x0068259c: b 0x6825e0
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006825a0: sh $v1, 0xe($s0)
label_0x6825a4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006825a4: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x006825a8: jal 0x55eb00
    /* nop */                                                   // 0x006825ac: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006825b0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006825b4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006825b8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006825bc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006825c0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6825e0;                            // 0x006825c4: bgtz $v1, 0x6825e0
    a0 = 1;                                                     // 0x006825c8: addiu $a0, $zero, 1
    v1 = 0x23;                                                  // 0x006825cc: addiu $v1, $zero, 0x23
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006825d0: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006825d4: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006825d8: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006825dc: sb $zero, 0xb($s0)
label_0x6825e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006825e0: ld $ra, 0x10($sp)
label_0x6825e4:
    s0 = *(vec128_t*)(sp);                                      // 0x006825e4: lq $s0, 0($sp)
    return;                                                     // 0x006825e8: jr $ra
    sp = sp + 0x20;                                             // 0x006825ec: addiu $sp, $sp, 0x20
}