void func_00590380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00590380: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00590384: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00590388: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x0059038c: jal 0x1afb10
    s0 = a0;                                                    // 0x00590390: move $s0, $a0
    v1 = 1;                                                     // 0x00590394: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5903a4;                          // 0x00590398: bne $v0, $v1, 0x5903a4
    a1 = 0;                                                     // 0x0059039c: move $a1, $zero
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x005903a0: lbu $a1, 3($s0)
label_0x5903a4:
    at = 0x72 << 16;                                            // 0x005903a4: lui $at, 0x72
    a0 = a1 << 4;                                               // 0x005903a8: sll $a0, $a1, 4
    a2 = g_00718828;  // Global at 0x00718828                   // 0x005903ac: lw $a2, -0x77d8($at)
    a1 = a0 + a1;                                               // 0x005903b0: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x005903b4: sll $a0, $a1, 2
    v1 = 0x39 << 16;                                            // 0x005903b8: lui $v1, 0x39
    a0 = a1 + a0;                                               // 0x005903bc: addu $a0, $a1, $a0
    v1 = 0x00388df0;  // v1 + -0x7210                           // 0x005903c0: addiu $v1, $v1, -0x7210
    a0 = a0 << 5;                                               // 0x005903c4: sll $a0, $a0, 5
    a3 = 0;                                                     // 0x005903c8: move $a3, $zero
    goto label_0x59041c;                                        // 0x005903cc: b 0x59041c
    a0 = v1 + a0;                                               // 0x005903d0: addu $a0, $v1, $a0
label_0x5903d4:
    v1 = *(uint8_t*)(a0);                                       // 0x005903d4: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x590414;                           // 0x005903d8: beqz $v1, 0x590414
    /* nop */                                                   // 0x005903dc: nop 
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x005903e0: lw $v1, 0x1c($a0)
    if (v1 != a2) goto label_0x590414;                          // 0x005903e4: bne $v1, $a2, 0x590414
    /* nop */                                                   // 0x005903e8: nop 
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x005903ec: lbu $a1, 3($s0)
    v1 = *(uint8_t*)((a0) + 0x100);                             // 0x005903f0: lbu $v1, 0x100($a0)
    if (a1 != v1) goto label_0x590414;                          // 0x005903f4: bne $a1, $v1, 0x590414
    /* nop */                                                   // 0x005903f8: nop 
    v0 = 1;                                                     // 0x005903fc: addiu $v0, $zero, 1
    a1 = s0;                                                    // 0x00590400: move $a1, $s0
    func_00590010();  // 590010                                 // 0x00590404: jal 0x590010
    *(uint8_t*)((a0) + 7) = v0;                                 // 0x00590408: sb $v0, 7($a0)
    goto label_0x59042c;                                        // 0x0059040c: b 0x59042c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00590410: ld $ra, 0x10($sp)
label_0x590414:
    a0 = a0 + 0x110;                                            // 0x00590414: addiu $a0, $a0, 0x110
    a3 = a3 + 1;                                                // 0x00590418: addiu $a3, $a3, 1
label_0x59041c:
    v1 = (a3 < 0xa) ? 1 : 0;                                    // 0x0059041c: slti $v1, $a3, 0xa
    if (v1 != 0) goto label_0x5903d4;                           // 0x00590420: bnez $v1, 0x5903d4
    /* nop */                                                   // 0x00590424: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00590428: ld $ra, 0x10($sp)
label_0x59042c:
    s0 = *(vec128_t*)(sp);                                      // 0x0059042c: lq $s0, 0($sp)
    return;                                                     // 0x00590430: jr $ra
    sp = sp + 0x20;                                             // 0x00590434: addiu $sp, $sp, 0x20
}