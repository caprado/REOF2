void func_006268d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x006268d0: lw $v1, 0x20($a0)
    if (v1 != 0) goto label_0x626900;                           // 0x006268d4: bnez $v1, 0x626900
    /* nop */                                                   // 0x006268d8: nop 
    v1 = a2 & 0xff;                                             // 0x006268dc: andi $v1, $a2, 0xff
    *(uint32_t*)((a1) + 0x20) = 0;                              // 0x006268e0: sw $zero, 0x20($a1)
    a2 = v1 << 2;                                               // 0x006268e4: sll $a2, $v1, 2
    *(uint32_t*)((a1) + 0x1c) = a0;                             // 0x006268e8: sw $a0, 0x1c($a1)
    v1 = 0x0024af90;  // gp-0x6160                              // 0x006268ec: addiu $v1, $gp, -0x6160
    *(uint32_t*)((a0) + 0x20) = a1;                             // 0x006268f0: sw $a1, 0x20($a0)
    v1 = v1 + a2;                                               // 0x006268f4: addu $v1, $v1, $a2
    goto label_0x626914;                                        // 0x006268f8: b 0x626914
    *(uint32_t*)(v1) = a1;                                      // 0x006268fc: sw $a1, 0($v1)
label_0x626900:
    *(uint32_t*)((a1) + 0x20) = v1;                             // 0x00626900: sw $v1, 0x20($a1)
    *(uint32_t*)((a1) + 0x1c) = a0;                             // 0x00626904: sw $a0, 0x1c($a1)
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x00626908: lw $v1, 0x20($a0)
    *(uint32_t*)((v1) + 0x1c) = a1;                             // 0x0062690c: sw $a1, 0x1c($v1)
    *(uint32_t*)((a0) + 0x20) = a1;                             // 0x00626910: sw $a1, 0x20($a0)
label_0x626914:
    return;                                                     // 0x00626914: jr $ra
}