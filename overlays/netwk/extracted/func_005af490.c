void func_005af490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005af490: addiu $sp, $sp, -0x50
    at = 0x63 << 16;                                            // 0x005af494: lui $at, 0x63
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005af498: sd $ra, 0x30($sp)
    v1 = 6;                                                     // 0x005af49c: addiu $v1, $zero, 6
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005af4a0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005af4a4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005af4a8: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x48) = a0;                             // 0x005af4ac: sd $a0, 0x48($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005af4b0: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5af558;                          // 0x005af4b4: beq $a0, $v1, 0x5af558
    /* nop */                                                   // 0x005af4b8: nop 
    a0 = 0x63 << 16;                                            // 0x005af4bc: lui $a0, 0x63
    a1 = 0;                                                     // 0x005af4c0: move $a1, $zero
    a0 = 0x006309dc;  // a0 + 0x9dc                             // 0x005af4c4: addiu $a0, $a0, 0x9dc
    func_00107c70();  // 107c70                                 // 0x005af4c8: jal 0x107c70
    a2 = 0xea0;                                                 // 0x005af4cc: addiu $a2, $zero, 0xea0
    v1 = *(int8_t*)((sp) + 0x48);                               // 0x005af4d0: lb $v1, 0x48($sp)
    if (v1 != 0) goto label_0x5af558;                           // 0x005af4d4: bnez $v1, 0x5af558
    at = 0x31 << 16;                                            // 0x005af4d8: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005af4dc: lui $v0, 0xc
    v1 = g_00313814;  // Global at 0x00313814                   // 0x005af4e0: lw $v1, 0x3814($at)
    v0 = 0x000c3048;  // v0 | 0x3048                            // 0x005af4e4: ori $v0, $v0, 0x3048
    s1 = 0;                                                     // 0x005af4e8: move $s1, $zero
    s0 = v1 + v0;                                               // 0x005af4ec: addu $s0, $v1, $v0
label_0x5af4f0:
    v1 = 0x3a8;                                                 // 0x005af4f0: addiu $v1, $zero, 0x3a8
    v0 = 0x63 << 16;                                            // 0x005af4f4: lui $v0, 0x63
    v1 = lo = (uint64_t)s1 * v1; hi = high32;                   // 0x005af4f8: mult $v1, $s1, $v1
    v0 = 0x0062ddf0;  // v0 + -0x2210                           // 0x005af4fc: addiu $v0, $v0, -0x2210
    a0 = s1 & 0xffff;                                           // 0x005af500: andi $a0, $s1, 0xffff
    s2 = v0 + v1;                                               // 0x005af504: addu $s2, $v0, $v1
    a1 = s2 + 0x2e6c;                                           // 0x005af508: addiu $a1, $s2, 0x2e6c
    a2 = s2 + 0x2e74;                                           // 0x005af50c: addiu $a2, $s2, 0x2e74
    func_0055eab0();  // 55eab0                                 // 0x005af510: jal 0x55eab0
    a3 = s2 + 0x2e88;                                           // 0x005af514: addiu $a3, $s2, 0x2e88
    a0 = s0;                                                    // 0x005af518: move $a0, $s0
    a1 = 0;                                                     // 0x005af51c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005af520: jal 0x107c70
    a2 = 0x820;                                                 // 0x005af524: addiu $a2, $zero, 0x820
    a1 = s2 + 0x2e6c;                                           // 0x005af528: addiu $a1, $s2, 0x2e6c
    func_0010ac68();  // 10ac68                                 // 0x005af52c: jal 0x10ac68
    a0 = s0 + 4;                                                // 0x005af530: addiu $a0, $s0, 4
    v1 = *(int8_t*)((s0) + 4);                                  // 0x005af534: lb $v1, 4($s0)
    if (v1 == 0) goto label_0x5af548;                           // 0x005af538: beqz $v1, 0x5af548
    v1 = 1;                                                     // 0x005af53c: addiu $v1, $zero, 1
    *(uint8_t*)(s0) = v1;                                       // 0x005af540: sb $v1, 0($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005af544: sb $v1, 1($s0)
label_0x5af548:
    s1 = s1 + 1;                                                // 0x005af548: addiu $s1, $s1, 1
    v1 = (s1 < 4) ? 1 : 0;                                      // 0x005af54c: slti $v1, $s1, 4
    if (v1 != 0) goto label_0x5af4f0;                           // 0x005af550: bnez $v1, 0x5af4f0
    s0 = s0 + 0x820;                                            // 0x005af554: addiu $s0, $s0, 0x820
label_0x5af558:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005af558: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005af55c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005af560: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005af564: lq $s0, 0($sp)
    return;                                                     // 0x005af568: jr $ra
    sp = sp + 0x50;                                             // 0x005af56c: addiu $sp, $sp, 0x50
}