void func_00626860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1 & 0xff;                                             // 0x00626860: andi $v1, $a1, 0xff
    a1 = v1 << 2;                                               // 0x00626864: sll $a1, $v1, 2
    v1 = 0x0024af90;  // gp-0x6160                              // 0x00626868: addiu $v1, $gp, -0x6160
    a2 = v1 + a1;                                               // 0x0062686c: addu $a2, $v1, $a1
    v1 = *(int32_t*)(a2);                                       // 0x00626870: lw $v1, 0($a2)
    if (v1 != 0) goto label_0x6268a0;                           // 0x00626874: bnez $v1, 0x6268a0
    v1 = 0x0024af88;  // gp-0x6168                              // 0x00626878: addiu $v1, $gp, -0x6168
    v1 = 0x0024af88;  // gp-0x6168                              // 0x0062687c: addiu $v1, $gp, -0x6168
    a3 = v1 + a1;                                               // 0x00626880: addu $a3, $v1, $a1
    v1 = *(int32_t*)(a3);                                       // 0x00626884: lw $v1, 0($a3)
    if (v1 != 0) goto label_0x62689c;                           // 0x00626888: bnez $v1, 0x62689c
    /* nop */                                                   // 0x0062688c: nop 
    *(uint32_t*)(a3) = a0;                                      // 0x00626890: sw $a0, 0($a3)
    goto label_0x6268bc;                                        // 0x00626894: b 0x6268bc
    *(uint32_t*)(a2) = a0;                                      // 0x00626898: sw $a0, 0($a2)
label_0x62689c:
    v1 = 0x0024af88;  // gp-0x6168                              // 0x0062689c: addiu $v1, $gp, -0x6168
label_0x6268a0:
    *(uint32_t*)((a0) + 0x1c) = 0;                              // 0x006268a0: sw $zero, 0x1c($a0)
    a1 = v1 + a1;                                               // 0x006268a4: addu $a1, $v1, $a1
    v1 = *(int32_t*)(a1);                                       // 0x006268a8: lw $v1, 0($a1)
    *(uint32_t*)((a0) + 0x20) = v1;                             // 0x006268ac: sw $v1, 0x20($a0)
    v1 = *(int32_t*)(a1);                                       // 0x006268b0: lw $v1, 0($a1)
    *(uint32_t*)((v1) + 0x1c) = a0;                             // 0x006268b4: sw $a0, 0x1c($v1)
    *(uint32_t*)(a1) = a0;                                      // 0x006268b8: sw $a0, 0($a1)
label_0x6268bc:
    return;                                                     // 0x006268bc: jr $ra
}