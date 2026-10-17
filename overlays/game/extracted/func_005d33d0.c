void func_005d33d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d33d0: lw $v1, -0x6000($gp)
    t1 = 0;                                                     // 0x005d33d4: move $t1, $zero
    *(uint8_t*)((v1) + 0x526) = 0;                              // 0x005d33d8: sb $zero, 0x526($v1)
    a0 = 2;                                                     // 0x005d33dc: addiu $a0, $zero, 2
    a1 = 1;                                                     // 0x005d33e0: addiu $a1, $zero, 1
label_0x5d33e4:
    t0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d33e4: lw $t0, -0x6000($gp)
    a2 = t1 & 0xffff;                                           // 0x005d33e8: andi $a2, $t1, 0xffff
    v1 = a1 << a2;                                              // 0x005d33ec: sllv $v1, $a1, $a2
    a3 = *(uint8_t*)((t0) + 0x525);                             // 0x005d33f0: lbu $a3, 0x525($t0)
    v1 = a3 & v1;                                               // 0x005d33f4: and $v1, $a3, $v1
    if (v1 == 0) goto label_0x5d3424;                           // 0x005d33f8: beqz $v1, 0x5d3424
    v1 = t1 + 1;                                                // 0x005d33fc: addiu $v1, $t1, 1
    v1 = a2 << 2;                                               // 0x005d3400: sll $v1, $a2, 2
    v1 = t0 + v1;                                               // 0x005d3404: addu $v1, $t0, $v1
    v1 = *(int32_t*)((v1) + 0x530);                             // 0x005d3408: lw $v1, 0x530($v1)
    if (v1 == a0) goto label_0x5d3420;                          // 0x005d340c: beq $v1, $a0, 0x5d3420
    /* nop */                                                   // 0x005d3410: nop 
    v1 = *(int8_t*)((t0) + 0x526);                              // 0x005d3414: lb $v1, 0x526($t0)
    v1 = v1 + 1;                                                // 0x005d3418: addiu $v1, $v1, 1
    *(uint8_t*)((t0) + 0x526) = v1;                             // 0x005d341c: sb $v1, 0x526($t0)
label_0x5d3420:
    v1 = t1 + 1;                                                // 0x005d3420: addiu $v1, $t1, 1
label_0x5d3424:
    t1 = v1 & 0xffff;                                           // 0x005d3424: andi $t1, $v1, 0xffff
    v1 = (t1 < 3) ? 1 : 0;                                      // 0x005d3428: slti $v1, $t1, 3
    if (v1 != 0) goto label_0x5d33e4;                           // 0x005d342c: bnez $v1, 0x5d33e4
    /* nop */                                                   // 0x005d3430: nop 
    return;                                                     // 0x005d3434: jr $ra
}