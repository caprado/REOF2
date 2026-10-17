void func_005874d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005874d0: addiu $sp, $sp, -0x20
    at = 1 << 16;                                               // 0x005874d4: lui $at, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005874d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005874dc: sq $s0, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005874e0: lw $v1, -0x5d74($gp)
    a1 = *(uint16_t*)((a0) + 0x28);                             // 0x005874e4: lhu $a1, 0x28($a0)
    at = v1 + at;                                               // 0x005874e8: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x272a) = a1;                          // 0x005874ec: sh $a1, -0x272a($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005874f0: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005874f4: lui $at, 1
    a1 = *(uint16_t*)((a0) + 0x2a);                             // 0x005874f8: lhu $a1, 0x2a($a0)
    at = v1 + at;                                               // 0x005874fc: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x2728) = a1;                          // 0x00587500: sh $a1, -0x2728($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587504: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00587508: lui $at, 1
    at = v1 + at;                                               // 0x0058750c: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x272e) = 0;                           // 0x00587510: sh $zero, -0x272e($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587514: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00587518: lui $at, 1
    at = v1 + at;                                               // 0x0058751c: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x2732) = 0;                           // 0x00587520: sh $zero, -0x2732($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587524: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00587528: lui $at, 1
    at = v1 + at;                                               // 0x0058752c: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x272c) = 0;                           // 0x00587530: sh $zero, -0x272c($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587534: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00587538: lui $at, 1
    at = v1 + at;                                               // 0x0058753c: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x2730) = 0;                           // 0x00587540: sh $zero, -0x2730($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587544: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00587548: lui $at, 1
    a1 = *(uint16_t*)((a0) + 0x1c);                             // 0x0058754c: lhu $a1, 0x1c($a0)
    at = v1 + at;                                               // 0x00587550: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x2724) = a1;                          // 0x00587554: sh $a1, -0x2724($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587558: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058755c: lui $at, 1
    at = v1 + at;                                               // 0x00587560: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x2722) = 0;                            // 0x00587564: sb $zero, -0x2722($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587568: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0x16) = 0;                              // 0x0058756c: sh $zero, 0x16($v1)
    *(uint16_t*)((a0) + 0x3a) = 0;                              // 0x00587570: sh $zero, 0x3a($a0)
    *(uint16_t*)((a0) + 0x3c) = 0;                              // 0x00587574: sh $zero, 0x3c($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587578: lw $v1, -0x5d74($gp)
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x0058757c: lb $v1, 0x186($v1)
    if (v1 != 0) goto label_0x587598;                           // 0x00587580: bnez $v1, 0x587598
    s0 = a0;                                                    // 0x00587584: move $s0, $a0
    func_005868b0();  // 5868b0                                 // 0x00587588: jal 0x5868b0
    /* nop */                                                   // 0x0058758c: nop 
    func_005869e0();  // 5869e0                                 // 0x00587590: jal 0x5869e0
    a0 = s0;                                                    // 0x00587594: move $a0, $s0
label_0x587598:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00587598: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058759c: lq $s0, 0($sp)
    return;                                                     // 0x005875a0: jr $ra
    sp = sp + 0x20;                                             // 0x005875a4: addiu $sp, $sp, 0x20
}