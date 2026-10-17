void func_006267f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1 & 0xff;                                             // 0x006267f0: andi $v1, $a1, 0xff
    a1 = v1 << 2;                                               // 0x006267f4: sll $a1, $v1, 2
    v1 = 0x0024af90;  // gp-0x6160                              // 0x006267f8: addiu $v1, $gp, -0x6160
    a2 = v1 + a1;                                               // 0x006267fc: addu $a2, $v1, $a1
    v1 = *(int32_t*)(a2);                                       // 0x00626800: lw $v1, 0($a2)
    if (v1 != 0) goto label_0x626830;                           // 0x00626804: bnez $v1, 0x626830
    v1 = 0x0024af90;  // gp-0x6160                              // 0x00626808: addiu $v1, $gp, -0x6160
    v1 = 0x0024af88;  // gp-0x6168                              // 0x0062680c: addiu $v1, $gp, -0x6168
    a3 = v1 + a1;                                               // 0x00626810: addu $a3, $v1, $a1
    v1 = *(int32_t*)(a3);                                       // 0x00626814: lw $v1, 0($a3)
    if (v1 != 0) goto label_0x62682c;                           // 0x00626818: bnez $v1, 0x62682c
    /* nop */                                                   // 0x0062681c: nop 
    *(uint32_t*)(a3) = a0;                                      // 0x00626820: sw $a0, 0($a3)
    goto label_0x62684c;                                        // 0x00626824: b 0x62684c
    *(uint32_t*)(a2) = a0;                                      // 0x00626828: sw $a0, 0($a2)
label_0x62682c:
    v1 = 0x0024af90;  // gp-0x6160                              // 0x0062682c: addiu $v1, $gp, -0x6160
label_0x626830:
    *(uint32_t*)((a0) + 0x20) = 0;                              // 0x00626830: sw $zero, 0x20($a0)
    a1 = v1 + a1;                                               // 0x00626834: addu $a1, $v1, $a1
    v1 = *(int32_t*)(a1);                                       // 0x00626838: lw $v1, 0($a1)
    *(uint32_t*)((a0) + 0x1c) = v1;                             // 0x0062683c: sw $v1, 0x1c($a0)
    v1 = *(int32_t*)(a1);                                       // 0x00626840: lw $v1, 0($a1)
    *(uint32_t*)((v1) + 0x20) = a0;                             // 0x00626844: sw $a0, 0x20($v1)
    *(uint32_t*)(a1) = a0;                                      // 0x00626848: sw $a0, 0($a1)
label_0x62684c:
    return;                                                     // 0x0062684c: jr $ra
}